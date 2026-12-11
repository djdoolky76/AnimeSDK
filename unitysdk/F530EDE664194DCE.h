#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define F530EDE664194DCE_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAA43620)

inline static constexpr unsigned int F530EDE664194DCE_TypeDefinitionIndex = 3823;

struct alignas(4) F530EDE664194DCE
{
	::UnityEngine::Vector2 EC12E2CAB40B9172; // 0x10
	::System::Boolean BC80D1C87BA3CFFA; // 0x18
	::System::Boolean F0BE06E954A39031; // 0x19

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F530EDE664194DCE_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
