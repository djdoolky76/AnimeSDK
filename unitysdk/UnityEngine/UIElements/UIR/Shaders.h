#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_UIR_SHADERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525B120)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Shaders_TypeDefinitionIndex = 49039;

	class Shaders : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_k_Editor()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Shaders_TypeDefinitionIndex)->GetStaticField(0x2B098, 2);
		}
		static ::System::String** StaticGet_k_Runtime()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Shaders_TypeDefinitionIndex)->GetStaticField(0x2B0A0, 2);
		}
		static ::System::String** StaticGet_k_GraphView()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Shaders_TypeDefinitionIndex)->GetStaticField(0x2B0A8, 2);
		}
		static ::System::String** StaticGet_k_RuntimeWorld()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Shaders_TypeDefinitionIndex)->GetStaticField(0x2B0B0, 2);
		}
		static ::System::String** StaticGet_k_ColorConversionBlit()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Shaders_TypeDefinitionIndex)->GetStaticField(0x2B0B8, 2);
		}
		static ::System::String** StaticGet_k_AtlasBlit()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Shaders_TypeDefinitionIndex)->GetStaticField(0x2B0C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERS__CCTOR_OFFSET))();
		}
	};
}
