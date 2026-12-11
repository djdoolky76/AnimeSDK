#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LockClientAuthorityRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS80_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A094F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS80_0__REQUESTLOCKENTITYAUTHORITY_B__0_OFFSET UNITYSDK_OFFSET(0x9A0DEF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Entities___c__DisplayClass80_0_TypeDefinitionIndex = 22196;

	class GameplayUtilities_Entities___c__DisplayClass80_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::LockClientAuthorityRsp*>* onRsp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS80_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestLockEntityAuthority_b__0(::Proto::LockClientAuthorityRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS80_0__REQUESTLOCKENTITYAUTHORITY_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
