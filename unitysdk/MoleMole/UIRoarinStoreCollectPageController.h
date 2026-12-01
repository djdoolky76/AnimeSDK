#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/MoleMole/UIRoarinStoreCollectRowWidgetController_CollectItemData.h"

class IIJPIKMMMDF;
class LDDPGADGDPP;
class MNDDNCAONFB;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1A1AC020)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_CNBIFJLKPJL_OFFSET UNITYSDK_OFFSET(0x1A1AC870)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_DHMDKFAHCGB_OFFSET UNITYSDK_OFFSET(0x1A1AC090)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_FEMBFFPGOEJ_OFFSET UNITYSDK_OFFSET(0x1A1ACF80)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1A1ABA70)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_GMLFDHPEGIE_OFFSET UNITYSDK_OFFSET(0x1A1AC620)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_JKPFKBNNKAL_OFFSET UNITYSDK_OFFSET(0x1A1ABEE0)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_KEMKPMNDBCE_OFFSET UNITYSDK_OFFSET(0x1A1ACED0)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_LLHADBPGDDG_OFFSET UNITYSDK_OFFSET(0x1A1ABC40)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_OABJOPMDOCM_OFFSET UNITYSDK_OFFSET(0x1A1AC560)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A1ABB30)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1ABBD0)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_REGISTEREVENTWHENUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1ABA80)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1ABD10)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A1ABD20)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1ABDC0)
#define MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER___BASE_REGISTEREVENTWHENUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1ABE50)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoarinStoreCollectPageController_TypeDefinitionIndex = 83419;

	class UIRoarinStoreCollectPageController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* FJENGNHNEND; // 0x318

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void RegisterEventWhenUIOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_REGISTEREVENTWHENUIOPEN_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_RegisterEventWhenUIOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER___BASE_REGISTEREVENTWHENUIOPEN_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* JKPFKBNNKAL(::System::Int32 HNNBMDKCACO)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_JKPFKBNNKAL_OFFSET))(this, HNNBMDKCACO);
		}

		::System::Void LLHADBPGDDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_LLHADBPGDDG_OFFSET))(this);
		}

		::MNDDNCAONFB* ALEDLFCFHEK()
		{
			return ((::MNDDNCAONFB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* DHMDKFAHCGB()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_DHMDKFAHCGB_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* CNBIFJLKPJL(::IIJPIKMMMDF* IAOCCGGNOJB)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::IIJPIKMMMDF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_CNBIFJLKPJL_OFFSET))(this, IAOCCGGNOJB);
		}

		::System::Void KEMKPMNDBCE(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_KEMKPMNDBCE_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Int32 FEMBFFPGOEJ(::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData BIEMAHMEEOM, ::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData KHENOEGPMPK)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData, ::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_FEMBFFPGOEJ_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
		}

		::System::Collections::Generic::List_1<::System::Object*>* OABJOPMDOCM(::System::Collections::Generic::List_1<::System::Object*>* COJEOBJLAGB)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_OABJOPMDOCM_OFFSET))(this, COJEOBJLAGB);
		}

		::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData GMLFDHPEGIE(::LDDPGADGDPP* IAIJBHAMHMA)
		{
			return ((::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData(*)(::PVOID, ::LDDPGADGDPP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTORECOLLECTPAGECONTROLLER_GMLFDHPEGIE_OFFSET))(this, IAIJBHAMHMA);
		}
	};
}
