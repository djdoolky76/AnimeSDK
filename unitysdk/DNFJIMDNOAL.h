#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CameraShotData_ShotAttachOffsetData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JDGHLAHAEKE;
class NPMDJLIFFLE;

#define DNFJIMDNOAL_ANIOONLJEJF_OFFSET UNITYSDK_OFFSET(0x815CC0)
#define DNFJIMDNOAL_GGOBIOOHOKG_OFFSET UNITYSDK_OFFSET(0x16D21D80)
#define DNFJIMDNOAL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x815CF0)
#define DNFJIMDNOAL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x815C40)
#define DNFJIMDNOAL_PKLCOPBMNHH_OFFSET UNITYSDK_OFFSET(0x16D22410)

inline static constexpr unsigned int DNFJIMDNOAL_TypeDefinitionIndex = 78179;

struct alignas(8) DNFJIMDNOAL
{
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x10
	::MoleMole::CameraShotData_ShotAttachOffsetData IHJMJANIDAH; // 0x18
	::MoleMole::CameraShotData_ShotAttachOffsetData IENFFBJAHBM; // 0x38
	::UnityEngine::Vector3 GLKPHLPOLDM; // 0x58
	::UnityEngine::Vector3 NCHMNPNOCMC; // 0x64

	static ::UnityEngine::Vector3 GGOBIOOHOKG(::UnityEngine::Vector3 GIFCPDNJLIG, ::NPMDJLIFFLE* HFPALBLPPOO, ::MoleMole::CameraShotData_ShotAttachOffsetData HLJKMMMIDJI, ::MoleMole::CameraShotData_ShotAttachOffsetData IIGKFBKAJLB, ::UnityEngine::Vector3 GKLNFJILFII)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::NPMDJLIFFLE*, ::MoleMole::CameraShotData_ShotAttachOffsetData, ::MoleMole::CameraShotData_ShotAttachOffsetData, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DNFJIMDNOAL_GGOBIOOHOKG_OFFSET))(GIFCPDNJLIG, HFPALBLPPOO, HLJKMMMIDJI, IIGKFBKAJLB, GKLNFJILFII);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFJIMDNOAL_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Vector3 ANIOONLJEJF(::UnityEngine::Vector3 GIFCPDNJLIG)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DNFJIMDNOAL_ANIOONLJEJF_OFFSET))(this, GIFCPDNJLIG);
	}

	::System::Void KEEAOKKEBJL(::JDGHLAHAEKE* MDGNKOIMIDJ, ::UnityEngine::Vector3 GIFCPDNJLIG, ::MoleMole::CameraShotData_ShotAttachOffsetData HLJKMMMIDJI, ::MoleMole::CameraShotData_ShotAttachOffsetData IIGKFBKAJLB, ::UnityEngine::Vector3 GKLNFJILFII)
	{
		return ((::System::Void(*)(::PVOID, ::JDGHLAHAEKE*, ::UnityEngine::Vector3, ::MoleMole::CameraShotData_ShotAttachOffsetData, ::MoleMole::CameraShotData_ShotAttachOffsetData, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DNFJIMDNOAL_KEEAOKKEBJL_OFFSET))(this, MDGNKOIMIDJ, GIFCPDNJLIG, HLJKMMMIDJI, IIGKFBKAJLB, GKLNFJILFII);
	}

	static ::System::Single PKLCOPBMNHH(::NPMDJLIFFLE* DMHKJBIFBJC, ::MoleMole::CameraShotData_ShotAttachOffsetData NHLEMNDFLGG, ::System::Single BHOHAIBLFHD, ::System::Int32 NMHOAPPNBPF)
	{
		return ((::System::Single(*)(::NPMDJLIFFLE*, ::MoleMole::CameraShotData_ShotAttachOffsetData, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DNFJIMDNOAL_PKLCOPBMNHH_OFFSET))(DMHKJBIFBJC, NHLEMNDFLGG, BHOHAIBLFHD, NMHOAPPNBPF);
	}
};
