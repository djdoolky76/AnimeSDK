#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHHDHNNJDD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IPHOOFAEGLJ.h"
#include "unitysdk/KFCDONADAMH_INPDPBBOICM.h"

class MKDEMBPKEMK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJGLLPOCFJF_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1628D910)
#define JJGLLPOCFJF_FDNDFBJMBID_OFFSET UNITYSDK_OFFSET(0x1628D8D0)
#define JJGLLPOCFJF_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x1628DB90)
#define JJGLLPOCFJF_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x1628DCD0)
#define JJGLLPOCFJF_IIOJDDHFDMA_OFFSET UNITYSDK_OFFSET(0x1628DDF0)
#define JJGLLPOCFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1628DD30)

inline static constexpr unsigned int JJGLLPOCFJF_TypeDefinitionIndex = 41342;

class JJGLLPOCFJF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* LKDDIJHDIDC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGLLPOCFJF__CTOR_OFFSET))(this);
	}

	::DFHHDHNNJDD FDNDFBJMBID()
	{
		return ((::DFHHDHNNJDD(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGLLPOCFJF_FDNDFBJMBID_OFFSET))(this);
	}

	::System::Void AOMOFJPKLFK(::KFCDONADAMH_INPDPBBOICM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDONADAMH_INPDPBBOICM&))((::PBYTE)hIl2Cpp + JJGLLPOCFJF_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void FHCPOAENJDB(::MKDEMBPKEMK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MKDEMBPKEMK*))((::PBYTE)hIl2Cpp + JJGLLPOCFJF_FHCPOAENJDB_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FOMLABKAFGI(::System::UInt32 EHHOLEMPBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JJGLLPOCFJF_FOMLABKAFGI_OFFSET))(this, EHHOLEMPBHJ);
	}

	::System::Boolean IIOJDDHFDMA(::System::UInt32 PJHHBCIJIAM, ::IPHOOFAEGLJ& NGLIEGDCCKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::IPHOOFAEGLJ&))((::PBYTE)hIl2Cpp + JJGLLPOCFJF_IIOJDDHFDMA_OFFSET))(this, PJHHBCIJIAM, NGLIEGDCCKA);
	}
};
