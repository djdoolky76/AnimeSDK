#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGFCCIMNMEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x85E240)

inline static constexpr unsigned int AGFCCIMNMEC_TypeDefinitionIndex = 69851;

struct alignas(8) AGFCCIMNMEC
{
	::System::Int32 IFMBJEINIJC; // 0x10
	::UnityEngine::Bounds EGNGKLCFCCN; // 0x14
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Bounds>* PGEOGEJHCBK; // 0x30
	::System::Boolean IBFIOIEAFGP; // 0x38

	/*
	::System::Boolean Equals(::AGFCCIMNMEC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AGFCCIMNMEC))((::PBYTE)hIl2Cpp + AGFCCIMNMEC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
