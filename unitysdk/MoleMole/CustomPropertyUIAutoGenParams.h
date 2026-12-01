#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CustomPropertyUIAutoGenParams_CustomPropertyUIType.h"
#include "unitysdk/MoleMole/UIControlReference_UICtrlType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_GETALLAVATARIDS_OFFSET UNITYSDK_OFFSET(0x1BEBBC70)
#define MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_GET_ISHIGHLIGHTPOINTTYPE_OFFSET UNITYSDK_OFFSET(0x1BEBBC60)
#define MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_GET_ISPROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0x1BEBBC50)
#define MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_ONAVATARIDCHANGED_OFFSET UNITYSDK_OFFSET(0x1BEBBCD0)
#define MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEBBD10)

namespace MoleMole
{
	inline static constexpr unsigned int CustomPropertyUIAutoGenParams_TypeDefinitionIndex = 45249;

	class CustomPropertyUIAutoGenParams : public ::System::Object
	{
	public:
		::System::String* Progress; // 0x10
		::System::String* PointAnims; // 0x18
		::System::String* PlaceHolderKey_CurChargePoint; // 0x20
		::System::String* CtrlName; // 0x28
		::System::String* InLevelMainPage_CustomPropertyUI_Path; // 0x30
		::System::String* PlaceHolderKey_MaxChargePoint; // 0x38
		::System::String* Content; // 0x40
		::System::String* ItemLoop; // 0x48
		::System::String* PlaceHolderKey_PointLightUpCount; // 0x50
		::System::String* PointMaxFadeOut; // 0x58
		::System::String* PointFadeIn; // 0x60
		::UnityEngine::GameObject* PointItemPrefab; // 0x68
		::System::String* EffAnim; // 0x70
		::System::String* LineEF; // 0x78
		::System::String* BulletLoop; // 0x80
		::System::String* MaxAnim; // 0x88
		::System::String* LineEFParent; // 0x90
		::System::String* PointMaxFadeIn; // 0x98
		::System::String* ItemFadeIn; // 0xA0
		::System::String* PointFadeOut; // 0xA8
		::System::String* ProgressFullAnimClip; // 0xB0
		::System::String* BulletFadeIn; // 0xB8
		::System::String* BulletFadeOut; // 0xC0
		::System::String* PlaceHolderKey_IsEnhance; // 0xC8
		::System::String* PlaceHolderKey_Threshold; // 0xD0
		::System::String* Fill; // 0xD8
		::System::String* ItemFadeOut; // 0xE0
		::System::String* ExportDir; // 0xE8
		::System::String* RoleHPUILogic_CustomPropertyUI_Path; // 0xF0
		::System::String* LightUpAnim; // 0xF8
		::System::String* PointLoop; // 0x100
		::System::String* LightUpGo; // 0x108
		::MoleMole::CustomPropertyUIAutoGenParams_CustomPropertyUIType UIType; // 0x110
		::System::Int32 AvatarID; // 0x114
		::MoleMole::UIControlReference_UICtrlType CtrlType; // 0x118

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsProgressType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_GET_ISPROGRESSTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsHighlightPointType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_GET_ISHIGHLIGHTPOINTTYPE_OFFSET))(this);
		}

		static ::System::Collections::IEnumerable* GetAllAvatarIDs()
		{
			return ((::System::Collections::IEnumerable*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_GETALLAVATARIDS_OFFSET))();
		}

		::System::Void OnAvatarIdChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CUSTOMPROPERTYUIAUTOGENPARAMS_ONAVATARIDCHANGED_OFFSET))(this);
		}
	};
}
