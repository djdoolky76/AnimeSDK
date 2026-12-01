#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFMCCLOMMD.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/JFEPLMJJLPK.h"
#include "unitysdk/NDJMLGEEHAC.h"

class CHAAJCBNJCE;
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define PPEGODNOCPK_AAHFACPOILF_OFFSET UNITYSDK_OFFSET(0x1D0E4BE0)
#define PPEGODNOCPK_BCNMKILHMOP_OFFSET UNITYSDK_OFFSET(0x1D0E4B70)
#define PPEGODNOCPK_COHAEAADONN_OFFSET UNITYSDK_OFFSET(0x1D0E39A0)
#define PPEGODNOCPK_CPMEHKHLDCO_OFFSET UNITYSDK_OFFSET(0x1D0E49A0)
#define PPEGODNOCPK_IEEODFNMEKG_OFFSET UNITYSDK_OFFSET(0x1D0E45B0)
#define PPEGODNOCPK_LMFOPNFPMCI_OFFSET UNITYSDK_OFFSET(0x1D0E3E80)
#define PPEGODNOCPK_LMGNJAGHLDJ_OFFSET UNITYSDK_OFFSET(0x1D0E3D00)
#define PPEGODNOCPK_MCGBKIMHDMA_OFFSET UNITYSDK_OFFSET(0x1D0E3D60)
#define PPEGODNOCPK_NAHIJLLHPPM_OFFSET UNITYSDK_OFFSET(0x1D0E43C0)
#define PPEGODNOCPK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1D0E2DE0)
#define PPEGODNOCPK_PAOJFLLMOGL_OFFSET UNITYSDK_OFFSET(0x1D0E4890)
#define PPEGODNOCPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E3990)

inline static constexpr unsigned int PPEGODNOCPK_TypeDefinitionIndex = 78709;

class PPEGODNOCPK : public ::NDJMLGEEHAC
{
public:
	::PLAHMKIMBOO_1<::System::Int32>* LNCKLPGKDDD; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* KKBADDPCECP; // 0x90
	::PLAHMKIMBOO_1<::Foundation::AssetPath>* NDJPDOCPPDN; // 0x98
	::GANPOKIFOBM_1<::System::Boolean>* PEEFGHKGFNF; // 0xA0
	::PLAHMKIMBOO_1<::System::Boolean>* FCBHCLPBOMM; // 0xA8
	::PLAHMKIMBOO_1<::System::Single>* NHGJKOKNBHJ; // 0xB0
	::CHAAJCBNJCE* EJCACIHKBCA; // 0xB8
	::PLAHMKIMBOO_1<::System::Boolean>* MIJFHECBOBC; // 0xC0
	::OFFOKECEPFF_1<::System::UInt32>* GMGGHIOFJPL; // 0xC8
	::PLAHMKIMBOO_1<::System::Int32>* JLACJEKMAFL; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Int32 COHAEAADONN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_COHAEAADONN_OFFSET))(this);
	}

	::System::Void LMGNJAGHLDJ(::FMFMCCLOMMD EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::FMFMCCLOMMD))((::PBYTE)hIl2Cpp + PPEGODNOCPK_LMGNJAGHLDJ_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void MCGBKIMHDMA(::System::UInt32 KKBADDPCECP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPEGODNOCPK_MCGBKIMHDMA_OFFSET))(this, KKBADDPCECP);
	}

	::System::Boolean LMFOPNFPMCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_LMFOPNFPMCI_OFFSET))(this);
	}

	::System::Boolean NAHIJLLHPPM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_NAHIJLLHPPM_OFFSET))(this);
	}

	::System::Single IEEODFNMEKG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_IEEODFNMEKG_OFFSET))(this);
	}

	::Foundation::AssetPath PAOJFLLMOGL()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_PAOJFLLMOGL_OFFSET))(this);
	}

	::System::Int32 CPMEHKHLDCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_CPMEHKHLDCO_OFFSET))(this);
	}

	::System::Void BCNMKILHMOP(::System::Int32 LGPFJLLCMNP, ::JFEPLMJJLPK ANCHNLNHOKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JFEPLMJJLPK))((::PBYTE)hIl2Cpp + PPEGODNOCPK_BCNMKILHMOP_OFFSET))(this, LGPFJLLCMNP, ANCHNLNHOKH);
	}

	::System::Boolean AAHFACPOILF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEGODNOCPK_AAHFACPOILF_OFFSET))(this);
	}
};
