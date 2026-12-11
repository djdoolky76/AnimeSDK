#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class GameObject; }

#define INTERACTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCA8F0)

inline static constexpr unsigned int InteractPoint_TypeDefinitionIndex = 15584;

class InteractPoint : public ::System::Object
{
public:
	::UnityEngine::GameObject* point; // 0x10
	::UnityEngine::Vector2 validRange; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERACTPOINT__CTOR_OFFSET))(this);
	}
};
