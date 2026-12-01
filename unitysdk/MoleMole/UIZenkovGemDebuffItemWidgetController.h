#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class JJNFCLOGIIM;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1A8BBC60)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_DGPJHLGAJHM_OFFSET UNITYSDK_OFFSET(0x1A8BB8C0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_FINISHAPPEARANIMATION_OFFSET UNITYSDK_OFFSET(0x1A8BB870)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_MAIBPJJHBFK_OFFSET UNITYSDK_OFFSET(0x1A8BBCD0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A8BB750)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A8BB9D0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A8BBDD0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8BBF90)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A8BBFA0)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A8BC040)
#define MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A8BC0E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGemDebuffItemWidgetController_TypeDefinitionIndex = 55199;

	class UIZenkovGemDebuffItemWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::UnityEngine::Animation* CCNOBFCCIAP; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void FinishAppearAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_FINISHAPPEARANIMATION_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::JJNFCLOGIIM* ALEDLFCFHEK()
		{
			return ((::JJNFCLOGIIM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void DGPJHLGAJHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_DGPJHLGAJHM_OFFSET))(this);
		}

		::System::Void MAIBPJJHBFK(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFITEMWIDGETCONTROLLER_MAIBPJJHBFK_OFFSET))(this, LNACKEELBPK);
		}
	};
}
