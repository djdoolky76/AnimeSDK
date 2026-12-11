#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }

#define MIHOYO_HYG_SHADERCONFIG_FINDCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0xBA3DDD0)
#define MIHOYO_HYG_SHADERCONFIG_FIND_OFFSET UNITYSDK_OFFSET(0xBA3DC10)
#define MIHOYO_HYG_SHADERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBA3DDA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderConfig_TypeDefinitionIndex = 9675;

	class ShaderConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Shader*>* Shaders; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::ComputeShader*>* ComputeShaders; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Shader* Find(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Shader*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERCONFIG_FIND_OFFSET))(this, EEF172B140080CBD);
		}

		::UnityEngine::ComputeShader* FindComputeShader(::System::String* EB5A7E8BE1CD4750)
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERCONFIG_FINDCOMPUTESHADER_OFFSET))(this, EB5A7E8BE1CD4750);
		}
	};
}
