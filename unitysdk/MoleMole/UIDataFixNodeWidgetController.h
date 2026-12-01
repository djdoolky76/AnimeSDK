#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMHBBEOLIFE.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Color.h"

class AIHNFMHPOJL;
class BLOLLNPKCHP;
class FBHGBBPGIDE;
class IPAPIAIDGJH;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Config { class MonoDataFixNodeConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_BKFLHPJGEDB_OFFSET UNITYSDK_OFFSET(0x1C6BF640)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_BMBNJNDCCAF_OFFSET UNITYSDK_OFFSET(0x1C6C2140)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_CLICK_OFFSET UNITYSDK_OFFSET(0x1C6C10E0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DAMGHJDHDOB_OFFSET UNITYSDK_OFFSET(0x1C6C0D40)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DBCKJPLOCJG_OFFSET UNITYSDK_OFFSET(0x1C6C1F00)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DESELECT_OFFSET UNITYSDK_OFFSET(0x1C6C0F80)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DOANDIEPEDG_OFFSET UNITYSDK_OFFSET(0x1C6C1DB0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_EJBOHPCOLDE_OFFSET UNITYSDK_OFFSET(0x1C6BF210)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_FGCDJKNFBLA_OFFSET UNITYSDK_OFFSET(0x1C6C20A0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_FPBFAIDLLJC_OFFSET UNITYSDK_OFFSET(0x1C6C3460)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_GET_NEEDUNLOCK_OFFSET UNITYSDK_OFFSET(0x1C6BE870)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_GET_NODE_OFFSET UNITYSDK_OFFSET(0x1C6BDE80)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x1C6C06D0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x1C6BE680)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_LBNCAHHBHCC_OFFSET UNITYSDK_OFFSET(0x1C6BFF00)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_LLHHDECHPPI_OFFSET UNITYSDK_OFFSET(0x1C6C1870)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C6BE060)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_NCEJMMGIHIA_OFFSET UNITYSDK_OFFSET(0x1C6C1EC0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ODNLEJBMJAC_OFFSET UNITYSDK_OFFSET(0x1C6C28C0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C6BF4B0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONNODERESET_OFFSET UNITYSDK_OFFSET(0x1C6C0B90)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1C6BFD00)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C6BFE80)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C6BE910)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C6BF580)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_PJNPFNMPEFI_OFFSET UNITYSDK_OFFSET(0x1C6C1130)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1C6BFC60)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_SELECT_OFFSET UNITYSDK_OFFSET(0x1C6C0DC0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_SET_NODE_OFFSET UNITYSDK_OFFSET(0x1C6BDE90)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C6C1600)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6C15A0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C6C1620)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1C6C16B0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C6C16C0)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C6C1750)
#define MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C6C17E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDataFixNodeWidgetController_TypeDefinitionIndex = 77909;

	class UIDataFixNodeWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::System::Single* StaticGet_NullNodeTotalTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIDataFixNodeWidgetController_TypeDefinitionIndex)->GetStaticField(0xD290);
		}
		static ::System::Single* StaticGet_UpdateInterval()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIDataFixNodeWidgetController_TypeDefinitionIndex)->GetStaticField(0xD294);
		}
		static ::System::Single* StaticGet_NullNodeCompensation()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIDataFixNodeWidgetController_TypeDefinitionIndex)->GetStaticField(0xD298);
		}
		::BLOLLNPKCHP* _view; // 0x2B8
		::IPAPIAIDGJH* IFIKPNLOIMD; // 0x2C0
		::AIHNFMHPOJL* EFNINCMKMIM; // 0x2C8
		::Foundation::Coroutine::CoroutineHandle DOKNJJMNEEF; // 0x2D0
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* JKAGMPDMPAF; // 0x2D8
		::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* CELKCNKIEDO; // 0x2E0
		::MoleMole::Config::MonoDataFixNodeConfig* NBMLGBCPNNB; // 0x2E8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Color>* KDIHJIOBGDF; // 0x2F0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Color>* ANEOMKKMBGB; // 0x2F8
		::System::Boolean IsControlNode; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::IPAPIAIDGJH* get_Node()
		{
			return ((::IPAPIAIDGJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_GET_NODE_OFFSET))(this);
		}

		::System::Void set_Node(::IPAPIAIDGJH* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPAPIAIDGJH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_SET_NODE_OFFSET))(this, value);
		}

		::System::Boolean get_NeedUnlock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_GET_NEEDUNLOCK_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean RefreshView(::System::Boolean needAnim, ::CMHBBEOLIFE flowDir, ::System::Single speed)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::CMHBBEOLIFE, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, needAnim, flowDir, speed);
		}

		::System::Void OnNodeReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ONNODERESET_OFFSET))(this);
		}

		::System::Void Select()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_SELECT_OFFSET))(this);
		}

		::System::Void DeSelect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DESELECT_OFFSET))(this);
		}

		::System::Void Click()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_CLICK_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Boolean LBNCAHHBHCC(::System::Boolean KDKGFBAHGFC, ::CMHBBEOLIFE FFMCFAJDCAC, ::System::Single OBGNHPKGLKP)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::CMHBBEOLIFE, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_LBNCAHHBHCC_OFFSET))(this, KDKGFBAHGFC, FFMCFAJDCAC, OBGNHPKGLKP);
		}

		::System::Void LLHHDECHPPI(::UnityEngine::Transform* LMHJAAGBDNB, ::UnityEngine::Transform* FKGJLCNPKLA, ::UnityEngine::Transform* NJCFMLGKLNP, ::CMHBBEOLIFE FFMCFAJDCAC, ::System::Single OBGNHPKGLKP, ::System::Boolean DOIEAAKNGHD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::CMHBBEOLIFE, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_LLHHDECHPPI_OFFSET))(this, LMHJAAGBDNB, FKGJLCNPKLA, NJCFMLGKLNP, FFMCFAJDCAC, OBGNHPKGLKP, DOIEAAKNGHD);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_MJPNJNDNLIE_OFFSET))(this);
		}

		::System::Void DOANDIEPEDG(::UnityEngine::Animation* ILMBBAJJKMH, ::System::String* NEMKIJAJPDC, ::System::Action* FBOBPCBMJCP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DOANDIEPEDG_OFFSET))(this, ILMBBAJJKMH, NEMKIJAJPDC, FBOBPCBMJCP);
		}

		::System::Void NCEJMMGIHIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_NCEJMMGIHIA_OFFSET))(this);
		}

		::System::Boolean DBCKJPLOCJG(::System::Int32 FNAFPLLBPPB, ::System::Boolean ODNIJGGNLPB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DBCKJPLOCJG_OFFSET))(this, FNAFPLLBPPB, ODNIJGGNLPB);
		}

		::System::Void EJBOHPCOLDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_EJBOHPCOLDE_OFFSET))(this);
		}

		::System::Void FGCDJKNFBLA(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_FGCDJKNFBLA_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Void BKFLHPJGEDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_BKFLHPJGEDB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* DAMGHJDHDOB()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_DAMGHJDHDOB_OFFSET))(this);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Void BMBNJNDCCAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_BMBNJNDCCAF_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* FPBFAIDLLJC(::System::Boolean BALPBNNEOBP)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_FPBFAIDLLJC_OFFSET))(this, BALPBNNEOBP);
		}

		::System::Boolean GPANCHPPIJJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_GPANCHPPIJJ_OFFSET))(this);
		}

		::System::Void PJNPFNMPEFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_PJNPFNMPEFI_OFFSET))(this);
		}

		::System::Void ODNLEJBMJAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDATAFIXNODEWIDGETCONTROLLER_ODNLEJBMJAC_OFFSET))(this);
		}
	};
}
