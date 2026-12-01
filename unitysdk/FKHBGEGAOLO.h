#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAPMFPNPFLH.h"
#include "unitysdk/PJGGJCLACGP.h"

class MFMJJPPCBLI;
namespace System { class Object; }

#define FKHBGEGAOLO_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x16DE75F0)
#define FKHBGEGAOLO_GBOGGAEIDMM_OFFSET UNITYSDK_OFFSET(0x16DE75C0)
#define FKHBGEGAOLO_OGOLAFIBLML_OFFSET UNITYSDK_OFFSET(0x16DE75D0)
#define FKHBGEGAOLO_PDFBFPAENID_OFFSET UNITYSDK_OFFSET(0x16DE7610)
#define FKHBGEGAOLO__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE75B0)

inline static constexpr unsigned int FKHBGEGAOLO_TypeDefinitionIndex = 10076;

class FKHBGEGAOLO : public ::GAPMFPNPFLH
{
public:
	::Il2CppArray<::System::Object*>* _AFBMOPNHMLF_k__BackingField; // 0x58
	::System::Int32 _GKNBELODKOJ_k__BackingField; // 0x60

	::System::Void _ctor(::PJGGJCLACGP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJGGJCLACGP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FKHBGEGAOLO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void GBOGGAEIDMM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_GBOGGAEIDMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OGOLAFIBLML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_OGOLAFIBLML_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void PDFBFPAENID(::Il2CppArray<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_PDFBFPAENID_OFFSET))(this, HNKPIJBBEMN);
	}
};
