#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLJKCCKCAM.h"
#include "unitysdk/FIJPJLILNFL.h"
#include "unitysdk/Foundation/AssetPath.h"

#define DFNKENCDPCC_ADPNNOBDFNO_OFFSET UNITYSDK_OFFSET(0x13AEE1D0)
#define DFNKENCDPCC_EANHKDHICFD_OFFSET UNITYSDK_OFFSET(0x13AEE190)
#define DFNKENCDPCC_IGPCNALEKKE_OFFSET UNITYSDK_OFFSET(0x13AEE1C0)
#define DFNKENCDPCC_IMCNKMJFFAG_OFFSET UNITYSDK_OFFSET(0x13AEE1A0)
#define DFNKENCDPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x13AEE1B0)

inline static constexpr unsigned int DFNKENCDPCC_TypeDefinitionIndex = 80728;

class DFNKENCDPCC : public ::ANLJKCCKCAM
{
public:
	::Foundation::AssetPath _JLMJEKLNLPF_k__BackingField; // 0x38
	::FIJPJLILNFL _CMJLNIFIKEE_k__BackingField; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNKENCDPCC__CTOR_OFFSET))(this);
	}

	::FIJPJLILNFL EANHKDHICFD()
	{
		return ((::FIJPJLILNFL(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNKENCDPCC_EANHKDHICFD_OFFSET))(this);
	}

	::System::Void IMCNKMJFFAG(::FIJPJLILNFL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIJPJLILNFL))((::PBYTE)hIl2Cpp + DFNKENCDPCC_IMCNKMJFFAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::AssetPath IGPCNALEKKE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNKENCDPCC_IGPCNALEKKE_OFFSET))(this);
	}

	::System::Void ADPNNOBDFNO(::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DFNKENCDPCC_ADPNNOBDFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
