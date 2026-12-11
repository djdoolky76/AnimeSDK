#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A349B7C6623A38F4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E68EE0)
#define A349B7C6623A38F4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8E69050)
#define A349B7C6623A38F4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8E69060)
#define A349B7C6623A38F4__CTOR_OFFSET UNITYSDK_OFFSET(0x8E68ED0)

inline static constexpr unsigned int A349B7C6623A38F4_TypeDefinitionIndex = 21561;

struct alignas(8) A349B7C6623A38F4
{
	::System::Int32 F9DDC8252BE69B4E; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A349B7C6623A38F4__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A349B7C6623A38F4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A349B7C6623A38F4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A349B7C6623A38F4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
