#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define B584FF545603C9CC_F80E13F5696F7E81_OFFSET UNITYSDK_OFFSET(0xD1EBBF0)

inline static constexpr unsigned int B584FF545603C9CC_TypeDefinitionIndex = 17604;

class B584FF545603C9CC : public ::System::Object
{
public:
	static ::System::Boolean F80E13F5696F7E81(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B584FF545603C9CC_F80E13F5696F7E81_OFFSET))(BE688BEEBC74A929);
	}
};
