#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CapsuleType_TypeDefinitionIndex = 45680;

	enum class MdbDefines_MDB_CapsuleType : ::System::Int32
	{
		MDB_Capsule_Taper_rR = 0,
		MDB_Capsule_Taper_Rr = 1,
		MDB_Capsule_Regular = 2,
		MDB_Capsule_Sphere_rR = 3,
		MDB_Capsule_Sphere_Rr = 4,
		MDB_Capsule_None = 5,
	};
}
