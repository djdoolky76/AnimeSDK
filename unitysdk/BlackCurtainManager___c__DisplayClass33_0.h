#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Light; }

#define BLACKCURTAINMANAGER___C__DISPLAYCLASS33_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18482E50)
#define BLACKCURTAINMANAGER___C__DISPLAYCLASS33_0__RESTORELIGHT_B__0_OFFSET UNITYSDK_OFFSET(0x18482E60)

inline static constexpr unsigned int BlackCurtainManager___c__DisplayClass33_0_TypeDefinitionIndex = 86575;

class BlackCurtainManager___c__DisplayClass33_0 : public ::System::Object
{
public:
	::UnityEngine::Light* light; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS33_0__CTOR_OFFSET))(this);
	}

	::System::Boolean _RestoreLight_b__0(::UnityEngine::Light* item)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS33_0__RESTORELIGHT_B__0_OFFSET))(this, item);
	}
};
