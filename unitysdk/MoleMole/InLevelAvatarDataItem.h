#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/InLevelAvatarDataItem_InLevelAvatarDataType.h"
#include "unitysdk/Share/EAvatarShowWeaponType.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"

class CPPLLBHIOAA;
class OMAEGAOCBAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_INLEVELAVATARDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13195720)
#define MOLEMOLE_INLEVELAVATARDATAITEM_GETAVATARTEMPLATEID_OFFSET UNITYSDK_OFFSET(0x13195760)
#define MOLEMOLE_INLEVELAVATARDATAITEM_GETITEMDATA_OFFSET UNITYSDK_OFFSET(0x131954C0)
#define MOLEMOLE_INLEVELAVATARDATAITEM_GET_DATAITEMID_OFFSET UNITYSDK_OFFSET(0x13194EA0)
#define MOLEMOLE_INLEVELAVATARDATAITEM_GET_ROBOTTEMPLATECONFIG_OFFSET UNITYSDK_OFFSET(0x13194EB0)
#define MOLEMOLE_INLEVELAVATARDATAITEM_INITAVATARDATAITEM_OFFSET UNITYSDK_OFFSET(0x131953D0)
#define MOLEMOLE_INLEVELAVATARDATAITEM_INITAVATARSKINDATA_OFFSET UNITYSDK_OFFSET(0x13195420)
#define MOLEMOLE_INLEVELAVATARDATAITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13194F40)

namespace MoleMole
{
	inline static constexpr unsigned int InLevelAvatarDataItem_TypeDefinitionIndex = 97110;

	class InLevelAvatarDataItem : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* equipAbilityIDList; // 0x10
		::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* mpPropertyOverrideMap; // 0x18
		::CPPLLBHIOAA* _robotTemplateExt; // 0x20
		::System::Collections::Generic::HashSet_1<::System::String*>* equipAbilityList; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* defaultActorPropertyMap; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* initDynamicAccs; // 0x38
		::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* skillLevel; // 0x40
		::System::Int32 avatarTemplateID; // 0x48
		::System::Int32 avatarSkinID; // 0x4C
		::System::Boolean isDead; // 0x50
		::System::Boolean isLoadShow; // 0x51
		::System::Boolean isAwakeEnable; // 0x52
		::System::Byte _padding0[0x1];
		::System::Int32 robotID; // 0x54
		::System::Int32 position; // 0x58
		::Share::EAvatarShowWeaponType showWeaponType; // 0x5C
		::MoleMole::InLevelAvatarDataItem_InLevelAvatarDataType AvatarTeamTag; // 0x60
		::System::Int32 star; // 0x64
		::System::Int32 awakeID; // 0x68
		::System::Int32 talent; // 0x6C
		::System::Int32 passiveSkillLevel; // 0x70
		::System::Int32 rank; // 0x74
		::System::Int32 level; // 0x78

		::System::Void _ctor(::System::Int32 avatarTemplateID, ::System::Int32 level, ::System::Int32 talent, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* skillLevel, ::System::Boolean isBattle, ::System::Int32 inRobotId, ::Share::EAvatarShowWeaponType showWeaponType, ::System::Int32 passiveSkillLevel, ::System::Int32 avatarSkinId, ::System::Int32 awakeID, ::System::Boolean awakeEnable, ::System::Collections::Generic::List_1<::System::Int32>* initDynamicAccs)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>*, ::System::Boolean, ::System::Int32, ::Share::EAvatarShowWeaponType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM__CTOR_OFFSET))(this, avatarTemplateID, level, talent, skillLevel, isBattle, inRobotId, showWeaponType, passiveSkillLevel, avatarSkinId, awakeID, awakeEnable, initDynamicAccs);
		}

		::System::Int32 get_DataItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_GET_DATAITEMID_OFFSET))(this);
		}

		::CPPLLBHIOAA* get_robotTemplateConfig()
		{
			return ((::CPPLLBHIOAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_GET_ROBOTTEMPLATECONFIG_OFFSET))(this);
		}

		::OMAEGAOCBAK* GetItemData()
		{
			return ((::OMAEGAOCBAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_GETITEMDATA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_DISPOSE_OFFSET))(this);
		}

		::System::Int32 GetAvatarTemplateID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_GETAVATARTEMPLATEID_OFFSET))(this);
		}

		::System::Void InitAvatarDataItem(::System::Int32 avatarTemplateID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_INITAVATARDATAITEM_OFFSET))(this, avatarTemplateID);
		}

		::System::Void InitAvatarSkinData(::System::Int32 skinConfigId, ::System::Int32 avatarConfigId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_INLEVELAVATARDATAITEM_INITAVATARSKINDATA_OFFSET))(this, skinConfigId, avatarConfigId);
		}
	};
}
