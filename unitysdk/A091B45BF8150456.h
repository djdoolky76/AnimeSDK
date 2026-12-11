#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define A091B45BF8150456_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xAD7AD60)
#define A091B45BF8150456_E83BABE08C110CA7_OFFSET UNITYSDK_OFFSET(0xAD7AD40)
#define A091B45BF8150456_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xAD7AD70)
#define A091B45BF8150456_FD260294812B35A7_OFFSET UNITYSDK_OFFSET(0xAD7AD50)
#define A091B45BF8150456__CTOR_OFFSET UNITYSDK_OFFSET(0xAD7AD80)

inline static constexpr unsigned int A091B45BF8150456_TypeDefinitionIndex = 5083;

struct alignas(4) A091B45BF8150456
{
	::System::UInt32 B34AE74F6A6263F2; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x18

	::System::Void _ctor(::System::UInt32 AADD0D3A1538740E, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A091B45BF8150456__CTOR_OFFSET))(this, AADD0D3A1538740E, EE32B1CCBFAD5A5B);
	}

	::System::Void E83BABE08C110CA7(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A091B45BF8150456_E83BABE08C110CA7_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 FD260294812B35A7()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A091B45BF8150456_FD260294812B35A7_OFFSET))(this);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A091B45BF8150456_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A091B45BF8150456_EFF30A5D3EAD7D7E_OFFSET))(this);
	}
};
