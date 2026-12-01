#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FOPLICPAJLG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHsrTacticsLevelTaskRowWidgetController_ResultContext; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1C259FE0)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_MPHHDNJPCJC_OFFSET UNITYSDK_OFFSET(0x1C25A050)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C259DB0)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C259E50)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_PBMGJGJFFIF_OFFSET UNITYSDK_OFFSET(0x1C25A8C0)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_SETRESULTDATA_OFFSET UNITYSDK_OFFSET(0x1C259F00)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C25A6A0)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C25A780)
#define MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C25A820)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsLevelTaskRowWidgetController_TypeDefinitionIndex = 80394;

	class UIHsrTacticsLevelTaskRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::UIItemIconBtnWidgetController*>* EINFFDGGDOA; // 0x2B8
		::UnityEngine::Transform* FBCPJGMCGPJ; // 0x2C0
		::UnityEngine::GameObject* HCCMEAECOIC; // 0x2C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetResultData(::MoleMole::UIHsrTacticsLevelTaskRowWidgetController_ResultContext* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHsrTacticsLevelTaskRowWidgetController_ResultContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_SETRESULTDATA_OFFSET))(this, context);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void PBMGJGJFFIF(::System::Int32 GFFMHPMPOKP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_PBMGJGJFFIF_OFFSET))(this, GFFMHPMPOKP);
		}

		::FOPLICPAJLG* ALEDLFCFHEK()
		{
			return ((::FOPLICPAJLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void MPHHDNJPCJC(::System::Collections::Generic::List_1<::System::Object*>* AJAMFBKGGFG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELTASKROWWIDGETCONTROLLER_MPHHDNJPCJC_OFFSET))(this, AJAMFBKGGFG);
		}
	};
}
