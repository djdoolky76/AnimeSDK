#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/TrueShadow/BlendMode.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define LETAI_TRUESHADOW_BLENDMODEEXTENSIONS_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF24F0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int BlendModeExtensions_TypeDefinitionIndex = 60381;

	class BlendModeExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::Material** StaticGet_matMultiply()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BlendModeExtensions_TypeDefinitionIndex)->GetStaticField(0x22D60, 2);
		}
		static ::UnityEngine::Material** StaticGet_materialAdditive()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BlendModeExtensions_TypeDefinitionIndex)->GetStaticField(0x22D68, 2);
		}
		static ::UnityEngine::Material** StaticGet_matScreen()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BlendModeExtensions_TypeDefinitionIndex)->GetStaticField(0x22D70, 2);
		}
		static ::UnityEngine::Material** StaticGet_matNormal()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(BlendModeExtensions_TypeDefinitionIndex)->GetStaticField(0x22D78, 2);
		}

		static ::UnityEngine::Material* GetMaterial(::LeTai::TrueShadow::BlendMode FC926D2C0A296A96)
		{
			return ((::UnityEngine::Material*(*)(::LeTai::TrueShadow::BlendMode))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_BLENDMODEEXTENSIONS_GETMATERIAL_OFFSET))(FC926D2C0A296A96);
		}
	};
}
