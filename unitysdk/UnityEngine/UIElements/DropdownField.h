#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1524F350)
#define UNITYENGINE_UIELEMENTS_DROPDOWNFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1524F2F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownField_TypeDefinitionIndex = 48984;

	class DropdownField
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913);
		}
	};
}
