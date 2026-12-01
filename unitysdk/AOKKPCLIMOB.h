#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOKKPCLIMOB_NDJKLHDENIE.h"
#include "unitysdk/System/ValueType.h"

#define AOKKPCLIMOB_BAOCKFHFGDB_OFFSET UNITYSDK_OFFSET(0x405370)
#define AOKKPCLIMOB_HICNBJBBEDH_OFFSET UNITYSDK_OFFSET(0x771270)
#define AOKKPCLIMOB_HPGHKOCCPHH_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define AOKKPCLIMOB_LDLBEPJENCD_OFFSET UNITYSDK_OFFSET(0x38C830)
#define AOKKPCLIMOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x179DEE90)
#define AOKKPCLIMOB__CTOR_OFFSET UNITYSDK_OFFSET(0x405360)

inline static constexpr unsigned int AOKKPCLIMOB_TypeDefinitionIndex = 72664;

struct alignas(4) AOKKPCLIMOB
{
	static ::AOKKPCLIMOB* StaticGet_CCEECIOJPNO()
	{
		return (::AOKKPCLIMOB*)Il2CppClass::FromTypeDefinitionIndex(AOKKPCLIMOB_TypeDefinitionIndex)->GetStaticField(0xEAA0);
	}
	::AOKKPCLIMOB_NDJKLHDENIE _GBHOGIOMLHL_k__BackingField; // 0x10
	::System::Single _FDHADKPEBHJ_k__BackingField; // 0x14

	::System::Void _ctor(::AOKKPCLIMOB_NDJKLHDENIE IMIGJMJDNIP, ::System::Single IJIFFMIGOEJ)
	{
		return ((::System::Void(*)(::PVOID, ::AOKKPCLIMOB_NDJKLHDENIE, ::System::Single))((::PBYTE)hIl2Cpp + AOKKPCLIMOB__CTOR_OFFSET))(this, IMIGJMJDNIP, IJIFFMIGOEJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOKKPCLIMOB__CCTOR_OFFSET))();
	}

	::System::Void LDLBEPJENCD(::AOKKPCLIMOB_NDJKLHDENIE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AOKKPCLIMOB_NDJKLHDENIE))((::PBYTE)hIl2Cpp + AOKKPCLIMOB_LDLBEPJENCD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BAOCKFHFGDB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKKPCLIMOB_BAOCKFHFGDB_OFFSET))(this);
	}

	::System::Void HICNBJBBEDH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AOKKPCLIMOB_HICNBJBBEDH_OFFSET))(this, HNKPIJBBEMN);
	}

	::AOKKPCLIMOB_NDJKLHDENIE HPGHKOCCPHH()
	{
		return ((::AOKKPCLIMOB_NDJKLHDENIE(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKKPCLIMOB_HPGHKOCCPHH_OFFSET))(this);
	}
};
