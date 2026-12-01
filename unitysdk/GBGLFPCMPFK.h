#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GBGLFPCMPFK__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int GBGLFPCMPFK_TypeDefinitionIndex = 87365;

struct alignas(8) GBGLFPCMPFK
{
	::System::String* KOECHGAGAFO; // 0x10
	::System::String* JHMIGOHIEBO; // 0x18

	::System::Void _ctor(::System::String* DJJJDAMHBGJ, ::System::String* JHMIGOHIEBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GBGLFPCMPFK__CTOR_OFFSET))(this, DJJJDAMHBGJ, JHMIGOHIEBO);
	}
};
