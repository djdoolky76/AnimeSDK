#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class KFMJKCLNGEC;
class OFENDBJLFKJ;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1917EF70)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_INHKGFADAPN_OFFSET UNITYSDK_OFFSET(0x1917F2E0)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_INITDATA_OFFSET UNITYSDK_OFFSET(0x1917EFE0)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1917EBD0)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1917ECA0)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_REFRESHFETCHPANEL_OFFSET UNITYSDK_OFFSET(0x1917F090)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1917F140)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1917F1A0)
#define MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1917F240)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralAvatarGestureDisplayWidgetController_TypeDefinitionIndex = 40829;

	class UIGeneralAvatarGestureDisplayWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void InitData(::System::Collections::Generic::List_1<::KFMJKCLNGEC*>* gestureItemDatas)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KFMJKCLNGEC*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_INITDATA_OFFSET))(this, gestureItemDatas);
		}

		::System::Void RefreshFetchPanel(::KFMJKCLNGEC* gestureData)
		{
			return ((::System::Void(*)(::PVOID, ::KFMJKCLNGEC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_REFRESHFETCHPANEL_OFFSET))(this, gestureData);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::OFENDBJLFKJ* ALEDLFCFHEK()
		{
			return ((::OFENDBJLFKJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void INHKGFADAPN(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREDISPLAYWIDGETCONTROLLER_INHKGFADAPN_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
