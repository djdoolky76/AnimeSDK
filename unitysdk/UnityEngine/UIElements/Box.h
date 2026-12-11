#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_BOX__CCTOR_OFFSET UNITYSDK_OFFSET(0x1533A500)
#define UNITYENGINE_UIELEMENTS_BOX__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A490)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Box_TypeDefinitionIndex = 49541;

	class Box : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Box_TypeDefinitionIndex)->GetStaticField(0x2BB78, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOX__CCTOR_OFFSET))();
		}
	};
}
