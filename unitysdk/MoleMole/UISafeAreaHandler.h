#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UISafeAreaHandler_FBMOODBEHFC.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UISAFEAREAHANDLER_ADLKBAKPMFC_OFFSET UNITYSDK_OFFSET(0x18222DA0)
#define MOLEMOLE_UISAFEAREAHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x18222AD0)
#define MOLEMOLE_UISAFEAREAHANDLER_AMDOILBENEC_1_OFFSET UNITYSDK_OFFSET(0x18222F60)
#define MOLEMOLE_UISAFEAREAHANDLER_AMDOILBENEC_OFFSET UNITYSDK_OFFSET(0x18223210)
#define MOLEMOLE_UISAFEAREAHANDLER_CBGIFPPCHEP_OFFSET UNITYSDK_OFFSET(0x18222420)
#define MOLEMOLE_UISAFEAREAHANDLER_GETSAFEAREARECT_OFFSET UNITYSDK_OFFSET(0x18221FC0)
#define MOLEMOLE_UISAFEAREAHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x18222D60)
#define MOLEMOLE_UISAFEAREAHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x18223290)
#define MOLEMOLE_UISAFEAREAHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x18223280)
#define MOLEMOLE_UISAFEAREAHANDLER_NMGHGHHEFOA_OFFSET UNITYSDK_OFFSET(0x182240A0)
#define MOLEMOLE_UISAFEAREAHANDLER_OKDALHJGNGN_OFFSET UNITYSDK_OFFSET(0x182232A0)
#define MOLEMOLE_UISAFEAREAHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x18221CA0)
#define MOLEMOLE_UISAFEAREAHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18221B00)
#define MOLEMOLE_UISAFEAREAHANDLER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18221DF0)
#define MOLEMOLE_UISAFEAREAHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x18222B60)
#define MOLEMOLE_UISAFEAREAHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18222A80)

namespace MoleMole
{
	inline static constexpr unsigned int UISafeAreaHandler_TypeDefinitionIndex = 66809;

	class UISafeAreaHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::MoleMole::UISafeAreaHandler_FBMOODBEHFC extraPaddingType; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x20
		::System::Boolean NNAPELILLNP; // 0x28
		::System::Boolean OGLNMOKGLCH; // 0x29
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x2A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_ONUPDATE_OFFSET))(this);
		}

		static ::UnityEngine::Rect GetSafeAreaRect(::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA, ::UnityEngine::Canvas* DBCJKDDFGCO)
		{
			return ((::UnityEngine::Rect(*)(::MoleMole::UISafeAreaHandler_FBMOODBEHFC, ::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_GETSAFEAREARECT_OFFSET))(EGMPIKLMELA, DBCJKDDFGCO);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_ALNPHNFEABH_OFFSET))(this);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		static ::UnityEngine::Rect CBGIFPPCHEP(::MoleMole::UISafeAreaHandler* AHNPJOCMLEI, ::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA)
		{
			return ((::UnityEngine::Rect(*)(::MoleMole::UISafeAreaHandler*, ::MoleMole::UISafeAreaHandler_FBMOODBEHFC))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_CBGIFPPCHEP_OFFSET))(AHNPJOCMLEI, EGMPIKLMELA);
		}

		static ::System::Boolean ADLKBAKPMFC(::UnityEngine::Rect FDLNMAIOIBB, ::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_ADLKBAKPMFC_OFFSET))(FDLNMAIOIBB, PBOBGKAANBB, EHADDBLCBOF);
		}

		::System::ValueTuple_4<::System::Single, ::System::Single, ::System::Single, ::System::Single> AMDOILBENEC()
		{
			return ((::System::ValueTuple_4<::System::Single, ::System::Single, ::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_AMDOILBENEC_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		static ::System::ValueTuple_4<::System::Single, ::System::Single, ::System::Single, ::System::Single> AMDOILBENEC_1(::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA)
		{
			return ((::System::ValueTuple_4<::System::Single, ::System::Single, ::System::Single, ::System::Single>(*)(::MoleMole::UISafeAreaHandler_FBMOODBEHFC))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_AMDOILBENEC_1_OFFSET))(EGMPIKLMELA);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OKDALHJGNGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_OKDALHJGNGN_OFFSET))(this);
		}

		static ::UnityEngine::Rect NMGHGHHEFOA(::MoleMole::UISafeAreaHandler_FBMOODBEHFC EGMPIKLMELA)
		{
			return ((::UnityEngine::Rect(*)(::MoleMole::UISafeAreaHandler_FBMOODBEHFC))((::PBYTE)hIl2Cpp + MOLEMOLE_UISAFEAREAHANDLER_NMGHGHHEFOA_OFFSET))(EGMPIKLMELA);
		}
	};
}
