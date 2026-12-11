#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShaderPathID.h"

namespace System { class String; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS_GETENUMFROMPATH_OFFSET UNITYSDK_OFFSET(0x14F08E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS_GETSHADERPATH_OFFSET UNITYSDK_OFFSET(0x14F08F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS_ISLWSHADER_OFFSET UNITYSDK_OFFSET(0x14F09340)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F09150)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderUtils_TypeDefinitionIndex = 48421;

	class ShaderUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_ShaderPaths()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ShaderUtils_TypeDefinitionIndex)->GetStaticField(0x29E88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::ShaderPathID GetEnumFromPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Rendering::Universal::ShaderPathID(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS_GETENUMFROMPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* GetShaderPath(::UnityEngine::Rendering::Universal::ShaderPathID F91819856C862CCF)
		{
			return ((::System::String*(*)(::UnityEngine::Rendering::Universal::ShaderPathID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS_GETSHADERPATH_OFFSET))(F91819856C862CCF);
		}

		static ::System::Boolean IsLWShader(::UnityEngine::Shader* F6CD076F48C9FDE8)
		{
			return ((::System::Boolean(*)(::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADERUTILS_ISLWSHADER_OFFSET))(F6CD076F48C9FDE8);
		}
	};
}
