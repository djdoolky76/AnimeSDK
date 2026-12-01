#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class EJFNJLPDAKN;
class ICHACNHFCLI;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
template <typename T> class GAHFEIFNJIF_1;

#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_APOHOKMGHCA_OFFSET UNITYSDK_OFFSET(0x18847870)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_CHMADMCAIEO_OFFSET UNITYSDK_OFFSET(0x18846C30)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_DEHEKCBPNMB_OFFSET UNITYSDK_OFFSET(0x18846FB0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_DEPFDDNMKHI_OFFSET UNITYSDK_OFFSET(0x18846BA0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x18843AF0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_HMLECGLHGOF_OFFSET UNITYSDK_OFFSET(0x18847450)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18844070)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_LBFIBEHKBPL_OFFSET UNITYSDK_OFFSET(0x18844230)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_LJGFMLJANOD_OFFSET UNITYSDK_OFFSET(0x188476E0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_NBNMPFKKEND_OFFSET UNITYSDK_OFFSET(0x18847190)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x188440E0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18844170)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18843B00)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18843FA0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_PGDPJONHMFI_OFFSET UNITYSDK_OFFSET(0x18846AF0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_SETDESC_OFFSET UNITYSDK_OFFSET(0x188441E0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18846890)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18846880)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__REFRESHSTAGE_G__TOGGLESTAGEICON_19_1_OFFSET UNITYSDK_OFFSET(0x18846910)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__REFRESHTIME_G__GETTIMEPROGRESS_18_0_OFFSET UNITYSDK_OFFSET(0x188468D0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x188469B0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18846A40)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18846A50)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18846A60)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityTimeTipsPopWindowController_TypeDefinitionIndex = 84128;

	class UIMainCityTimeTipsPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_CHDHKHJKDKK()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIMainCityTimeTipsPopWindowController_TypeDefinitionIndex)->GetStaticField(0x109B0);
		}
		// static const ::System::String* ECJJKPAGPCH; // 0x0
		// static const ::System::String* BBLCGBBEJLC; // 0x0
		// static const ::System::String* OAJKFEBNCOD; // 0x0
		// static const ::System::String* KBNIMDKOGJE; // 0x0
		// static const ::System::Single ICMMCHCMBPJ; // 0x0
		// static const ::System::String* NGMOJHALHNC; // 0x0
		::ICHACNHFCLI* _view; // 0x318
		::EJFNJLPDAKN* EFNINCMKMIM; // 0x320
		::System::Collections::Generic::List_1<::UnityEngine::Animation*>* AGGOLDGOBEP; // 0x328
		::Foundation::Coroutine::CoroutineHandle EJEOINNDPAK; // 0x330
		::System::Int32 MFEEJLMLABB; // 0x334

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__CCTOR_OFFSET))();
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void SetDesc(::System::Int32 targetTrust)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_SETDESC_OFFSET))(this, targetTrust);
		}

		static ::System::Single _RefreshTime_g__GetTimeProgress_18_0(::System::Single inHours, ::System::Single inMinutes)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__REFRESHTIME_G__GETTIMEPROGRESS_18_0_OFFSET))(inHours, inMinutes);
		}

		static ::System::Void _RefreshStage_g__ToggleStageIcon_19_1(::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* icons, ::System::Int32 stage)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER__REFRESHSTAGE_G__TOGGLESTAGEICON_19_1_OFFSET))(icons, stage);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PGDPJONHMFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_PGDPJONHMFI_OFFSET))(this);
		}

		::System::Void LBFIBEHKBPL(::System::Boolean GBFLPOLPJCK, ::System::Int32 GGMCJDONBHI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_LBFIBEHKBPL_OFFSET))(this, GBFLPOLPJCK, GGMCJDONBHI);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* DEPFDDNMKHI(::System::Single DODJCMOOOJF)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_DEPFDDNMKHI_OFFSET))(this, DODJCMOOOJF);
		}

		::System::Void CHMADMCAIEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_CHMADMCAIEO_OFFSET))(this);
		}

		::System::Void DEHEKCBPNMB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_DEHEKCBPNMB_OFFSET))(this);
		}

		::System::Void NBNMPFKKEND(::System::Single DODJCMOOOJF, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_NBNMPFKKEND_OFFSET))(this, DODJCMOOOJF, PLLKPHJAIAN);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::System::Void HMLECGLHGOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_HMLECGLHGOF_OFFSET))(this);
		}

		::System::Void APOHOKMGHCA(::System::Boolean IELOGFDHGBM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_APOHOKMGHCA_OFFSET))(this, IELOGFDHGBM);
		}

		::System::Void LJGFMLJANOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER_LJGFMLJANOD_OFFSET))(this);
		}
	};
}
