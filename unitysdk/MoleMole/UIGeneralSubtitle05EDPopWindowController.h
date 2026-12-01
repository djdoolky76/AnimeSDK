#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class BJDIMALDILI;
class JCDKDPFBJEG;
class PopEffect;
namespace MoleMole { class UIControlReference; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_CGGHDCBGLKG_OFFSET UNITYSDK_OFFSET(0x1C03ACD0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_DOAKNGOJFEL_OFFSET UNITYSDK_OFFSET(0x1C03AD60)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_FFIFDIMCJLB_OFFSET UNITYSDK_OFFSET(0x1C03A5F0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GET_ISIGNOREINPUT_OFFSET UNITYSDK_OFFSET(0x1C0396C0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x1C0396D0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C0396B0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GGJMPKBBEDJ_OFFSET UNITYSDK_OFFSET(0x1C03A830)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_JBKBCAIMCOJ_OFFSET UNITYSDK_OFFSET(0x1C03ABB0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_MGGKBDBABED_OFFSET UNITYSDK_OFFSET(0x1C0398B0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_NIINBNJJDGG_OFFSET UNITYSDK_OFFSET(0x1C03AC40)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C039B70)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C03A960)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C039C00)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0396F0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_SET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x1C0396E0)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_SHOWDIALOG_OFFSET UNITYSDK_OFFSET(0x1C039C70)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C03AA70)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C03AB00)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C03AB90)
#define MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C03ABA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralSubtitle05EDPopWindowController_TypeDefinitionIndex = 69165;

	class UIGeneralSubtitle05EDPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* MDDHCABNKPH; // 0x0
		// static const ::System::String* ONHDJCIGBJN; // 0x0
		// static const ::System::Int32 PHMIJOPDLEF = 0xA; // 0x0
		::System::Boolean _CICBKJFPPEP_k__BackingField; // 0x318
		::System::Byte _padding0[0x7];
		::BJDIMALDILI* _view; // 0x320
		::System::Boolean _COFBENLGJPE_k__BackingField; // 0x328
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* DOBBDKCGGEH; // 0x330
		::Foundation::Coroutine::CoroutineHandle DMFIGPMADDK; // 0x338
		::Foundation::Coroutine::CoroutineHandle BNJENABAHDP; // 0x33C
		::Foundation::Coroutine::CoroutineHandle BDOMOIKPJHL; // 0x340
		::Foundation::Coroutine::CoroutineHandle MNMCLGBKJEO; // 0x344
		::System::Boolean NCNIAKAIDMI; // 0x348
		::System::Boolean MKJCLNDPJCG; // 0x349
		::System::Boolean OBHMJICBGIP; // 0x34A
		::System::Boolean KIPLKHDJOGF; // 0x34B
		::System::Byte _padding2[0x4];
		::PopEffect* GLCIPLNCJLE; // 0x350

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsIgnoreInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GET_ISIGNOREINPUT_OFFSET))(this);
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::System::Void set_NeedCache(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_SET_NEEDCACHE_OFFSET))(this, value);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void ShowDialog(::System::String* bottomSubtitleKey, ::System::String* middleTextKey, ::System::String* leftTopTextKey, ::Il2CppArray<::System::String*>* leftTextKeys, ::System::String* middleTopKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_SHOWDIALOG_OFFSET))(this, bottomSubtitleKey, middleTextKey, leftTopTextKey, leftTextKeys, middleTopKey);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void MGGKBDBABED(::UnityEngine::Transform* AMNIOCHCKBD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_MGGKBDBABED_OFFSET))(this, AMNIOCHCKBD);
		}

		::System::Void JBKBCAIMCOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_JBKBCAIMCOJ_OFFSET))(this);
		}

		::System::Void NIINBNJJDGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_NIINBNJJDGG_OFFSET))(this);
		}

		::System::Void CGGHDCBGLKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_CGGHDCBGLKG_OFFSET))(this);
		}

		::System::Void FFIFDIMCJLB(::JCDKDPFBJEG* ILMBBAJJKMH, ::System::String* JHMIGOHIEBO, ::Foundation::Coroutine::CoroutineHandle& IIOANGEGBIC, ::System::Action* AJICOLNMHCO)
		{
			return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::Foundation::Coroutine::CoroutineHandle&, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_FFIFDIMCJLB_OFFSET))(this, ILMBBAJJKMH, JHMIGOHIEBO, IIOANGEGBIC, AJICOLNMHCO);
		}

		::System::Void GGJMPKBBEDJ(::System::Int32 BIOCAHKFBAA, ::System::Boolean IPHPHBNMFAM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_GGJMPKBBEDJ_OFFSET))(this, BIOCAHKFBAA, IPHPHBNMFAM);
		}

		::System::Void DOAKNGOJFEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALSUBTITLE05EDPOPWINDOWCONTROLLER_DOAKNGOJFEL_OFFSET))(this);
		}
	};
}
