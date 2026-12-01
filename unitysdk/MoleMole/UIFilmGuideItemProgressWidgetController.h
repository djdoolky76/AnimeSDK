#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/POICILBCPDE_CLKGGFJKIHM.h"

class LAMBOENODFP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x196A2540)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x196A22E0)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x196A2380)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETGREY_OFFSET UNITYSDK_OFFSET(0x196A2730)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETPROGRESSDATA_1_OFFSET UNITYSDK_OFFSET(0x196A2B90)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0x196A27E0)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETSHOWFINISHONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x196A25B0)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x196A2C00)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x196A2C60)
#define MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x196A2D00)

namespace MoleMole
{
	inline static constexpr unsigned int UIFilmGuideItemProgressWidgetController_TypeDefinitionIndex = 65341;

	class UIFilmGuideItemProgressWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetShowFinishOnComplete(::System::Boolean show)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETSHOWFINISHONCOMPLETE_OFFSET))(this, show);
		}

		::System::Void SetGrey(::System::Boolean isGrey)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETGREY_OFFSET))(this, isGrey);
		}

		::System::Void SetProgressData(::System::Int32 itemID, ::System::Int32 total, ::System::Int32 obtained)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETPROGRESSDATA_OFFSET))(this, itemID, total, obtained);
		}

		::System::Void SetProgressData_1(::POICILBCPDE_CLKGGFJKIHM progressData)
		{
			return ((::System::Void(*)(::PVOID, ::POICILBCPDE_CLKGGFJKIHM))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_SETPROGRESSDATA_1_OFFSET))(this, progressData);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::LAMBOENODFP* ALEDLFCFHEK()
		{
			return ((::LAMBOENODFP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILMGUIDEITEMPROGRESSWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
