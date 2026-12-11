#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::BoidsRender { class BoidsProfileAsset; }

namespace miHoYo::HYG::BoidsRender
{
	inline static constexpr unsigned int BoidsRenderManager_BoidsRenderElement_TypeDefinitionIndex = 22527;

	struct alignas(8) BoidsRenderManager_BoidsRenderElement
	{
		::miHoYo::HYG::BoidsRender::BoidsProfileAsset* boidsProfileAsset; // 0x10
		::System::Int32 count; // 0x18
	};
}
