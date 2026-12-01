#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CLNEMNOMICG_AIFFMPPCMDJ_OFFSET UNITYSDK_OFFSET(0x86D3A0)
#define CLNEMNOMICG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x86D390)
#define CLNEMNOMICG_EQUALS_OFFSET UNITYSDK_OFFSET(0x86D2E0)
#define CLNEMNOMICG_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x86D480)

inline static constexpr unsigned int CLNEMNOMICG_TypeDefinitionIndex = 58087;

struct alignas(4) CLNEMNOMICG
{
	::System::Single BPOIMBCGOJI; // 0x10
	::System::Int32 JOCCDBMIOKG; // 0x14
	::System::Int32 EMLAIENBAFI; // 0x18
	::System::Int32 BNKANHJJFFA; // 0x1C

	/*
	::System::Boolean Equals(::CLNEMNOMICG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CLNEMNOMICG))((::PBYTE)hIl2Cpp + CLNEMNOMICG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CLNEMNOMICG_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Int32 AIFFMPPCMDJ(::CLNEMNOMICG AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::CLNEMNOMICG))((::PBYTE)hIl2Cpp + CLNEMNOMICG_AIFFMPPCMDJ_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CLNEMNOMICG_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
