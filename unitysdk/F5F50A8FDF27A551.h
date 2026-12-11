#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define F5F50A8FDF27A551_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB0AAF80)
#define F5F50A8FDF27A551_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB0AB250)

inline static constexpr unsigned int F5F50A8FDF27A551_TypeDefinitionIndex = 6152;

struct alignas(4) F5F50A8FDF27A551
{
	::System::Boolean AB444D2E5B90B8F4; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Rect B067DE846706D1D1; // 0x14
	::System::Boolean A727F10ABE84904D; // 0x24
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector2 A422B6A7CA391D02; // 0x28

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5F50A8FDF27A551_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5F50A8FDF27A551_F50FA0F78711FA2F_OFFSET))(this);
	}
};
