#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"

namespace UnityEngine::Rendering::Universal { class CharacterOutlinePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D42700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterOutlinePassData_TypeDefinitionIndex = 47323;

	class CharacterOutlinePassData
	{
	public:
		::UnityEngine::Rendering::Universal::CharacterOutlinePass* pass; // 0x40
		::UnityEngine::Experimental::Rendering::GraphicsFormat motionVectorFormat; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectorTarget; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
