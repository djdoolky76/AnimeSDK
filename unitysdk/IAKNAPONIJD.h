#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFGAEKMMHDA.h"
#include "unitysdk/PKKKGFJJDFF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

#define IAKNAPONIJD_DIBAEGLNIMI_OFFSET UNITYSDK_OFFSET(0x7EA690)
#define IAKNAPONIJD_EOJEJPFGAOH_OFFSET UNITYSDK_OFFSET(0x7EA600)
#define IAKNAPONIJD_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA570)
#define IAKNAPONIJD_LPDLJHMHAAE_OFFSET UNITYSDK_OFFSET(0x7EA5F0)

inline static constexpr unsigned int IAKNAPONIJD_TypeDefinitionIndex = 90881;

struct alignas(8) IAKNAPONIJD
{
	::FFGAEKMMHDA BHPADDHDCLL; // 0x10
	::PKKKGFJJDFF JFEDMBPPKAC; // 0x14
	::System::Nullable_1<::System::Int32> IHKNOJNAEJC; // 0x18

	/*
	::System::Boolean Equals(::IAKNAPONIJD AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IAKNAPONIJD))((::PBYTE)hIl2Cpp + IAKNAPONIJD_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void LPDLJHMHAAE(::PKKKGFJJDFF GHODEKMMBAC)
	{
		return ((::System::Void(*)(::PVOID, ::PKKKGFJJDFF))((::PBYTE)hIl2Cpp + IAKNAPONIJD_LPDLJHMHAAE_OFFSET))(this, GHODEKMMBAC);
	}

	::System::Void EOJEJPFGAOH(::System::Int32 AFIGEKDGGDN, ::System::Int32 BBDMNCGNJMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IAKNAPONIJD_EOJEJPFGAOH_OFFSET))(this, AFIGEKDGGDN, BBDMNCGNJMI);
	}

	::System::Void DIBAEGLNIMI(::FFGAEKMMHDA JECHJIDHEIL)
	{
		return ((::System::Void(*)(::PVOID, ::FFGAEKMMHDA))((::PBYTE)hIl2Cpp + IAKNAPONIJD_DIBAEGLNIMI_OFFSET))(this, JECHJIDHEIL);
	}
};
