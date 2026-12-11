#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::Rendering { class RenderPipelineAsset; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }

#define MIHOYO_HYG_RENDER_AUTOURPASSETSETTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC5ADE90)
#define MIHOYO_HYG_RENDER_AUTOURPASSETSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC5ADFD0)
#define MIHOYO_HYG_RENDER_AUTOURPASSETSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AE1D0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int AutoURPAssetSetter_TypeDefinitionIndex = 13313;

	class AutoURPAssetSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* asset; // 0x20
		::UnityEngine::Rendering::RenderPipelineAsset* oldAsset; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_AUTOURPASSETSETTER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_AUTOURPASSETSETTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_AUTOURPASSETSETTER_ONENABLE_OFFSET))(this);
		}
	};
}
