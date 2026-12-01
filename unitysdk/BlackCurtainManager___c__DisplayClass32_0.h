#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Renderer; }

#define BLACKCURTAINMANAGER___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3B980)
#define BLACKCURTAINMANAGER___C__DISPLAYCLASS32_0__RESTORERENDERER_B__0_OFFSET UNITYSDK_OFFSET(0x15E3B990)

inline static constexpr unsigned int BlackCurtainManager___c__DisplayClass32_0_TypeDefinitionIndex = 86572;

class BlackCurtainManager___c__DisplayClass32_0 : public ::System::Object
{
public:
	::UnityEngine::Renderer* renderer; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
	}

	::System::Boolean _RestoreRenderer_b__0(::UnityEngine::Renderer* item)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS32_0__RESTORERENDERER_B__0_OFFSET))(this, item);
	}
};
