#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLBKMEMFEKA.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/NameValueSortedArray_1.h"
#include "unitysdk/OGHJDOCJMDK.h"

class OHMCBFFKOAA;

#define EIHHLIEBPCL_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x876120)
#define EIHHLIEBPCL_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EIHHLIEBPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int EIHHLIEBPCL_TypeDefinitionIndex = 73658;

struct alignas(4) EIHHLIEBPCL
{
	::LLBKMEMFEKA ILGKGPBINND; // 0x10

	::System::Void _ctor(::Foundation::NameValueSortedArray_1<::OGHJDOCJMDK> OLDHAKFIDPP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NameValueSortedArray_1<::OGHJDOCJMDK>))((::PBYTE)hIl2Cpp + EIHHLIEBPCL__CTOR_OFFSET))(this, OLDHAKFIDPP);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHHLIEBPCL_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::OHMCBFFKOAA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OHMCBFFKOAA*))((::PBYTE)hIl2Cpp + EIHHLIEBPCL_ILENMDENOMI_OFFSET))(this, JFOCNGJBBPF);
	}
};
