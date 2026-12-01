#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFGJNBEDO.h"
#include "unitysdk/MoleMole/CommandLineGraphicsSetting.h"

class FAHCIJENFNO;
namespace MoleMole { class CommandLinePerformanceSetting; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJJPKKDNPIM_CDBGBJGEKJP_OFFSET UNITYSDK_OFFSET(0x13608B80)
#define MJJPKKDNPIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x136084C0)
#define MJJPKKDNPIM_DNECNMEPIAF_OFFSET UNITYSDK_OFFSET(0x13608B70)
#define MJJPKKDNPIM_EBPPLPJCHOG_OFFSET UNITYSDK_OFFSET(0x13608920)
#define MJJPKKDNPIM_ENENKKOCPGK_OFFSET UNITYSDK_OFFSET(0x13608B90)
#define MJJPKKDNPIM_GGMBKPBPEKL_OFFSET UNITYSDK_OFFSET(0x136087E0)
#define MJJPKKDNPIM_GLIGHKOGJJH_OFFSET UNITYSDK_OFFSET(0x13608740)
#define MJJPKKDNPIM_IHKGMHKPPNI_OFFSET UNITYSDK_OFFSET(0x13608240)
#define MJJPKKDNPIM_KKCGOAENAIK_OFFSET UNITYSDK_OFFSET(0x13608850)
#define MJJPKKDNPIM_LHLADGFMOKI_OFFSET UNITYSDK_OFFSET(0x13608750)
#define MJJPKKDNPIM_MIBKFPOMHEP_OFFSET UNITYSDK_OFFSET(0x136087D0)
#define MJJPKKDNPIM_MKJGGLMIBFJ_OFFSET UNITYSDK_OFFSET(0x136082D0)
#define MJJPKKDNPIM_ONCREATE_OFFSET UNITYSDK_OFFSET(0x13608030)
#define MJJPKKDNPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x136086B0)

inline static constexpr unsigned int MJJPKKDNPIM_TypeDefinitionIndex = 58081;

class MJJPKKDNPIM
{
public:
	::System::Collections::Generic::Dictionary_2<::LGMFGJNBEDO, ::FAHCIJENFNO*>* AMGBLKDFEJA; // 0x10
	::Il2CppArray<::System::String*>* CCAJAPDOKAG; // 0x18
	::FAHCIJENFNO* _HMNHDIIMAIA_k__BackingField; // 0x20
	::LGMFGJNBEDO _BLPPLDLHKNE_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_DISPOSE_OFFSET))(this);
	}

	::FAHCIJENFNO* GLIGHKOGJJH()
	{
		return ((::FAHCIJENFNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_GLIGHKOGJJH_OFFSET))(this);
	}

	::System::Boolean LHLADGFMOKI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_LHLADGFMOKI_OFFSET))(this);
	}

	::LGMFGJNBEDO IHKGMHKPPNI()
	{
		return ((::LGMFGJNBEDO(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_IHKGMHKPPNI_OFFSET))(this);
	}

	::System::Void MIBKFPOMHEP(::FAHCIJENFNO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FAHCIJENFNO*))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_MIBKFPOMHEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::CommandLinePerformanceSetting* GGMBKPBPEKL()
	{
		return ((::MoleMole::CommandLinePerformanceSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_GGMBKPBPEKL_OFFSET))(this);
	}

	::System::Boolean KKCGOAENAIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_KKCGOAENAIK_OFFSET))(this);
	}

	::System::Void DNECNMEPIAF(::LGMFGJNBEDO HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LGMFGJNBEDO))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_DNECNMEPIAF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::CommandLineGraphicsSetting EBPPLPJCHOG()
	{
		return ((::MoleMole::CommandLineGraphicsSetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_EBPPLPJCHOG_OFFSET))(this);
	}

	::FAHCIJENFNO* MKJGGLMIBFJ(::LGMFGJNBEDO EDLHIBBHHIK)
	{
		return ((::FAHCIJENFNO*(*)(::PVOID, ::LGMFGJNBEDO))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_MKJGGLMIBFJ_OFFSET))(this, EDLHIBBHHIK);
	}

	::LGMFGJNBEDO CDBGBJGEKJP()
	{
		return ((::LGMFGJNBEDO(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_CDBGBJGEKJP_OFFSET))(this);
	}

	::System::Boolean ENENKKOCPGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJPKKDNPIM_ENENKKOCPGK_OFFSET))(this);
	}
};
