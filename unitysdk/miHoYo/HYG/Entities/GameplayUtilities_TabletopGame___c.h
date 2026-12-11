#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TabletopGameSitDownConfirmRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B814A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B814E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPATCHCARDGAMEJOINFAILEDAFTERRSPERROR_B__11_0_OFFSET UNITYSDK_OFFSET(0x9B814F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__SENDSITDOWNCONFIRM_B__12_0_OFFSET UNITYSDK_OFFSET(0x9B81710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_TabletopGame___c_TypeDefinitionIndex = 22318;

	class GameplayUtilities_TabletopGame___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::TabletopGameSitDownConfirmRsp*>** StaticGet___9__12_0()
		{
			return (::System::Action_1<::Proto::TabletopGameSitDownConfirmRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_TabletopGame___c_TypeDefinitionIndex)->GetStaticField(0x8EB8, 2);
		}
		static ::System::Action** StaticGet___9__11_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_TabletopGame___c_TypeDefinitionIndex)->GetStaticField(0x8EC0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_TabletopGame___c_TypeDefinitionIndex)->GetStaticField(0x8EC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__CTOR_OFFSET))(this);
		}

		::System::Void _DispatchCardGameJoinFailedAfterRspError_b__11_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPATCHCARDGAMEJOINFAILEDAFTERRSPERROR_B__11_0_OFFSET))(this);
		}

		::System::Void _SendSitDownConfirm_b__12_0(::Proto::TabletopGameSitDownConfirmRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownConfirmRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__SENDSITDOWNCONFIRM_B__12_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
