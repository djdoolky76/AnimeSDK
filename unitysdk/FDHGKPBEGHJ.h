#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class FJDHFOKIAAH;

#define FDHGKPBEGHJ_KMGDDFDAKLJ_OFFSET UNITYSDK_OFFSET(0x6FED00)
#define FDHGKPBEGHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int FDHGKPBEGHJ_TypeDefinitionIndex = 98125;

struct alignas(4) FDHGKPBEGHJ
{
	::System::Int32 CNEAIIJNAMA; // 0x10

	::System::Void _ctor(::System::Int32 CNEAIIJNAMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDHGKPBEGHJ__CTOR_OFFSET))(this, CNEAIIJNAMA);
	}

	::System::Boolean KMGDDFDAKLJ(::FJDHFOKIAAH* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + FDHGKPBEGHJ_KMGDDFDAKLJ_OFFSET))(this, BPCOEFHKJDL);
	}
};
