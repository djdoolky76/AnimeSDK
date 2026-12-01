#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/GameObjectGetter.h"

namespace UnityEngine { class GameObject; }

#define GHABGNEMJHA_JKPCJAIBNEK_GET_OFFSET UNITYSDK_OFFSET(0x11702240)
#define GHABGNEMJHA_JKPCJAIBNEK__CTOR_OFFSET UNITYSDK_OFFSET(0x11702280)

inline static constexpr unsigned int GHABGNEMJHA_JKPCJAIBNEK_TypeDefinitionIndex = 87762;

class GHABGNEMJHA_JKPCJAIBNEK : public ::BehaviorDesigner::Runtime::Tasks::GameObjectGetter
{
public:
	::UnityEngine::GameObject* LCNFBHHOKAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JKPCJAIBNEK__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* Get()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JKPCJAIBNEK_GET_OFFSET))(this);
	}
};
