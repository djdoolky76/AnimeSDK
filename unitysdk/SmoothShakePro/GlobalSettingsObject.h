#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define SMOOTHSHAKEPRO_GLOBALSETTINGSOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D9490)

namespace SmoothShakePro
{
	inline static constexpr unsigned int GlobalSettingsObject_TypeDefinitionIndex = 60354;

	class GlobalSettingsObject : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_GLOBALSETTINGSOBJECT__CTOR_OFFSET))(this);
		}
	};
}
