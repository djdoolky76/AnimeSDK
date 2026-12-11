#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1E6B224CBBBA087_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA029210)
#define E1E6B224CBBBA087__CTOR_OFFSET UNITYSDK_OFFSET(0xA029350)

inline static constexpr unsigned int E1E6B224CBBBA087_TypeDefinitionIndex = 23724;

struct alignas(8) E1E6B224CBBBA087
{
	::System::UInt32 FA16A60531B2FF62; // 0x10
	::System::Boolean F0671292525957AD; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x18
	::System::Boolean A321AD9882247554; // 0x20
	::System::Byte _padding1[0x3];
	::System::UInt32 AE975C456F3F9831; // 0x24

	::System::Void _ctor(::System::UInt32 EF4CB2CFB7C5F6D8, ::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444, ::System::Boolean F71691BF6CD1ED3F, ::System::UInt32 EAD96E32BAEC984F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + E1E6B224CBBBA087__CTOR_OFFSET))(this, EF4CB2CFB7C5F6D8, FE15F5584C02D82F, A0BF8978F745C444, F71691BF6CD1ED3F, EAD96E32BAEC984F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1E6B224CBBBA087_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
