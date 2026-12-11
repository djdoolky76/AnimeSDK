#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DropdownMenuItem.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNMENUSEPARATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15250440)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenuSeparator_TypeDefinitionIndex = 48995;

	class DropdownMenuSeparator : public ::UnityEngine::UIElements::DropdownMenuItem
	{
	public:
		::System::String* _subMenuPath_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* A8C7AC932F47C0C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNMENUSEPARATOR__CTOR_OFFSET))(this, A8C7AC932F47C0C1);
		}
	};
}
