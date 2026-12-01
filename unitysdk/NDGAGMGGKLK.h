#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDGAGMGGKLK_FKNMEFOBFFE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NDGAGMGGKLK_HBPKMHDPDOI_OFFSET UNITYSDK_OFFSET(0x16EFADD0)
#define NDGAGMGGKLK_HLFCHIIGMBN_1_OFFSET UNITYSDK_OFFSET(0x16EFAA20)
#define NDGAGMGGKLK_HLFCHIIGMBN_OFFSET UNITYSDK_OFFSET(0x16EFA8B0)
#define NDGAGMGGKLK_ICABPJKLAHL_OFFSET UNITYSDK_OFFSET(0x16EFAB30)
#define NDGAGMGGKLK_KDMAGGDDFHJ_OFFSET UNITYSDK_OFFSET(0x16EFAD10)
#define NDGAGMGGKLK_KHEOMFMAOHM_OFFSET UNITYSDK_OFFSET(0x16EFB2E0)
#define NDGAGMGGKLK_LMOHBNEOLDI_OFFSET UNITYSDK_OFFSET(0x16EFB200)
#define NDGAGMGGKLK_NMINJNDOMNA_OFFSET UNITYSDK_OFFSET(0x16EFA7D0)

inline static constexpr unsigned int NDGAGMGGKLK_TypeDefinitionIndex = 50564;

class NDGAGMGGKLK : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 NMINJNDOMNA(::UnityEngine::Vector3 IHJAONBCFKF)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_NMINJNDOMNA_OFFSET))(IHJAONBCFKF);
	}

	static ::UnityEngine::Vector3 HLFCHIIGMBN(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_HLFCHIIGMBN_OFFSET))(JOMFADIEDAC);
	}

	static ::UnityEngine::Vector3 ICABPJKLAHL(::UnityEngine::Vector3 JOMFADIEDAC, ::NDGAGMGGKLK_FKNMEFOBFFE HMIDMOPPMMN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::NDGAGMGGKLK_FKNMEFOBFFE))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_ICABPJKLAHL_OFFSET))(JOMFADIEDAC, HMIDMOPPMMN);
	}

	static ::UnityEngine::Vector3 KDMAGGDDFHJ(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_KDMAGGDDFHJ_OFFSET))(JOMFADIEDAC);
	}

	static ::UnityEngine::Vector3 HLFCHIIGMBN_1(::System::Single GCLGPANBPLF, ::System::Single EMEFJDNAMFC, ::System::Single PDOHMDDLEKC)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_HLFCHIIGMBN_1_OFFSET))(GCLGPANBPLF, EMEFJDNAMFC, PDOHMDDLEKC);
	}

	static ::UnityEngine::Vector3 HBPKMHDPDOI(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 ELPIGBIIKML, ::UnityEngine::Vector3 MMDNPCKDOBO, ::UnityEngine::Vector3 DAEIFJNDCMM, ::UnityEngine::Vector3 FDHLICLDGGK, ::UnityEngine::Vector3 CPGFAIAIMCG, ::UnityEngine::Vector3 CNFAHIICGND)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_HBPKMHDPDOI_OFFSET))(JOMFADIEDAC, ELPIGBIIKML, MMDNPCKDOBO, DAEIFJNDCMM, FDHLICLDGGK, CPGFAIAIMCG, CNFAHIICGND);
	}

	static ::UnityEngine::Vector3 LMOHBNEOLDI(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_LMOHBNEOLDI_OFFSET))(JOMFADIEDAC);
	}

	static ::UnityEngine::Vector3 KHEOMFMAOHM(::UnityEngine::Vector3 JOMFADIEDAC, ::NDGAGMGGKLK_FKNMEFOBFFE HMIDMOPPMMN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::NDGAGMGGKLK_FKNMEFOBFFE))((::PBYTE)hIl2Cpp + NDGAGMGGKLK_KHEOMFMAOHM_OFFSET))(JOMFADIEDAC, HMIDMOPPMMN);
	}
};
