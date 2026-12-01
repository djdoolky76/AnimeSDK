#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderingData.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDITHERTRANSITION_SHOULDRESERVEQUEUES_OFFSET UNITYSDK_OFFSET(0x1F76D0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDITHERTRANSITION_USESGEOMETRYPASS_OFFSET UNITYSDK_OFFSET(0x1F76D040)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GBufferDitherTransition_TypeDefinitionIndex = 27942;

	class GBufferDitherTransition : public ::System::Object
	{
	public:
		// static const ::System::Int32 QueueMin = 0x9BB; // 0x0
		// static const ::System::Int32 QueueMax = 0x9C4; // 0x0

		static ::System::Boolean UsesGeometryPass(::UnityEngine::NAPRenderPipeline0::RenderingData& renderingData)
		{
			return ((::System::Boolean(*)(::UnityEngine::NAPRenderPipeline0::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDITHERTRANSITION_USESGEOMETRYPASS_OFFSET))(renderingData);
		}

		static ::System::Boolean ShouldReserveQueues(::UnityEngine::NAPRenderPipeline0::RenderingData& renderingData)
		{
			return ((::System::Boolean(*)(::UnityEngine::NAPRenderPipeline0::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDITHERTRANSITION_SHOULDRESERVEQUEUES_OFFSET))(renderingData);
		}
	};
}
