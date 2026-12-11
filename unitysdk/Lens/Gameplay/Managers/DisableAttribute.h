#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define LENS_GAMEPLAY_MANAGERS_DISABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xB386510)

namespace Lens::Gameplay::Managers
{
	inline static constexpr unsigned int DisableAttribute_TypeDefinitionIndex = 7286;

	class DisableAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENS_GAMEPLAY_MANAGERS_DISABLEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
