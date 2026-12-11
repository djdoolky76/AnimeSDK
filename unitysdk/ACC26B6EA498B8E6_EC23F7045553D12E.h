#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/System/ValueType.h"

#define ACC26B6EA498B8E6_EC23F7045553D12E__CTOR_OFFSET UNITYSDK_OFFSET(0xA525BE0)

inline static constexpr unsigned int ACC26B6EA498B8E6_EC23F7045553D12E_TypeDefinitionIndex = 25200;

struct alignas(4) ACC26B6EA498B8E6_EC23F7045553D12E
{
	::Proto::AiQueueGameplayType F3C9637D465374F8; // 0x10
	::System::Boolean F6CD08ED3A98951D; // 0x14

	::System::Void _ctor(::Proto::AiQueueGameplayType B96B12DE85CB3A92, ::System::Boolean F5B5264E7D11EB2F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType, ::System::Boolean))((::PBYTE)hIl2Cpp + ACC26B6EA498B8E6_EC23F7045553D12E__CTOR_OFFSET))(this, B96B12DE85CB3A92, F5B5264E7D11EB2F);
	}
};
