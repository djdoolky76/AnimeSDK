#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class DKDDJEFGLCF;
class MNDOKFNKPJL;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIOperationYumMainWidgetController; }
namespace MoleMole { class UIOperationYumTabWidgetController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_DLHPMBNFLPL_OFFSET UNITYSDK_OFFSET(0x189795B0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_FAAKBKJPHPK_OFFSET UNITYSDK_OFFSET(0x18979370)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_FBPPHBLECBF_OFFSET UNITYSDK_OFFSET(0x18977570)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x18976FE0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ILCBLCLFLFM_OFFSET UNITYSDK_OFFSET(0x18978360)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18978490)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_KPHHFFLCBJJ_OFFSET UNITYSDK_OFFSET(0x18978190)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_LANNEDIOIDB_OFFSET UNITYSDK_OFFSET(0x18977BA0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_LCLGMMENMPA_OFFSET UNITYSDK_OFFSET(0x189796F0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_LEBLCKJCAEB_OFFSET UNITYSDK_OFFSET(0x18978220)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18976FF0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x18977CC0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18977E90)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18977080)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18977970)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18977F00)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18977F90)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x18978020)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x189780E0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x189780F0)
#define MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18978100)

namespace MoleMole
{
	inline static constexpr unsigned int UIOperationYumPageController_TypeDefinitionIndex = 72605;

	class UIOperationYumPageController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::Int32 AOLMDMJILLM = 0x5; // 0x0
		::MNDOKFNKPJL* _view; // 0x318
		::MoleMole::UIActivityCompWeekRewardBtnWidgetController* PGHLBLBCKLF; // 0x320
		::DKDDJEFGLCF* IHHBMGDBNJE; // 0x328
		::MoleMole::UIOperationYumMainWidgetController* KCMJBELGFIJ; // 0x330
		::MoleMole::UIOperationYumMainWidgetController* EBJNPENMGGD; // 0x338
		::MoleMole::UIOperationYumMainWidgetController* BAGIADDAAFI; // 0x340
		::System::Collections::Generic::List_1<::MoleMole::UIOperationYumTabWidgetController*>* NEPFEGALPFB; // 0x348
		::System::Boolean DHBLBJNBING; // 0x350
		::System::Byte _padding0[0x3];
		::System::Single FMPNHHEHPHL; // 0x354
		::System::Single FJAHBKJBAOA; // 0x358
		::System::Int32 HFKNFFKPPGK; // 0x35C
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* MJLHFLOFFNG; // 0x360

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void FBPPHBLECBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_FBPPHBLECBF_OFFSET))(this);
		}

		::System::Void KPHHFFLCBJJ(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_KPHHFFLCBJJ_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void LEBLCKJCAEB(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_LEBLCKJCAEB_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void ILCBLCLFLFM(::System::Int32 IGDADEKCFMG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_ILCBLCLFLFM_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void KIEMPAOPOEL(::System::Boolean COCMNPBIHJP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_KIEMPAOPOEL_OFFSET))(this, COCMNPBIHJP);
		}

		::System::Void DLHPMBNFLPL(::System::Int32 HHOMBNMIGKN, ::System::String*& NEMKIJAJPDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_DLHPMBNFLPL_OFFSET))(this, HHOMBNMIGKN, NEMKIJAJPDC);
		}

		::System::Void LCLGMMENMPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_LCLGMMENMPA_OFFSET))(this);
		}

		::System::String* FAAKBKJPHPK(::System::Int32 KIIBMJHNODP)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_FAAKBKJPHPK_OFFSET))(this, KIIBMJHNODP);
		}

		::System::Void LANNEDIOIDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIOPERATIONYUMPAGECONTROLLER_LANNEDIOIDB_OFFSET))(this);
		}
	};
}
