#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_LABEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D7290)
#define UNITYENGINE_UIELEMENTS_LABEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152D72D0)
#define UNITYENGINE_UIELEMENTS_LABEL__CTOR_OFFSET UNITYSDK_OFFSET(0x152D6F90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Label_TypeDefinitionIndex = 49268;

	class Label : public ::UnityEngine::UIElements::TextElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Label_TypeDefinitionIndex)->GetStaticField(0x2B890, 2);
		}

		::System::Void _ctor(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LABEL__CTOR_OFFSET))(this, A2844BA7B3ADC246);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LABEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LABEL__CTOR_1_OFFSET))(this);
		}
	};
}
