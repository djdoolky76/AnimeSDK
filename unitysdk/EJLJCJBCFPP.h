#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/NHCHDFBNAJL.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define EJLJCJBCFPP_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x81E8B0)
#define EJLJCJBCFPP_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EJLJCJBCFPP_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EJLJCJBCFPP_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x764190)
#define EJLJCJBCFPP_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EJLJCJBCFPP_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x81E8C0)
#define EJLJCJBCFPP_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define EJLJCJBCFPP__CTOR_OFFSET UNITYSDK_OFFSET(0x81E920)

inline static constexpr unsigned int EJLJCJBCFPP_TypeDefinitionIndex = 74620;

struct alignas(4) EJLJCJBCFPP
{
	::MoleMole::LanguageVoiceType KDFFHMFBMDC; // 0x10
	::System::UInt32 DPCHJIKOBBK; // 0x14
	::NHCHDFBNAJL DEKADDPALKF; // 0x18
	::System::Boolean APEOJLBHIED; // 0x1C
	::AKRESULT DFODBPJCNLA; // 0x1D

	::System::Void _ctor(::MoleMole::LanguageVoiceType AHOIOMFNLAC, ::System::UInt32 OGDFPBPCOJO, ::NHCHDFBNAJL EDALFMBIOBI, ::System::Boolean IGLAFNGHCFL, ::AKRESULT FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageVoiceType, ::System::UInt32, ::NHCHDFBNAJL, ::System::Boolean, ::AKRESULT))((::PBYTE)hIl2Cpp + EJLJCJBCFPP__CTOR_OFFSET))(this, AHOIOMFNLAC, OGDFPBPCOJO, EDALFMBIOBI, IGLAFNGHCFL, FEJGHKDKIIL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLJCJBCFPP_OJDBLADOKEP_OFFSET))(this);
	}
};
