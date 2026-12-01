#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define OPEBEBCDLPC_OLPJIPEAJAJ_OFFSET UNITYSDK_OFFSET(0x17A44DD0)

inline static constexpr unsigned int OPEBEBCDLPC_TypeDefinitionIndex = 80177;

struct alignas(8) OPEBEBCDLPC
{
	::System::String* HBECBIHICJP; // 0x10
	::System::String* EONLNJLAPPB; // 0x18

	/*
	static ::OPEBEBCDLPC OLPJIPEAJAJ(::System::Int32 CGCINKKBHJI)
	{
		return ((::OPEBEBCDLPC(*)(::System::Int32))((::PBYTE)hIl2Cpp + OPEBEBCDLPC_OLPJIPEAJAJ_OFFSET))(CGCINKKBHJI);
	}
	*/
};
