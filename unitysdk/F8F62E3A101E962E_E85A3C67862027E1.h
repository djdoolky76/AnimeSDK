#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System { class String; }

#define F8F62E3A101E962E_E85A3C67862027E1__CTOR_OFFSET UNITYSDK_OFFSET(0xC5BAAF0)

inline static constexpr unsigned int F8F62E3A101E962E_E85A3C67862027E1_TypeDefinitionIndex = 13338;

struct alignas(8) F8F62E3A101E962E_E85A3C67862027E1
{
	::System::String* E8FFC5E003332C36; // 0x10
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E3EEEC776651BD40; // 0x18

	::System::Void _ctor(::System::String* AE7193F34748BCC2, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F8F62E3A101E962E_E85A3C67862027E1__CTOR_OFFSET))(this, AE7193F34748BCC2, AB86B43DFE29D347);
	}
};
