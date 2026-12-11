#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LETAI_EFFECTS_SHADERPROPERTIES_INIT_1_OFFSET UNITYSDK_OFFSET(0x13CF5CE0)
#define LETAI_EFFECTS_SHADERPROPERTIES_INIT_OFFSET UNITYSDK_OFFSET(0x13CF5B90)

namespace LeTai::Effects
{
	inline static constexpr unsigned int ShaderProperties_TypeDefinitionIndex = 60371;

	class ShaderProperties : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_intermediateRT()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x22D50, 2);
		}
		static ::System::Int32* StaticGet_blurRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x9E84, 1);
		}
		static ::System::Boolean* StaticGet_isInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x9E88, 1);
		}
		static ::System::Int32* StaticGet_blurTextureCropRegion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderProperties_TypeDefinitionIndex)->GetStaticField(0x9E8C, 1);
		}

		static ::System::Void Init(::System::Int32 AA971E704D846A84)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SHADERPROPERTIES_INIT_OFFSET))(AA971E704D846A84);
		}

		static ::System::Void Init_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SHADERPROPERTIES_INIT_1_OFFSET))();
		}
	};
}
