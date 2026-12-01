#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define OGBEGJDPEFG_FHNDBDAKOBK__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int OGBEGJDPEFG_FHNDBDAKOBK_TypeDefinitionIndex = 93992;

struct alignas(8) OGBEGJDPEFG_FHNDBDAKOBK
{
	// static const ::System::String* IAOJDCOGFFC; // 0x0
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean ACAGFMFHCHP; // 0x18

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::Boolean HDBMHCGDNAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OGBEGJDPEFG_FHNDBDAKOBK__CTOR_OFFSET))(this, GDNBCIDDGGF, HDBMHCGDNAG);
	}
};
