#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"

#define IHMJOKNLFMJ_AKEDJJBEGCK_OFFSET UNITYSDK_OFFSET(0x4F9020)
#define IHMJOKNLFMJ_CAAFHBBEFCO_OFFSET UNITYSDK_OFFSET(0x396880)
#define IHMJOKNLFMJ_DCCCMMALHBF_OFFSET UNITYSDK_OFFSET(0x4F95E0)
#define IHMJOKNLFMJ_EFBJOFMGJBF_OFFSET UNITYSDK_OFFSET(0x3F6A10)
#define IHMJOKNLFMJ_EHKEHLIMHAI_OFFSET UNITYSDK_OFFSET(0x4F9330)
#define IHMJOKNLFMJ_FBNPDKAHDKJ_1_OFFSET UNITYSDK_OFFSET(0x4F95B0)
#define IHMJOKNLFMJ_FBNPDKAHDKJ_OFFSET UNITYSDK_OFFSET(0x4F9170)
#define IHMJOKNLFMJ_GMFGGIEDICO_OFFSET UNITYSDK_OFFSET(0x4F9270)
#define IHMJOKNLFMJ_IOPMPIDLMCM_OFFSET UNITYSDK_OFFSET(0x4F9430)
#define IHMJOKNLFMJ_KCLGBIMLHJG_OFFSET UNITYSDK_OFFSET(0x4F90A0)
#define IHMJOKNLFMJ_KFDKPGKJOAJ_OFFSET UNITYSDK_OFFSET(0x4F9000)
#define IHMJOKNLFMJ_KGDOKILPNGM_OFFSET UNITYSDK_OFFSET(0x4F9320)
#define IHMJOKNLFMJ_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x4F9520)
#define IHMJOKNLFMJ_NFFLMAAHIHM_OFFSET UNITYSDK_OFFSET(0x4F9490)
#define IHMJOKNLFMJ_NLFMDMDANKK_OFFSET UNITYSDK_OFFSET(0xD055420)
#define IHMJOKNLFMJ_PBHHEJKAALF_OFFSET UNITYSDK_OFFSET(0x4F93B0)
#define IHMJOKNLFMJ_PPGKBPMIJEA_OFFSET UNITYSDK_OFFSET(0x4F9010)

inline static constexpr unsigned int IHMJOKNLFMJ_TypeDefinitionIndex = 76996;

struct alignas(4) IHMJOKNLFMJ
{
	::UnityEngine::Vector3 LBIBNCKJAOE; // 0x10
	::UnityEngine::Vector3 GFOAEPAOLGP; // 0x1C

	::System::Void KFDKPGKJOAJ(::System::Single KFPIFLFBEAG, ::System::Single ALBDDMFJPAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_KFDKPGKJOAJ_OFFSET))(this, KFPIFLFBEAG, ALBDDMFJPAD);
	}

	::System::Boolean PPGKBPMIJEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_PPGKBPMIJEA_OFFSET))(this);
	}

	static ::System::Boolean NLFMDMDANKK(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::UnityEngine::Vector3 GOPGFMPGLAA, ::UnityEngine::Vector3 MHPFMEMMLOO, ::UnityEngine::Vector3& HCEPCEEPOMJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_NLFMDMDANKK_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, MHPFMEMMLOO, HCEPCEEPOMJ);
	}

	::System::Void AKEDJJBEGCK(::UnityEngine::Vector3 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_AKEDJJBEGCK_OFFSET))(this, PLKLDCKINMA);
	}

	::UnityEngine::Vector3 EFBJOFMGJBF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_EFBJOFMGJBF_OFFSET))(this);
	}

	::UnityEngine::Vector3 KCLGBIMLHJG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_KCLGBIMLHJG_OFFSET))(this);
	}

	::System::Boolean FBNPDKAHDKJ(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::UnityEngine::Vector3& HCEPCEEPOMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_FBNPDKAHDKJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, HCEPCEEPOMJ);
	}

	::System::Void GMFGGIEDICO(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_GMFGGIEDICO_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Boolean KGDOKILPNGM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_KGDOKILPNGM_OFFSET))(this);
	}

	::System::Void EHKEHLIMHAI(::System::Single JIFKLPMPILA, ::UnityEngine::Color FMPOIEBNLFK, ::System::Boolean LBKJBMOHPFI, ::System::Boolean HKPPAOOAJIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_EHKEHLIMHAI_OFFSET))(this, JIFKLPMPILA, FMPOIEBNLFK, LBKJBMOHPFI, HKPPAOOAJIN);
	}

	::UnityEngine::Vector3 CAAFHBBEFCO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_CAAFHBBEFCO_OFFSET))(this);
	}

	::System::Void PBHHEJKAALF(::UnityEngine::Vector3 MGCHIPOCFEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_PBHHEJKAALF_OFFSET))(this, MGCHIPOCFEC);
	}

	::System::Boolean IOPMPIDLMCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_IOPMPIDLMCM_OFFSET))(this);
	}

	::System::Single NFFLMAAHIHM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_NFFLMAAHIHM_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_KLOIOCDONJE_OFFSET))(this);
	}

	/*
	::System::Boolean FBNPDKAHDKJ_1(::IHMJOKNLFMJ AOPHIDFBDCK, ::UnityEngine::Vector3& HCEPCEEPOMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHMJOKNLFMJ, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_FBNPDKAHDKJ_1_OFFSET))(this, AOPHIDFBDCK, HCEPCEEPOMJ);
	}
	*/

	::System::Void DCCCMMALHBF(::UnityEngine::Vector3 DLKFGBDLMKG, ::System::Single AADNDONCICJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IHMJOKNLFMJ_DCCCMMALHBF_OFFSET))(this, DLKFGBDLMKG, AADNDONCICJ);
	}
};
