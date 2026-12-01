#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHPPNDBJDHB.h"
#include "unitysdk/System/DayOfWeek.h"
#include "unitysdk/GPEJLEDOOFF.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KLDNIKMMDEO_MMAPHGELLLF_OFFSET UNITYSDK_OFFSET(0x17452810)
#define KLDNIKMMDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x174237D0)

inline static constexpr unsigned int KLDNIKMMDEO_TypeDefinitionIndex = 15210;

class KLDNIKMMDEO : public ::GHPPNDBJDHB
{
public:
	::System::Collections::Generic::HashSet_1<::System::DayOfWeek>* _CMDBHMCLIMA_k__BackingField; // 0xC8

	::System::Void _ctor(::GPEJLEDOOFF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GPEJLEDOOFF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLDNIKMMDEO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::HashSet_1<::System::DayOfWeek>* MMAPHGELLLF()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::DayOfWeek>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDNIKMMDEO_MMAPHGELLLF_OFFSET))(this);
	}
};
