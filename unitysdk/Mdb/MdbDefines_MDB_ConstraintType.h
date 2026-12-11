#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_ConstraintType_TypeDefinitionIndex = 45678;

	enum class MdbDefines_MDB_ConstraintType : ::System::Int32
	{
		MDB_Cst_Collide = 0,
		MDB_Cst_Elastic = 1,
		MDB_Cst_Rigid = 2,
		MDB_Cst_Volume = 3,
		MDB_Cst_BackStop = 4,
		MDB_Cst_Angle = 5,
		MDB_Cst_VSmooth = 6,
		MDB_Cst_HSpring = 7,
		MDB_Cst_ShearSpring = 8,
		MDB_Cst_Bend = 9,
		MDB_Cst_HSmooth = 10,
		MDB_Cst_Resample = 11,
		MDB_Cst_FixSpring = 12,
		MDB_Cst_Planar = 13,
		MDB_Cst_DyAngle = 14,
		MDB_Cst_Tension = 15,
		MDB_Cst_Stretch = 16,
		MDB_Cst_Null = 17,
	};
}
