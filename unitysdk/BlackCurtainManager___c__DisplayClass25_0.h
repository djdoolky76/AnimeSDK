#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BlackCurtainManager;
namespace UnityEngine { class Renderer; }

#define BLACKCURTAINMANAGER___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x140347B0)
#define BLACKCURTAINMANAGER___C__DISPLAYCLASS25_0__REFRESHLEGACYMONSTERVISUALS_B__0_OFFSET UNITYSDK_OFFSET(0x140347C0)

inline static constexpr unsigned int BlackCurtainManager___c__DisplayClass25_0_TypeDefinitionIndex = 86573;

class BlackCurtainManager___c__DisplayClass25_0 : public ::System::Object
{
public:
	::BlackCurtainManager* __4__this; // 0x10
	::System::Boolean enabled; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
	}

	::System::Void _RefreshLegacyMonsterVisuals_b__0(::UnityEngine::Renderer* renderer)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS25_0__REFRESHLEGACYMONSTERVISUALS_B__0_OFFSET))(this, renderer);
	}
};
