#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1AB337BD5BAE7F5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF15270)
#define E1AB337BD5BAE7F5__CTOR_OFFSET UNITYSDK_OFFSET(0xCF15260)

inline static constexpr unsigned int E1AB337BD5BAE7F5_TypeDefinitionIndex = 16803;

struct alignas(8) E1AB337BD5BAE7F5
{
	::System::UInt32 FA16A60531B2FF62; // 0x10
	::System::Boolean F0671292525957AD; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x18

	::System::Void _ctor(::System::UInt32 EF4CB2CFB7C5F6D8, ::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + E1AB337BD5BAE7F5__CTOR_OFFSET))(this, EF4CB2CFB7C5F6D8, FE15F5584C02D82F, A0BF8978F745C444);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1AB337BD5BAE7F5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
