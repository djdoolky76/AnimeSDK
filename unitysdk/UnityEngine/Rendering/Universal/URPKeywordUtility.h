#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_URPKEYWORDUTILITY_CMDDISABLEMATERIALKEYWORD_OFFSET UNITYSDK_OFFSET(0x14F0F3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_URPKEYWORDUTILITY_CMDENABLEMATERIALKEYWORD_OFFSET UNITYSDK_OFFSET(0x14F0F420)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int URPKeywordUtility_TypeDefinitionIndex = 48433;

	class URPKeywordUtility : public ::System::Object
	{
	public:
		static ::System::Void CmdDisableMaterialKeyword(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::LocalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::LocalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_URPKEYWORDUTILITY_CMDDISABLEMATERIALKEYWORD_OFFSET))(BA7C6ED53DB25D8F, B81365029BF3C26C, B62179664679D319);
		}

		static ::System::Void CmdEnableMaterialKeyword(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::LocalKeyword& B62179664679D319)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::LocalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_URPKEYWORDUTILITY_CMDENABLEMATERIALKEYWORD_OFFSET))(BA7C6ED53DB25D8F, B81365029BF3C26C, B62179664679D319);
		}
	};
}
