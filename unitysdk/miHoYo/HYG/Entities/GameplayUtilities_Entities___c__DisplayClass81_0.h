#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UnLockClientAuthorityRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS81_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A096F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS81_0__REQUESTUNLOCKENTITYAUTHORITY_B__0_OFFSET UNITYSDK_OFFSET(0x9A0DF20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Entities___c__DisplayClass81_0_TypeDefinitionIndex = 22197;

	class GameplayUtilities_Entities___c__DisplayClass81_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::UnLockClientAuthorityRsp*>* onRsp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS81_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestUnlockEntityAuthority_b__0(::Proto::UnLockClientAuthorityRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnLockClientAuthorityRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS81_0__REQUESTUNLOCKENTITYAUTHORITY_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
