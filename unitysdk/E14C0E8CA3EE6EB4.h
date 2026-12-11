#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicObjectShapeType.h"

#define E14C0E8CA3EE6EB4_A7E26815221FBD12_OFFSET UNITYSDK_OFFSET(0x866A140)
#define E14C0E8CA3EE6EB4_B1843017B01367A6_OFFSET UNITYSDK_OFFSET(0x866A230)
#define E14C0E8CA3EE6EB4_EB66DCB71D8B799F_OFFSET UNITYSDK_OFFSET(0x866A220)
#define E14C0E8CA3EE6EB4_EC7B0A389A9B80EA_OFFSET UNITYSDK_OFFSET(0x866A210)
#define E14C0E8CA3EE6EB4_FBF582BC1B5B1ADB_OFFSET UNITYSDK_OFFSET(0x866A1F0)

inline static constexpr unsigned int E14C0E8CA3EE6EB4_TypeDefinitionIndex = 1826;

struct alignas(4) E14C0E8CA3EE6EB4
{
	// static const ::System::Single BF2D380D3AA62B2E; // 0x0
	::System::Single A9B62732E9C9298D; // 0x10
	::miHoYo::HYG::Entities::KinematicObjectShapeType AD7345983851604C; // 0x14

	/*
	static ::E14C0E8CA3EE6EB4 A7E26815221FBD12(::System::Single AD4685B9D31C01D3)
	{
		return ((::E14C0E8CA3EE6EB4(*)(::System::Single))((::PBYTE)hIl2Cpp + E14C0E8CA3EE6EB4_A7E26815221FBD12_OFFSET))(AD4685B9D31C01D3);
	}
	*/

	::System::Void EC7B0A389A9B80EA(::miHoYo::HYG::Entities::KinematicObjectShapeType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::KinematicObjectShapeType))((::PBYTE)hIl2Cpp + E14C0E8CA3EE6EB4_EC7B0A389A9B80EA_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::KinematicObjectShapeType EB66DCB71D8B799F()
	{
		return ((::miHoYo::HYG::Entities::KinematicObjectShapeType(*)(::PVOID))((::PBYTE)hIl2Cpp + E14C0E8CA3EE6EB4_EB66DCB71D8B799F_OFFSET))(this);
	}

	::System::Void FBF582BC1B5B1ADB(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E14C0E8CA3EE6EB4_FBF582BC1B5B1ADB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single B1843017B01367A6()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E14C0E8CA3EE6EB4_B1843017B01367A6_OFFSET))(this);
	}
};
