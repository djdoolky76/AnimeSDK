#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NALIMIKHPAB.h"
#include "unitysdk/OOPENIOFDCM.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EHOBLKIAKLI_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x156AEDF0)
#define EHOBLKIAKLI__CTOR_OFFSET UNITYSDK_OFFSET(0x156AED10)

inline static constexpr unsigned int EHOBLKIAKLI_TypeDefinitionIndex = 47887;

class EHOBLKIAKLI : public ::NALIMIKHPAB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _MOKPIBPMOHL_k__BackingField; // 0x40

	::System::Void _ctor(::OOPENIOFDCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOPENIOFDCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EHOBLKIAKLI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MNHFCLKDONM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHOBLKIAKLI_MNHFCLKDONM_OFFSET))(this);
	}
};
