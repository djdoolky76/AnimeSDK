#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal::Internal { class MobileSubPassContext; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILERENDERPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3CA50)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileRenderPassData_TypeDefinitionIndex = 47297;

	class MobileRenderPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassContext* subPassContext; // 0x4B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILERENDERPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
