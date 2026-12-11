#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1522EB50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenuItem_TypeDefinitionIndex = 48893;

	class DropdownMenuItem : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUITEM__CTOR_OFFSET))(this);
		}
	};
}
