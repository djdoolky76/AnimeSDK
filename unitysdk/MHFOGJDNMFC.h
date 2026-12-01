#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class HJPFDGBNBFB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHFOGJDNMFC_ALLAIKNIJHJ_OFFSET UNITYSDK_OFFSET(0x9CCD00)
#define MHFOGJDNMFC_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x9CCDC0)
#define MHFOGJDNMFC_NBFPKCGHGGP_OFFSET UNITYSDK_OFFSET(0x9CCD10)

inline static constexpr unsigned int MHFOGJDNMFC_TypeDefinitionIndex = 29789;

struct alignas(8) MHFOGJDNMFC
{
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJPFDGBNBFB*>* LDNEJDEFKCG; // 0x10

	::System::Void ALLAIKNIJHJ(::HJPFDGBNBFB* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::HJPFDGBNBFB*))((::PBYTE)hIl2Cpp + MHFOGJDNMFC_ALLAIKNIJHJ_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Boolean NBFPKCGHGGP(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHFOGJDNMFC_NBFPKCGHGGP_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFOGJDNMFC_HGIACFPEPKO_OFFSET))(this);
	}
};
