#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOINFCFLKBE.h"
#include "unitysdk/ILDBHAJGHGN.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class FLHKEGOGAJO;
class HNLPMOGFILH;
class KMONAKACEPC;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIZenkovTaskRowWidgetController; }
namespace MoleMole { class UIZenkovTaskRowWidgetController_Context; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_BJNFGLAFDAN_OFFSET UNITYSDK_OFFSET(0x171DC580)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_BLBMIKEBBEF_OFFSET UNITYSDK_OFFSET(0x171DD120)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_DMGAJBCLHNB_OFFSET UNITYSDK_OFFSET(0x171DA2B0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_EPIJFCIPKII_OFFSET UNITYSDK_OFFSET(0x171DBEE0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_FCOMLPPKKAG_OFFSET UNITYSDK_OFFSET(0x171DD3F0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GETTASKROWBYINDEX_OFFSET UNITYSDK_OFFSET(0x171DBE40)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_FOCUSOVERRIDESECTIONIDX_OFFSET UNITYSDK_OFFSET(0x171DA090)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_FOCUSOVERRIDETASKIDX_OFFSET UNITYSDK_OFFSET(0x171DA150)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_LASTNAVSECTIONINDEX_OFFSET UNITYSDK_OFFSET(0x171D9F10)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_LASTNAVTASKINDEX_OFFSET UNITYSDK_OFFSET(0x171D9F70)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_SUPPRESSDETAILREFRESH_OFFSET UNITYSDK_OFFSET(0x171D9FD0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_JMIFFIKOFDH_OFFSET UNITYSDK_OFFSET(0x171DCEB0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_MADIKPFFAMK_OFFSET UNITYSDK_OFFSET(0x171DA750)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_MDLHIHJEFLK_OFFSET UNITYSDK_OFFSET(0x171DD340)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_MLJJCFMHMAH_OFFSET UNITYSDK_OFFSET(0x171DB0E0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_NFONCFEMKIM_OFFSET UNITYSDK_OFFSET(0x171DCE50)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x171DA630)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONGAMEPADMODULESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x171DBB10)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x171DC4E0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x171DA850)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x171DA6C0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x171DA210)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_PENJFFPDAKF_OFFSET UNITYSDK_OFFSET(0x171DA950)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_SET_FOCUSOVERRIDESECTIONIDX_OFFSET UNITYSDK_OFFSET(0x171DA0F0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_SET_FOCUSOVERRIDETASKIDX_OFFSET UNITYSDK_OFFSET(0x171DA1B0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_SET_SUPPRESSDETAILREFRESH_OFFSET UNITYSDK_OFFSET(0x171DA030)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_TRYOVERRIDESELECTONFOCUS_OFFSET UNITYSDK_OFFSET(0x171DB610)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x171DCA70)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x171DC9D0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x171DCA80)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x171DCB10)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x171DCBC0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x171DCBF0)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x171DCC90)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x171DCD20)
#define MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_TRYOVERRIDESELECTONFOCUS_OFFSET UNITYSDK_OFFSET(0x171DCDB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagTaskTabTypeWidgetController_TypeDefinitionIndex = 48289;

	class UIZenkovBagTaskTabTypeWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		static ::System::Boolean* StaticGet__KNNNAAENOIF_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagTaskTabTypeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11A30);
		}
		static ::System::Int32* StaticGet__JGFDOBIMIBA_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagTaskTabTypeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11A34);
		}
		static ::System::Int32* StaticGet__BJHPCPADHFN_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagTaskTabTypeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11A38);
		}
		static ::System::Int32* StaticGet__GLOBJBHMJHO_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagTaskTabTypeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11A3C);
		}
		static ::System::Int32* StaticGet__CAOHENMNKBB_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBagTaskTabTypeWidgetController_TypeDefinitionIndex)->GetStaticField(0x11A40);
		}
		// static const ::System::Int32 OBOINBAHGAH = 0x5; // 0x0
		::FLHKEGOGAJO* _view; // 0x2E8
		::UnityEngine::Transform* FAOLGCEFDHG; // 0x2F0
		::System::Collections::Generic::List_1<::MoleMole::UIZenkovTaskRowWidgetController*>* AFLNBFDAKNJ; // 0x2F8
		::System::Int32 IMMLPKDIKLG; // 0x300
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::HNLPMOGFILH*>* CAOLBAHOJKN; // 0x308
		::System::Int32 EDCLHAFEOHH; // 0x310

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		static ::System::Int32 get_LastNavSectionIndex()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_LASTNAVSECTIONINDEX_OFFSET))();
		}

		static ::System::Int32 get_LastNavTaskIndex()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_LASTNAVTASKINDEX_OFFSET))();
		}

		static ::System::Boolean get_SuppressDetailRefresh()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_SUPPRESSDETAILREFRESH_OFFSET))();
		}

		static ::System::Void set_SuppressDetailRefresh(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_SET_SUPPRESSDETAILREFRESH_OFFSET))(value);
		}

		static ::System::Int32 get_FocusOverrideSectionIdx()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_FOCUSOVERRIDESECTIONIDX_OFFSET))();
		}

		static ::System::Void set_FocusOverrideSectionIdx(::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_SET_FOCUSOVERRIDESECTIONIDX_OFFSET))(value);
		}

		static ::System::Int32 get_FocusOverrideTaskIdx()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GET_FOCUSOVERRIDETASKIDX_OFFSET))();
		}

		static ::System::Void set_FocusOverrideTaskIdx(::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_SET_FOCUSOVERRIDETASKIDX_OFFSET))(value);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Boolean TryOverrideSelectOnFocus(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32& selectIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_TRYOVERRIDESELECTONFOCUS_OFFSET))(this, gamepadModule, selectIndex);
		}

		::System::Void OnGamepadModuleSelectIndex(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32 index, ::UnityEngine::Transform* trans, ::GOINFCFLKBE result)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONGAMEPADMODULESELECTINDEX_OFFSET))(this, gamepadModule, index, trans, result);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::MoleMole::UIZenkovTaskRowWidgetController* GetTaskRowByIndex(::System::Int32 index)
		{
			return ((::MoleMole::UIZenkovTaskRowWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_GETTASKROWBYINDEX_OFFSET))(this, index);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnGamepadModuleSelectIndex(::MoleMole::MonoGamepadModule* P0, ::System::Int32 P1, ::UnityEngine::Transform* P2, ::GOINFCFLKBE P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEX_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Boolean __base_TryOverrideSelectOnFocus(::MoleMole::MonoGamepadModule* P0, ::System::Int32& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER___BASE_TRYOVERRIDESELECTONFOCUS_OFFSET))(this, P0, P1);
		}

		static ::System::Void NFONCFEMKIM(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_NFONCFEMKIM_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Void JMIFFIKOFDH(::MoleMole::UIZenkovTaskRowWidgetController* FMEJGAHPNPM, ::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::MoleMole::UIZenkovTaskRowWidgetController*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_JMIFFIKOFDH_OFFSET))(FMEJGAHPNPM, PLNCEOANOJJ);
		}

		::System::Boolean BLBMIKEBBEF(::System::String* KNJMGBFFPNB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_BLBMIKEBBEF_OFFSET))(this, KNJMGBFFPNB);
		}

		::System::Void DMGAJBCLHNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_DMGAJBCLHNB_OFFSET))(this);
		}

		static ::System::Void FCOMLPPKKAG(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_FCOMLPPKKAG_OFFSET))(HNKPIJBBEMN);
		}

		::System::Boolean BJNFGLAFDAN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_BJNFGLAFDAN_OFFSET))(this);
		}

		::System::Void PENJFFPDAKF(::ILDBHAJGHGN BKPDKKLFJBB)
		{
			return ((::System::Void(*)(::PVOID, ::ILDBHAJGHGN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_PENJFFPDAKF_OFFSET))(this, BKPDKKLFJBB);
		}

		::System::Void MADIKPFFAMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_MADIKPFFAMK_OFFSET))(this);
		}

		::System::Void EPIJFCIPKII(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_EPIJFCIPKII_OFFSET))(this, BIOCAHKFBAA);
		}

		::MoleMole::UIZenkovTaskRowWidgetController* MDLHIHJEFLK(::MoleMole::UIZenkovTaskRowWidgetController_Context* IPLFPALKGGO)
		{
			return ((::MoleMole::UIZenkovTaskRowWidgetController*(*)(::PVOID, ::MoleMole::UIZenkovTaskRowWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_MDLHIHJEFLK_OFFSET))(this, IPLFPALKGGO);
		}

		::System::Void MLJJCFMHMAH(::KMONAKACEPC* EGAPOICJIBD)
		{
			return ((::System::Void(*)(::PVOID, ::KMONAKACEPC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGTASKTABTYPEWIDGETCONTROLLER_MLJJCFMHMAH_OFFSET))(this, EGAPOICJIBD);
		}
	};
}
