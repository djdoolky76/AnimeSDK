#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_SHADERPROPERTIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E73070)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeManager_ShaderProperties_TypeDefinitionIndex = 48099;

	class ReflectionProbeManager_ShaderProperties : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_Atlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_ShaderProperties_TypeDefinitionIndex)->GetStaticField(0xBB3C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_SHADERPROPERTIES__CCTOR_OFFSET))();
		}
	};
}
