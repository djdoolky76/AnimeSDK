#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CKGEAKLGKKG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }

#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1A62CC60)
#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A62C930)
#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A62C9D0)
#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_PLAYFEEDBACK_OFFSET UNITYSDK_OFFSET(0x1A62CCD0)
#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A62D030)
#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A62D090)
#define MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A62D130)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelSkillButtonZiplineChangeEffWidgetController_TypeDefinitionIndex = 65513;

	class UIInLevelSkillButtonZiplineChangeEffWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::Foundation::Coroutine::CoroutineHandle CAKBCBJBJOP; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void PlayFeedBack(::System::Single animRatio, ::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_PLAYFEEDBACK_OFFSET))(this, animRatio, callback);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::CKGEAKLGKKG* ALEDLFCFHEK()
		{
			return ((::CKGEAKLGKKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSKILLBUTTONZIPLINECHANGEEFFWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
