#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaInGameEncounterTipsShownRsp; }
namespace Proto { class StellarSeaInGamePortalEnterRsp; }
namespace Proto { class StellarSeaInGameQuitRsp; }
namespace Proto { class StellarSeaInGameStarEnterRsp; }
namespace Proto { class StellarSeaInGameStarLeaveRsp; }
namespace Proto { class StellarSeaStartRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B7B0B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__CHECKANDNOTIFYUNLOCKABLESTARDOORS_B__66_0_OFFSET UNITYSDK_OFFSET(0x9B7B220)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B7B0F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__GOISLAND_B__20_0_OFFSET UNITYSDK_OFFSET(0x9B7B1B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__LEAVEISLAND_B__21_0_OFFSET UNITYSDK_OFFSET(0x9B7B1D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__QUITSTARSEA_B__15_0_OFFSET UNITYSDK_OFFSET(0x9B7B120)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__STARTONCESTELLARSEA_B__14_1_OFFSET UNITYSDK_OFFSET(0x9B7B100)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_B__63_0_OFFSET UNITYSDK_OFFSET(0x9B7B210)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__USEPORTAL_B__24_0_OFFSET UNITYSDK_OFFSET(0x9B7B1F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea___c_TypeDefinitionIndex = 22310;

	class GameplayUtilities_StarSea___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__66_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8E78, 2);
		}
		static ::System::Action_1<::Proto::StellarSeaInGameStarEnterRsp*>** StaticGet___9__20_0()
		{
			return (::System::Action_1<::Proto::StellarSeaInGameStarEnterRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8E80, 2);
		}
		static ::System::Action_1<::Proto::StellarSeaInGamePortalEnterRsp*>** StaticGet___9__24_0()
		{
			return (::System::Action_1<::Proto::StellarSeaInGamePortalEnterRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8E88, 2);
		}
		static ::System::Action_1<::Proto::StellarSeaInGameStarLeaveRsp*>** StaticGet___9__21_0()
		{
			return (::System::Action_1<::Proto::StellarSeaInGameStarLeaveRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8E90, 2);
		}
		static ::System::Action_1<::Proto::StellarSeaInGameQuitRsp*>** StaticGet___9__15_0()
		{
			return (::System::Action_1<::Proto::StellarSeaInGameQuitRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8E98, 2);
		}
		static ::System::Action_1<::Proto::StellarSeaInGameEncounterTipsShownRsp*>** StaticGet___9__63_0()
		{
			return (::System::Action_1<::Proto::StellarSeaInGameEncounterTipsShownRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8EA0, 2);
		}
		static ::System::Action_1<::Proto::StellarSeaStartRsp*>** StaticGet___9__14_1()
		{
			return (::System::Action_1<::Proto::StellarSeaStartRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8EA8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_StarSea___c_TypeDefinitionIndex)->GetStaticField(0x8EB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__CTOR_OFFSET))(this);
		}

		::System::Void _StartOnceStellarSea_b__14_1(::Proto::StellarSeaStartRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStartRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__STARTONCESTELLARSEA_B__14_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _QuitStarSea_b__15_0(::Proto::StellarSeaInGameQuitRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__QUITSTARSEA_B__15_0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _GoIsland_b__20_0(::Proto::StellarSeaInGameStarEnterRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__GOISLAND_B__20_0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _LeaveIsland_b__21_0(::Proto::StellarSeaInGameStarLeaveRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__LEAVEISLAND_B__21_0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _UsePortal_b__24_0(::Proto::StellarSeaInGamePortalEnterRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGamePortalEnterRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__USEPORTAL_B__24_0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _StellarSeaInGameEncounterTipsShownReq_b__63_0(::Proto::StellarSeaInGameEncounterTipsShownRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_B__63_0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _CheckAndNotifyUnlockableStarDoors_b__66_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__CHECKANDNOTIFYUNLOCKABLESTARDOORS_B__66_0_OFFSET))(this);
		}
	};
}
