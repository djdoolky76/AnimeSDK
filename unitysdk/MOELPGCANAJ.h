#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEIDIJMHNIO.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MOELPGCANAJ_AAODKFFMFPM_OFFSET UNITYSDK_OFFSET(0x1084BDA0)
#define MOELPGCANAJ_BGMBGIKICPB_OFFSET UNITYSDK_OFFSET(0x1084BDC0)
#define MOELPGCANAJ_CEKFMKLJPND_OFFSET UNITYSDK_OFFSET(0x1084BDF0)
#define MOELPGCANAJ_CELOKNKEICF_OFFSET UNITYSDK_OFFSET(0x1084BE00)
#define MOELPGCANAJ_DAHKCMFHFAB_OFFSET UNITYSDK_OFFSET(0x1084BD90)
#define MOELPGCANAJ_EGMJIJPJENP_OFFSET UNITYSDK_OFFSET(0x1084BD70)
#define MOELPGCANAJ_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x1084BDE0)
#define MOELPGCANAJ_MFIIEOJAIBO_OFFSET UNITYSDK_OFFSET(0x1084BD80)
#define MOELPGCANAJ_MPGBLIJKPOG_OFFSET UNITYSDK_OFFSET(0x1084BE10)
#define MOELPGCANAJ_PDCBOPIFDEC_OFFSET UNITYSDK_OFFSET(0x1084BDD0)
#define MOELPGCANAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1084BD30)

inline static constexpr unsigned int MOELPGCANAJ_TypeDefinitionIndex = 67172;

class MOELPGCANAJ : public ::HEIDIJMHNIO
{
public:
	::System::String* _HPLBDEJKGBC_k__BackingField; // 0x18
	::System::Single _GFJNNEPAKJI_k__BackingField; // 0x20
	::UnityEngine::Vector3 _DEOGIKMGEPA_k__BackingField; // 0x24
	::System::Single _ODHKPOEKIGC_k__BackingField; // 0x30
	::UnityEngine::Quaternion _LFGHFAJMFHO_k__BackingField; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOELPGCANAJ__CTOR_OFFSET))(this);
	}

	::System::String* EGMJIJPJENP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOELPGCANAJ_EGMJIJPJENP_OFFSET))(this);
	}

	::System::Void MFIIEOJAIBO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOELPGCANAJ_MFIIEOJAIBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DAHKCMFHFAB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOELPGCANAJ_DAHKCMFHFAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 AAODKFFMFPM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOELPGCANAJ_AAODKFFMFPM_OFFSET))(this);
	}

	::System::Single BGMBGIKICPB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOELPGCANAJ_BGMBGIKICPB_OFFSET))(this);
	}

	::System::Single PDCBOPIFDEC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOELPGCANAJ_PDCBOPIFDEC_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOELPGCANAJ_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void CEKFMKLJPND(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOELPGCANAJ_CEKFMKLJPND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CELOKNKEICF(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOELPGCANAJ_CELOKNKEICF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MPGBLIJKPOG(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOELPGCANAJ_MPGBLIJKPOG_OFFSET))(this, HNKPIJBBEMN);
	}
};
