#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DDPOMMKPDFJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x855F70)

inline static constexpr unsigned int DDPOMMKPDFJ_TypeDefinitionIndex = 86892;

struct alignas(4) DDPOMMKPDFJ
{
	::System::IntPtr PGEAHIDPCCI; // 0x10
	::System::IntPtr NMMAKIOGBJB; // 0x18

	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPOMMKPDFJ_EXECUTE_OFFSET))(this);
	}
};
