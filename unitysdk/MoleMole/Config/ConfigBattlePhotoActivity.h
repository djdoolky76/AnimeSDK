#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIPEAGGKDNK.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGBATTLEPHOTOACTIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0x14528DB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigBattlePhotoActivity_TypeDefinitionIndex = 90454;

	class ConfigBattlePhotoActivity : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::String* OpenBattlePhotoUICustomEvent; // 0x58
		::System::String* CloseBattlePhotoUICustomEvent; // 0x60
		::System::String* UseBattlePhotoSkillCustomEventNoTargetFinished; // 0x68
		::System::String* UseBattlePhotoSkillCustomEvent; // 0x70
		::System::String* UseBattlePhotoSkillPerfectCustomEvent; // 0x78
		::System::String* TargetProgressChangedCustomEvent; // 0x80
		::System::String* TargetIDCustomEventParam; // 0x88
		::System::String* TargetSatisfiedCustomEventParam; // 0x90
		::System::String* HasProgressCustomEventParam; // 0x98
		::System::String* CurrentNumCustomEventParam; // 0xA0
		::System::String* TargetNumCustomEventParam; // 0xA8
		::System::String* PhotoScoreCustomEventParam; // 0xB0
		::System::Collections::Generic::List_1<::System::String*>* SkillActiveAvatarZoneTags; // 0xB8
		::EIPEAGGKDNK SkillEnergySlotType; // 0xC0
		::System::Single SkillEnergyForOneSlot; // 0xC4
		::System::Single SkillEnergyAutoRecoverySpeed; // 0xC8
		::System::Single SkillCDTime; // 0xCC
		::Foundation::AssetPath SkillButtonIconPath; // 0xD0
		::Foundation::AssetPath SkillButtonMaterialPath; // 0xE0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>* AvatarBg; // 0xF0
		::Foundation::AssetPath AvatarEmptyBg; // 0xF8
		::System::Int32 ImmersiveModeLevelAbility; // 0x108
		::System::Int32 BattlePhotoNewbieGroupID; // 0x10C
		::System::Int32 SnapCountMissionTipPriority; // 0x110
		::System::Int32 ScoreMissionTipPriority; // 0x114

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBATTLEPHOTOACTIVITY__CTOR_OFFSET))(this);
		}
	};
}
