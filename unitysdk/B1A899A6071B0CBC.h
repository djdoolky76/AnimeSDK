#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1A899A6071B0CBC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF8DD70)
#define B1A899A6071B0CBC__CTOR_OFFSET UNITYSDK_OFFSET(0xBF8DEE0)

inline static constexpr unsigned int B1A899A6071B0CBC_TypeDefinitionIndex = 11259;

struct alignas(8) B1A899A6071B0CBC
{
	::System::Boolean F0671292525957AD; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x18
	::System::Boolean A321AD9882247554; // 0x20
	::System::Byte _padding1[0x3];
	::System::UInt32 AE975C456F3F9831; // 0x24

	::System::Void _ctor(::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444, ::System::UInt32 EAD96E32BAEC984F, ::System::Boolean F71691BF6CD1ED3F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + B1A899A6071B0CBC__CTOR_OFFSET))(this, FE15F5584C02D82F, A0BF8978F745C444, EAD96E32BAEC984F, F71691BF6CD1ED3F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1A899A6071B0CBC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
