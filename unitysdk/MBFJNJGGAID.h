#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCEKPCDIIGA.h"
#include "unitysdk/System/Object.h"

class MBFJNJGGAID_NNEJPAFPJBK;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

#define MBFJNJGGAID_BCJCJMILLFJ_OFFSET UNITYSDK_OFFSET(0x15DBE580)
#define MBFJNJGGAID_CAEIEKIJJHA_OFFSET UNITYSDK_OFFSET(0x15DBF130)
#define MBFJNJGGAID_DEDNDFIFFCP_OFFSET UNITYSDK_OFFSET(0x15DBF330)
#define MBFJNJGGAID_EAECKFAAKDE_OFFSET UNITYSDK_OFFSET(0x15DBF5B0)
#define MBFJNJGGAID_GFAMPOJBNHI_OFFSET UNITYSDK_OFFSET(0x15DBF6E0)
#define MBFJNJGGAID_HACOEHAGBFH_OFFSET UNITYSDK_OFFSET(0x15DBF650)
#define MBFJNJGGAID_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15DBF2B0)
#define MBFJNJGGAID_LHPKCNAIDCP_OFFSET UNITYSDK_OFFSET(0x15DBE570)
#define MBFJNJGGAID_NHPPEONCDMP_OFFSET UNITYSDK_OFFSET(0x15DBF6F0)
#define MBFJNJGGAID_OKDOBLLFEIB_OFFSET UNITYSDK_OFFSET(0x15DBF470)
#define MBFJNJGGAID__CTOR_OFFSET UNITYSDK_OFFSET(0x15DBE4F0)

inline static constexpr unsigned int MBFJNJGGAID_TypeDefinitionIndex = 62999;

class MBFJNJGGAID : public ::System::Object
{
public:
	::MBFJNJGGAID_NNEJPAFPJBK* AGAIJJDPADD; // 0x10
	::MBFJNJGGAID_NNEJPAFPJBK* EJNNMGFHACL; // 0x18
	::CCEKPCDIIGA _ECCBMFDFDBO_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFJNJGGAID__CTOR_OFFSET))(this);
	}

	::CCEKPCDIIGA LHPKCNAIDCP()
	{
		return ((::CCEKPCDIIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFJNJGGAID_LHPKCNAIDCP_OFFSET))(this);
	}

	static ::CCEKPCDIIGA BCJCJMILLFJ(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
	{
		return ((::CCEKPCDIIGA(*)(::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_BCJCJMILLFJ_OFFSET))(OFDHKIEKLCK);
	}

	::System::Void KBMCCJFGBFI(::CCEKPCDIIGA BEJFBGNEMGE, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* PIMIFNOMHMO, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* HKJOHBAMJNB)
	{
		return ((::System::Void(*)(::PVOID, ::CCEKPCDIIGA, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_KBMCCJFGBFI_OFFSET))(this, BEJFBGNEMGE, PIMIFNOMHMO, HKJOHBAMJNB);
	}

	::System::Void EAECKFAAKDE(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_EAECKFAAKDE_OFFSET))(this, OFDHKIEKLCK);
	}

	::System::Void DEDNDFIFFCP(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_DEDNDFIFFCP_OFFSET))(this, FBOBPCBMJCP);
	}

	static ::UnityEngine::GameObject* CAEIEKIJJHA(::UnityEngine::GameObject* IKIPOOLEALL)
	{
		return ((::UnityEngine::GameObject*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_CAEIEKIJJHA_OFFSET))(IKIPOOLEALL);
	}

	::System::Void GFAMPOJBNHI(::CCEKPCDIIGA HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CCEKPCDIIGA))((::PBYTE)hIl2Cpp + MBFJNJGGAID_GFAMPOJBNHI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean HACOEHAGBFH(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK, ::MBFJNJGGAID* DGNPAGHFPFO)
	{
		return ((::System::Boolean(*)(::UnityEngine::EventSystems::PointerEventData*, ::MBFJNJGGAID*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_HACOEHAGBFH_OFFSET))(OFDHKIEKLCK, DGNPAGHFPFO);
	}

	::System::Void NHPPEONCDMP(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_NHPPEONCDMP_OFFSET))(this, OFDHKIEKLCK);
	}

	::System::Void OKDOBLLFEIB(::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + MBFJNJGGAID_OKDOBLLFEIB_OFFSET))(this, FBOBPCBMJCP);
	}
};
