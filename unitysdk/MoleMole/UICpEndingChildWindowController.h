#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class BHMNJBFGGPB;
class DFGABIPGJFE;
class FEAILDDACDF;
class GNKJDABAGHC;
class JFFCAMEMOGA;
class MNNPGIDMGOA;
class ODJFHFAJKPN;
class PJIMICKEOJG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UICpIconItemWidgetController; }
namespace MoleMole { class UICpItemInfoWidgetController; }
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_BIEGKICBJEC_OFFSET UNITYSDK_OFFSET(0x2028CE00)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_CDMIDHAOGKO_OFFSET UNITYSDK_OFFSET(0x2028D620)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_EJFJKBGNMJA_OFFSET UNITYSDK_OFFSET(0x2028C880)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x2028BE50)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_HKJOBIHFGMN_OFFSET UNITYSDK_OFFSET(0x2028E2D0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_IHOFCDGNOFI_OFFSET UNITYSDK_OFFSET(0x2028E9C0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_JHFLDJKIMLN_OFFSET UNITYSDK_OFFSET(0x2028E580)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_OLPEHBJIGOD_OFFSET UNITYSDK_OFFSET(0x2028E500)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x2028DC40)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x2028DF90)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x2028E600)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x2028DCD0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x2028BE60)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x2028BF80)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_PMJLFGIIDDB_OFFSET UNITYSDK_OFFSET(0x2028CAF0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x2028E3E0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x2028E7B0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x2028E650)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x2028E840)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x2028E8D0)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x2028E900)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x2028E910)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x2028E920)
#define MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x2028E930)

namespace MoleMole
{
	inline static constexpr unsigned int UICpEndingChildWindowController_TypeDefinitionIndex = 100584;

	class UICpEndingChildWindowController : public ::MoleMole::UIWindowController
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet_FCILEAIOLEA()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UICpEndingChildWindowController_TypeDefinitionIndex)->GetStaticField(0x56900);
		}
		::FEAILDDACDF* _view; // 0x318
		::System::Boolean OEENDHLJODF; // 0x320
		::System::Boolean JPPAPFKGGEG; // 0x321
		::System::Byte _padding0[0x2];
		::System::Single JIFKLPMPILA; // 0x324
		::System::Single ILPFGDHFEEH; // 0x328
		::System::Byte _padding1[0x4];
		::JFFCAMEMOGA* DEGOHPMENAM; // 0x330
		::System::Collections::Generic::List_1<::MoleMole::UICpIconItemWidgetController*>* GEGOJLEFKDJ; // 0x338
		::System::Collections::Generic::List_1<::MoleMole::UICpItemInfoWidgetController*>* DAABHDIKIBN; // 0x340
		::System::Collections::Generic::List_1<::System::Object*>* DOADHPJMHBA; // 0x348
		::System::Int32 JCAPHABICIB; // 0x350
		::System::Int32 IBPEKADNCFL; // 0x354
		::System::Collections::Generic::List_1<::System::Object*>* JMGINDGDMKA; // 0x358

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER__CCTOR_OFFSET))();
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void HKJOBIHFGMN(::System::Boolean HPBGODKFLEL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_HKJOBIHFGMN_OFFSET))(this, HPBGODKFLEL);
		}

		::System::Void PMJLFGIIDDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_PMJLFGIIDDB_OFFSET))(this);
		}

		::System::Void OLPEHBJIGOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_OLPEHBJIGOD_OFFSET))(this);
		}

		::System::Void JHFLDJKIMLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_JHFLDJKIMLN_OFFSET))(this);
		}

		::System::Void BIEGKICBJEC(::BHMNJBFGGPB* LOJAJDPMCJA, ::ODJFHFAJKPN* ALKOINMBPKA, ::MNNPGIDMGOA* HGICOPPANAL, ::GNKJDABAGHC* DKBAMJGNLHI, ::PJIMICKEOJG* NOBPHHMIINB)
		{
			return ((::System::Void(*)(::PVOID, ::BHMNJBFGGPB*, ::ODJFHFAJKPN*, ::MNNPGIDMGOA*, ::GNKJDABAGHC*, ::PJIMICKEOJG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_BIEGKICBJEC_OFFSET))(this, LOJAJDPMCJA, ALKOINMBPKA, HGICOPPANAL, DKBAMJGNLHI, NOBPHHMIINB);
		}

		::System::Void EJFJKBGNMJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_EJFJKBGNMJA_OFFSET))(this);
		}

		::System::Void IHOFCDGNOFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_IHOFCDGNOFI_OFFSET))(this);
		}

		::System::Void CDMIDHAOGKO(::DFGABIPGJFE* ODLNPKLEJEJ)
		{
			return ((::System::Void(*)(::PVOID, ::DFGABIPGJFE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPENDINGCHILDWINDOWCONTROLLER_CDMIDHAOGKO_OFFSET))(this, ODLNPKLEJEJ);
		}
	};
}
