#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAEFAECCHPA.h"
#include "unitysdk/HFIIIOCOIMP.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICPJMNIANOI_FFNJKOLOJPK_OFFSET UNITYSDK_OFFSET(0x178189A0)
#define ICPJMNIANOI__CTOR_OFFSET UNITYSDK_OFFSET(0x178188C0)

inline static constexpr unsigned int ICPJMNIANOI_TypeDefinitionIndex = 13459;

class ICPJMNIANOI : public ::KAEFAECCHPA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _PKIAMCFAIGO_k__BackingField; // 0x38

	::System::Void _ctor(::HFIIIOCOIMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HFIIIOCOIMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ICPJMNIANOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FFNJKOLOJPK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPJMNIANOI_FFNJKOLOJPK_OFFSET))(this);
	}
};
