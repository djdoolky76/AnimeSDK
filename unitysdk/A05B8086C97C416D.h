#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define A05B8086C97C416D_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xAC4E5E0)
#define A05B8086C97C416D_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xAC4E5C0)
#define A05B8086C97C416D__CTOR_OFFSET UNITYSDK_OFFSET(0xAC4E5D0)

inline static constexpr unsigned int A05B8086C97C416D_TypeDefinitionIndex = 4632;

struct alignas(4) A05B8086C97C416D
{
	::System::UInt32 AEBAADB699958DBA; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity A0FF3BB6E6110D88; // 0x18

	::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A05B8086C97C416D__CTOR_OFFSET))(this, F91819856C862CCF, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A05B8086C97C416D_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::UInt32 E3D5284A24BF5B98()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A05B8086C97C416D_E3D5284A24BF5B98_OFFSET))(this);
	}
};
