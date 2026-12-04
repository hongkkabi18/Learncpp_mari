#ifndef VECTOR3D_H
#define VECTOR3D_H

class Vector3d
{
private:
	double m_x{};
	double m_y{};
	double m_z{};

public:
	Vector3d(double x, double y, double z);

	void print() const;

	friend class Point3d; // Point3d is now a friend of class Vector3d
};

#endif