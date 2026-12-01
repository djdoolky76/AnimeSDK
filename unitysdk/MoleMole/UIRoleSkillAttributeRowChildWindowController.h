#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/Share/EAvatarSkillType.h"

class AIPEACJMGLP;
class GPHOIPKPEJF;
class JIGOKIDNCFL;
class NEIFEBJOJJC;
class OMAEGAOCBAK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIRoleSkillDataRowChildWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1AA468A0)
#define MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER_SHOWATTRIBUTEVIEW_OFFSET UNITYSDK_OFFSET(0x1AA46930)
#define MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER_SHOWBUDDYATTRIBUTEVIEW_OFFSET UNITYSDK_OFFSET(0x1AA46BE0)
#define MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA46F20)
#define MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1AA47000)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleSkillAttributeRowChildWindowController_TypeDefinitionIndex = 48409;

	class UIRoleSkillAttributeRowChildWindowController : public ::MoleMole::UIWidgetController
	{
	public:
		::GPHOIPKPEJF* _view; // 0x2B8
		::System::Collections::Generic::List_1<::MoleMole::UIRoleSkillDataRowChildWindowController*>* OGPMPLABEGO; // 0x2C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void ShowAttributeView(::JIGOKIDNCFL* group, ::OMAEGAOCBAK* info, ::Share::EAvatarSkillType type)
		{
			return ((::System::Void(*)(::PVOID, ::JIGOKIDNCFL*, ::OMAEGAOCBAK*, ::Share::EAvatarSkillType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER_SHOWATTRIBUTEVIEW_OFFSET))(this, group, info, type);
		}

		::System::Void ShowBuddyAttributeView(::System::Collections::Generic::List_1<::AIPEACJMGLP*>* group, ::NEIFEBJOJJC* skillInfo, ::System::Boolean showTitle)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AIPEACJMGLP*>*, ::NEIFEBJOJJC*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER_SHOWBUDDYATTRIBUTEVIEW_OFFSET))(this, group, skillInfo, showTitle);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLATTRIBUTEROWCHILDWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}
	};
}
