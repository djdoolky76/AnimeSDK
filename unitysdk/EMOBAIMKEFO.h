#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKJMKCBIKCI.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMOBAIMKEFO_ECADGJNGKPD_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define EMOBAIMKEFO_EIBOIJMDFNB_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define EMOBAIMKEFO_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x8D7600)

inline static constexpr unsigned int EMOBAIMKEFO_TypeDefinitionIndex = 99106;

struct alignas(8) EMOBAIMKEFO
{
	::System::Collections::Generic::List_1<::JKJMKCBIKCI>* AOCIBBOJAMB; // 0x10
	::System::UInt32 _MIOCAFLAOGA_k__BackingField; // 0x18

	::System::UInt32 ECADGJNGKPD()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOBAIMKEFO_ECADGJNGKPD_OFFSET))(this);
	}

	::System::Void EIBOIJMDFNB(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EMOBAIMKEFO_EIBOIJMDFNB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOBAIMKEFO_HGIACFPEPKO_OFFSET))(this);
	}
};
