#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define AMDABIMJPHE_AAOCMJNAMDM_OFFSET UNITYSDK_OFFSET(0x165202A0)
#define AMDABIMJPHE_DFIHLPDGKDO_OFFSET UNITYSDK_OFFSET(0x165208D0)
#define AMDABIMJPHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1651FB60)
#define AMDABIMJPHE_EAECKFAAKDE_OFFSET UNITYSDK_OFFSET(0x16520710)
#define AMDABIMJPHE_ENNAODJHMLO_OFFSET UNITYSDK_OFFSET(0x16520700)
#define AMDABIMJPHE_INHBKNNDAGL_OFFSET UNITYSDK_OFFSET(0x165207F0)
#define AMDABIMJPHE_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x1651FFA0)
#define AMDABIMJPHE_KKGAMIKMHHN_OFFSET UNITYSDK_OFFSET(0x16520630)
#define AMDABIMJPHE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x165203E0)
#define AMDABIMJPHE_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1651FFF0)
#define AMDABIMJPHE_NBDPLKDECDM_OFFSET UNITYSDK_OFFSET(0x165205E0)
#define AMDABIMJPHE_OBMPDDFPMJC_OFFSET UNITYSDK_OFFSET(0x16520370)
#define AMDABIMJPHE_ONCLICK_OFFSET UNITYSDK_OFFSET(0x1651FAA0)
#define AMDABIMJPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1651F5F0)

inline static constexpr unsigned int AMDABIMJPHE_TypeDefinitionIndex = 59321;

class AMDABIMJPHE : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UIButtonEx* KIPAOJFMFHK; // 0x10
	::System::Action_1<::System::Int32>* MDAPAKPGHAB; // 0x18
	::System::Func_2<::AMDABIMJPHE*, ::System::Boolean>* IOCCINJFEGJ; // 0x20
	::System::Action_2<::AMDABIMJPHE*, ::System::Boolean>* GFOAEPAOLGP; // 0x28
	::System::Int32 NEEMNPBEAOE; // 0x30
	::System::Int32 KMFHFAFHNIK; // 0x34
	::System::Boolean LFEHPCAADOF; // 0x38
	::System::Boolean NJBLIBLOEOH; // 0x39
	::System::Boolean NDHLBPEHPPF; // 0x3A
	::System::Boolean PGEHCGIKFBK; // 0x3B
	::System::Boolean IDDGOIKDCEB; // 0x3C
	::System::Byte _padding0[0x3];
	::System::Int32 _FCLOKOCOIDE_k__BackingField; // 0x40

	::System::Void _ctor(::UnityEngine::UI::Extension::UIButtonEx* GPNFBDPKLJD, ::System::Int32 NNHAAHELAIG, ::System::Func_2<::AMDABIMJPHE*, ::System::Boolean>* NOGLOHKGGDA, ::System::Action_2<::AMDABIMJPHE*, ::System::Boolean>* PLKLDCKINMA, ::System::Action_1<::System::Int32>* DNJMPANBPKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonEx*, ::System::Int32, ::System::Func_2<::AMDABIMJPHE*, ::System::Boolean>*, ::System::Action_2<::AMDABIMJPHE*, ::System::Boolean>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AMDABIMJPHE__CTOR_OFFSET))(this, GPNFBDPKLJD, NNHAAHELAIG, NOGLOHKGGDA, PLKLDCKINMA, DNJMPANBPKJ);
	}

	::System::Void OnClick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDABIMJPHE_ONCLICK_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDABIMJPHE_DISPOSE_OFFSET))(this);
	}

	::System::Void KCMAMALMCLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDABIMJPHE_KCMAMALMCLA_OFFSET))(this);
	}

	::System::Void AAOCMJNAMDM(::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + AMDABIMJPHE_AAOCMJNAMDM_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean OBMPDDFPMJC(::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + AMDABIMJPHE_OBMPDDFPMJC_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDABIMJPHE_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void MHPACIPADJO(::System::Boolean PGCLOCJPNLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMDABIMJPHE_MHPACIPADJO_OFFSET))(this, PGCLOCJPNLE);
	}

	::System::Void NBDPLKDECDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDABIMJPHE_NBDPLKDECDM_OFFSET))(this);
	}

	::System::Void KKGAMIKMHHN(::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + AMDABIMJPHE_KKGAMIKMHHN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Int32 ENNAODJHMLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDABIMJPHE_ENNAODJHMLO_OFFSET))(this);
	}

	::System::Void EAECKFAAKDE(::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + AMDABIMJPHE_EAECKFAAKDE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void INHBKNNDAGL(::UnityEngine::EventSystems::PointerEventData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + AMDABIMJPHE_INHBKNNDAGL_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void DFIHLPDGKDO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMDABIMJPHE_DFIHLPDGKDO_OFFSET))(this, HNKPIJBBEMN);
	}
};
