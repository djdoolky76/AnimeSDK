#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIInLevelPauseBuffWidgetController_EShowType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class CEANOIBKHGO;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }
namespace MoleMole { class UIInLevelPauseBuffRowWidgetController; }
namespace MoleMole { class UITabBtnRoleRowWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_AMPHBJKNEFI_OFFSET UNITYSDK_OFFSET(0x1A79A110)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_DEAIJJNCGJH_OFFSET UNITYSDK_OFFSET(0x1A799000)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_FPAPBKJLLAL_OFFSET UNITYSDK_OFFSET(0x1A799EB0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_INITROLEBTN_OFFSET UNITYSDK_OFFSET(0x1A798500)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_KINDFBPFNOG_OFFSET UNITYSDK_OFFSET(0x1A797170)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_KKKCPBDCPAG_OFFSET UNITYSDK_OFFSET(0x1A799EC0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LANJIMMNBEM_OFFSET UNITYSDK_OFFSET(0x1A799BB0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LDFJJOCLIEJ_OFFSET UNITYSDK_OFFSET(0x1A797FC0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LEAEBLOLEKC_OFFSET UNITYSDK_OFFSET(0x1A7993B0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LNDEGGMFMAC_OFFSET UNITYSDK_OFFSET(0x1A79A120)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONCLICKDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1A7976E0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A797650)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONDROPDOWNCHANGE_OFFSET UNITYSDK_OFFSET(0x1A797B80)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A798450)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A796EA0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A796F00)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_SWITCHSELECTEDAVATAR_OFFSET UNITYSDK_OFFSET(0x1A797EE0)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A799910)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A799710)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A799A00)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A799A90)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A799B20)
#define MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A799970)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseBuffWidgetController_TypeDefinitionIndex = 78641;

	class UIInLevelPauseBuffWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::System::String** StaticGet_KGMOOJAHIPA()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPauseBuffWidgetController_TypeDefinitionIndex)->GetStaticField(0x44D50);
		}
		static ::System::String** StaticGet_DHNBEIHFPLF()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPauseBuffWidgetController_TypeDefinitionIndex)->GetStaticField(0x44D58);
		}
		static ::System::Int32* StaticGet_MAX_AVATAR_NUM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPauseBuffWidgetController_TypeDefinitionIndex)->GetStaticField(0x109A0);
		}
		::CEANOIBKHGO* _view; // 0x2B8
		::System::Collections::Generic::List_1<::Foundation::Coroutine::CoroutineHandle>* ENIEPEOIMCH; // 0x2C0
		::System::Collections::Generic::List_1<::MoleMole::UIInLevelPauseBuffRowWidgetController*>* KCMJBJDNCAM; // 0x2C8
		::System::UInt32 JMOCBAPOKME; // 0x2D0
		::MoleMole::UIInLevelPauseBuffWidgetController_EShowType LKDDMFDODDM; // 0x2D4
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _showAvatars; // 0x2D8
		::MoleMole::Battle::Entity* DFKLBIPKIBE; // 0x2E0
		::MoleMole::UIGeneralDynamicTipsPopWindowController* _dropDown; // 0x2E8
		::System::Collections::Generic::List_1<::System::Int32>* BJELDBHENPB; // 0x2F0
		::System::Collections::Generic::List_1<::MoleMole::UITabBtnRoleRowWidgetController*>* roleTabBtns; // 0x2F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnClickDropDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONCLICKDROPDOWN_OFFSET))(this);
		}

		::System::Void OnDropDownChange(::System::Int32 index, ::System::Boolean select)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONDROPDOWNCHANGE_OFFSET))(this, index, select);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void InitRoleBtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_INITROLEBTN_OFFSET))(this);
		}

		::System::Void SwitchSelectedAvatar(::System::Int32 index, ::System::Boolean useAnim, ::System::Boolean isSwitch)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_SWITCHSELECTEDAVATAR_OFFSET))(this, index, useAnim, isSwitch);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void LANJIMMNBEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LANJIMMNBEM_OFFSET))(this);
		}

		::System::Void FPAPBKJLLAL(::System::Int32 FNAFPLLBPPB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_FPAPBKJLLAL_OFFSET))(this, FNAFPLLBPPB);
		}

		::System::Boolean KKKCPBDCPAG(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_KKKCPBDCPAG_OFFSET))(this, BOFIKMGHDHJ);
		}

		::System::Void AMPHBJKNEFI(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_AMPHBJKNEFI_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void LNDEGGMFMAC(::System::UInt32 AIHNBKADFDP, ::System::Boolean BEJIABBJPFN, ::System::Boolean AFEDHBAOMFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LNDEGGMFMAC_OFFSET))(this, AIHNBKADFDP, BEJIABBJPFN, AFEDHBAOMFJ);
		}

		::System::Void DEAIJJNCGJH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean BEJIABBJPFN, ::System::Boolean AFEDHBAOMFJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_DEAIJJNCGJH_OFFSET))(this, GKLLGGAELNG, BEJIABBJPFN, AFEDHBAOMFJ);
		}

		::System::Void KINDFBPFNOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_KINDFBPFNOG_OFFSET))(this);
		}

		::System::Void LDFJJOCLIEJ(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Boolean BEJIABBJPFN, ::System::Boolean AFEDHBAOMFJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LDFJJOCLIEJ_OFFSET))(this, BOFIKMGHDHJ, BEJIABBJPFN, AFEDHBAOMFJ);
		}

		::System::Void LEAEBLOLEKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEBUFFWIDGETCONTROLLER_LEAEBLOLEKC_OFFSET))(this);
		}
	};
}
