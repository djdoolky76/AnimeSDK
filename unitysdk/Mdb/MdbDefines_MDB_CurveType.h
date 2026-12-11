#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CurveType_TypeDefinitionIndex = 45672;

	enum class MdbDefines_MDB_CurveType : ::System::Int32
	{
		MDB_VCurve_Particle_Radius = 0,
		MDB_VCurve_Particle_Mass = 1,
		MDB_VCurve_Particle_Friction = 2,
		MDB_VCurve_Particle_DropRate = 3,
		MDB_VCurve_Particle_Damping = 4,
		MDB_VCurve_Particle_InertRate = 5,
		MDB_VCurve_Particle_CompressRate = 6,
		MDB_VCurve_Particle_VirtWidth = 7,
		MDB_VCurve_Cst_Stiffness = 8,
		MDB_VCurve_Cst_StretchStiffness = 9,
		MDB_VCurve_Cst_CompressStiffness = 10,
		MDB_VCurve_Cst_LimitDegree = 11,
		MDB_VCurve_Cst_VEllipse = 12,
		MDB_VCurve_Cst_HEllipse = 13,
		MDB_VCurve_Cst_SphereDist = 14,
		MDB_VCurve_Cst_SphereRadius = 15,
		MDB_VCurve_Cst_InsidePlane = 16,
		MDB_VCurve_Cst_OutsidePlane = 17,
		MDB_VCurve_Cst_StopDist = 18,
		MDB_VCurve_Cst_StopRadius = 19,
		MDB_VCurve_Cst_Elasticity = 20,
		MDB_Curve_None = 21,
	};
}
