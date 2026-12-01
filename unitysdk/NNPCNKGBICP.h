#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NNPCNKGBICP_PEGEOCKNNEO_OFFSET UNITYSDK_OFFSET(0x11F45610)

inline static constexpr unsigned int NNPCNKGBICP_TypeDefinitionIndex = 92610;

struct alignas(8) NNPCNKGBICP
{
	::System::String* MELBJHJKNAA; // 0x10
	::System::Single FCFFLCKCDGC; // 0x18

	static ::System::Single PEGEOCKNNEO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + NNPCNKGBICP_PEGEOCKNNEO_OFFSET))();
	}
};
