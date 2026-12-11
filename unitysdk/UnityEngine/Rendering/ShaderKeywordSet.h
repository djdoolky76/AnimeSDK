#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShaderKeyword.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_SHADERKEYWORDSET_CHECKKEYWORDCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x15085420)
#define UNITYENGINE_RENDERING_SHADERKEYWORDSET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x150855C0)
#define UNITYENGINE_RENDERING_SHADERKEYWORDSET_ISKEYWORDNAMEENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x150855A0)
#define UNITYENGINE_RENDERING_SHADERKEYWORDSET_ISKEYWORDNAMEENABLED_OFFSET UNITYSDK_OFFSET(0x150855B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderKeywordSet_TypeDefinitionIndex = 52723;

	struct alignas(4) ShaderKeywordSet
	{
		::System::IntPtr m_KeywordState; // 0x10
		::System::IntPtr m_Shader; // 0x18
		::System::IntPtr m_ComputeShader; // 0x20
		::System::UInt64 m_StateIndex; // 0x28

		::System::Void CheckKeywordCompatible(::UnityEngine::Rendering::ShaderKeyword B62179664679D319)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShaderKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORDSET_CHECKKEYWORDCOMPATIBLE_OFFSET))(this, B62179664679D319);
		}

		/*
		static ::System::Boolean IsKeywordNameEnabled_Injected(::UnityEngine::Rendering::ShaderKeywordSet& E4A1E691C4AF0F81, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::ShaderKeywordSet&, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORDSET_ISKEYWORDNAMEENABLED_INJECTED_OFFSET))(E4A1E691C4AF0F81, E72BDBB74FF9E4A2);
		}
		*/

		/*
		static ::System::Boolean IsKeywordNameEnabled(::UnityEngine::Rendering::ShaderKeywordSet E4A1E691C4AF0F81, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::ShaderKeywordSet, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORDSET_ISKEYWORDNAMEENABLED_OFFSET))(E4A1E691C4AF0F81, E72BDBB74FF9E4A2);
		}
		*/

		::System::Boolean IsEnabled(::UnityEngine::Rendering::ShaderKeyword B62179664679D319)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ShaderKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORDSET_ISENABLED_OFFSET))(this, B62179664679D319);
		}
	};
}
