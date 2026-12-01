#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGLAPKDIHHE;

#define LNDMHMPEIBC_AIPLPEBAMNI_OFFSET UNITYSDK_OFFSET(0x206CD7B0)
#define LNDMHMPEIBC_BJDDDOHPBJL_OFFSET UNITYSDK_OFFSET(0x206CD830)
#define LNDMHMPEIBC_IFCHAIHGCDM_OFFSET UNITYSDK_OFFSET(0x206CD7D0)
#define LNDMHMPEIBC_LBPNOLAMGHA_OFFSET UNITYSDK_OFFSET(0x206CD7C0)
#define LNDMHMPEIBC_LCBCKMKOIIJ_OFFSET UNITYSDK_OFFSET(0x206CD7A0)
#define LNDMHMPEIBC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x206CD740)
#define LNDMHMPEIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x206CD790)

inline static constexpr unsigned int LNDMHMPEIBC_TypeDefinitionIndex = 29701;

class LNDMHMPEIBC : public ::System::Object
{
public:
	::AGLAPKDIHHE* JKJIKGEGFCD; // 0x10
	::System::Int32 _MKBJCLJOHLG_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHMPEIBC__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHMPEIBC_OCBKAGJIFII_OFFSET))(this);
	}

	::AGLAPKDIHHE* LCBCKMKOIIJ()
	{
		return ((::AGLAPKDIHHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHMPEIBC_LCBCKMKOIIJ_OFFSET))(this);
	}

	::System::Int32 AIPLPEBAMNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHMPEIBC_AIPLPEBAMNI_OFFSET))(this);
	}

	::System::Void LBPNOLAMGHA(::AGLAPKDIHHE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + LNDMHMPEIBC_LBPNOLAMGHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt64 IFCHAIHGCDM()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMHMPEIBC_IFCHAIHGCDM_OFFSET))(this);
	}

	::System::Void BJDDDOHPBJL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNDMHMPEIBC_BJDDDOHPBJL_OFFSET))(this, HNKPIJBBEMN);
	}
};
