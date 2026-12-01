#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJAGPMLOPBP.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FCDMANMNEEK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8801A0)
#define FCDMANMNEEK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x880190)

inline static constexpr unsigned int FCDMANMNEEK_TypeDefinitionIndex = 64800;

struct alignas(4) FCDMANMNEEK
{
	::System::Int32 FMHAHPMNDFP; // 0x10
	::NJAGPMLOPBP HOGBGHHADNN; // 0x14

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMANMNEEK_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDMANMNEEK_BAFJFFOCDAC_OFFSET))(this);
	}
};
