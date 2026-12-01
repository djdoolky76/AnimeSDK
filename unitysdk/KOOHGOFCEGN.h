#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLJKCCKCAM.h"
#include "unitysdk/FIJPJLILNFL.h"
#include "unitysdk/Foundation/AssetPath.h"

#define KOOHGOFCEGN_ADPNNOBDFNO_OFFSET UNITYSDK_OFFSET(0x135D8DE0)
#define KOOHGOFCEGN_EANHKDHICFD_OFFSET UNITYSDK_OFFSET(0x135D8DA0)
#define KOOHGOFCEGN_IGPCNALEKKE_OFFSET UNITYSDK_OFFSET(0x135D8DD0)
#define KOOHGOFCEGN_IMCNKMJFFAG_OFFSET UNITYSDK_OFFSET(0x135D8DB0)
#define KOOHGOFCEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x135D8DC0)

inline static constexpr unsigned int KOOHGOFCEGN_TypeDefinitionIndex = 90573;

class KOOHGOFCEGN : public ::ANLJKCCKCAM
{
public:
	::Foundation::AssetPath _JLMJEKLNLPF_k__BackingField; // 0x38
	::FIJPJLILNFL _CMJLNIFIKEE_k__BackingField; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHGOFCEGN__CTOR_OFFSET))(this);
	}

	::FIJPJLILNFL EANHKDHICFD()
	{
		return ((::FIJPJLILNFL(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHGOFCEGN_EANHKDHICFD_OFFSET))(this);
	}

	::System::Void IMCNKMJFFAG(::FIJPJLILNFL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIJPJLILNFL))((::PBYTE)hIl2Cpp + KOOHGOFCEGN_IMCNKMJFFAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::AssetPath IGPCNALEKKE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOHGOFCEGN_IGPCNALEKKE_OFFSET))(this);
	}

	::System::Void ADPNNOBDFNO(::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + KOOHGOFCEGN_ADPNNOBDFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
