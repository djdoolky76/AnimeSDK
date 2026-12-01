#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BlackCurtainManager;
namespace UnityEngine { class Renderer; }

#define BLACKCURTAINMANAGER___C__DISPLAYCLASS19_0__APPLYMONSTEREFFECT_B__0_OFFSET UNITYSDK_OFFSET(0x13927BF0)
#define BLACKCURTAINMANAGER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13927BE0)

inline static constexpr unsigned int BlackCurtainManager___c__DisplayClass19_0_TypeDefinitionIndex = 86576;

class BlackCurtainManager___c__DisplayClass19_0 : public ::System::Object
{
public:
	::BlackCurtainManager* __4__this; // 0x10
	::System::Boolean enabled; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
	}

	::System::Void _ApplyMonsterEffect_b__0(::UnityEngine::Renderer* renderer)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS19_0__APPLYMONSTEREFFECT_B__0_OFFSET))(this, renderer);
	}
};
