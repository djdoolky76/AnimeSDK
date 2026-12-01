#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class DJBHCJGHPIP;
class OHFKBCDHEIH;
namespace MoleMole { class UICommentMainPageController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_CIDDHIFIAFP_OFFSET UNITYSDK_OFFSET(0x19462DB0)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_INDFLPOOCFL_OFFSET UNITYSDK_OFFSET(0x19462EF0)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19462950)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19462600)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x194629E0)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x194623E0)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_SETPARENTPAGE_OFFSET UNITYSDK_OFFSET(0x19462A60)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19462AB0)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19462B60)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19462BF0)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19462C90)
#define MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19462D20)

namespace MoleMole
{
	inline static constexpr unsigned int UICommentLevelWidgetController_TypeDefinitionIndex = 58675;

	class UICommentLevelWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::OHFKBCDHEIH* _view; // 0x2B8
		::MoleMole::UICommentMainPageController* IJPLGBJMJPB; // 0x2C0
		::DJBHCJGHPIP* EFNINCMKMIM; // 0x2C8
		::System::Collections::Generic::List_1<::System::Int32>* IFNPBEFAFPK; // 0x2D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void SetParentPage(::MoleMole::UICommentMainPageController* pageController)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UICommentMainPageController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_SETPARENTPAGE_OFFSET))(this, pageController);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void CIDDHIFIAFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_CIDDHIFIAFP_OFFSET))(this);
		}

		::System::Void INDFLPOOCFL(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMENTLEVELWIDGETCONTROLLER_INDFLPOOCFL_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
