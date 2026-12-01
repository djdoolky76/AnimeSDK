#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ACGLGACHAIP_OFFSET UNITYSDK_OFFSET(0x1492C9C0)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_KHHGNLOAOIC_OFFSET UNITYSDK_OFFSET(0x1492CCF0)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_NEDBIONEPHL_OFFSET UNITYSDK_OFFSET(0x1492DDE0)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x1492CF50)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONDRAG_OFFSET UNITYSDK_OFFSET(0x1492D790)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONDROP_OFFSET UNITYSDK_OFFSET(0x1492C6E0)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x1492DAD0)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x1492CC80)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x1492CF00)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_SETUP_OFFSET UNITYSDK_OFFSET(0x1492C570)
#define MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1492DFA0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityHolmesDropTargetText_TypeDefinitionIndex = 77877;

	class ActivityHolmesDropTargetText : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 GLLFFBJLCLH; // 0x18
		::System::Int32 INEPADKOPBA; // 0x1C
		::System::Int32 EGMKHFNBNJF; // 0x20
		::System::Boolean IBCFLADFCIC; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 NNNFKCHMJLL; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* LPCMGMJMJJB; // 0x30
		::UnityEngine::RectTransform* PNKPIIOBOGF; // 0x38
		::UnityEngine::RectTransform* EFJJBOBBOJJ; // 0x40
		::UnityEngine::RectTransform* MCAKFDMKGMC; // 0x48
		::UnityEngine::RectTransform* HJILOBHLPLC; // 0x50
		::System::Action_1<::System::Int32>* INENEKDHKAB; // 0x58
		::System::Action* AJOGMNEGNON; // 0x60
		::System::Action_1<::System::Int32>* ACAJOCPHAEL; // 0x68
		::UnityEngine::RectTransform* FNBNHCMFHNK; // 0x70
		::System::Boolean HEGBGGHKOLM; // 0x78
		::System::Byte _padding2[0x7];
		::UnityEngine::GameObject* NOLGCNDLPPO; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT__CTOR_OFFSET))(this);
		}

		::System::Void Setup(::System::Int32 EDLHIBBHHIK, ::System::Int32 EAAIPMCCKGP, ::System::Int32 EEGJCFPGBHL, ::System::Boolean GIJPFHKGNCB, ::System::Int32 LDDNHKELPHI, ::System::String* EJAHGNPOODH, ::UnityEngine::RectTransform* MEJCCJMJBCB, ::UnityEngine::RectTransform* JKCDMNCNIOD, ::UnityEngine::RectTransform* JCNHBFNNHOP, ::UnityEngine::RectTransform* JEICNMJBBPB, ::System::Action_1<::System::Int32>* KHMJOHDCINH, ::System::Action* NIIGHJDBGKP, ::System::Action_1<::System::Int32>* CLBHMMGDPHO, ::UnityEngine::RectTransform* NGEBCFFOJFK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::String*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Action_1<::System::Int32>*, ::System::Action*, ::System::Action_1<::System::Int32>*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_SETUP_OFFSET))(this, EDLHIBBHHIK, EAAIPMCCKGP, EEGJCFPGBHL, GIJPFHKGNCB, LDDNHKELPHI, EJAHGNPOODH, MEJCCJMJBCB, JKCDMNCNIOD, JCNHBFNNHOP, JEICNMJBBPB, KHMJOHDCINH, NIIGHJDBGKP, CLBHMMGDPHO, NGEBCFFOJFK);
		}

		::System::Void OnDrop(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONDROP_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONPOINTERENTER_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONPOINTEREXIT_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONBEGINDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Boolean NEDBIONEPHL(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_NEDBIONEPHL_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void ACGLGACHAIP(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_ACGLGACHAIP_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Boolean KHHGNLOAOIC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDROPTARGETTEXT_KHHGNLOAOIC_OFFSET))(this);
		}
	};
}
