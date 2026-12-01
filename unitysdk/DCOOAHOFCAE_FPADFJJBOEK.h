#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCOOAHOFCAE_AOKKMOHAHEO.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DCOOAHOFCAE_FPADFJJBOEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7AAEC0)

inline static constexpr unsigned int DCOOAHOFCAE_FPADFJJBOEK_TypeDefinitionIndex = 13169;

struct alignas(8) DCOOAHOFCAE_FPADFJJBOEK
{
	::DCOOAHOFCAE_AOKKMOHAHEO NFMFOIMFIPP; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* BIJNLHBKGFO; // 0x18

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_FPADFJJBOEK_DISPOSE_OFFSET))(this);
	}
};
