#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class StyleSheet; }

#define UNITYENGINE_UIELEMENTS_STYLEVARIABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x152D2820)
#define UNITYENGINE_UIELEMENTS_STYLEVARIABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x152D28A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleVariable_TypeDefinitionIndex = 49255;

	struct alignas(8) StyleVariable
	{
		::System::String* name; // 0x10
		::UnityEngine::UIElements::StyleSheet* sheet; // 0x18
		::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* handles; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* EB78865B40BE7374)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::UIElements::StyleSheet*, ::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, EFA655FDF0100BA6, EB78865B40BE7374);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVARIABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
