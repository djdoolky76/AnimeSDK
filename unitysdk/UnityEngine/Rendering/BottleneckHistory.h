#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/BottleneckHistogram.h"
#include "unitysdk/UnityEngine/Rendering/PerformanceBottleneck.h"
#include "unitysdk/UnityEngine/Rendering/FrameTimeSample.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_BOTTLENECKHISTORY_ADDBOTTLENECKFROMAVERAGEDSAMPLE_OFFSET UNITYSDK_OFFSET(0x14CF74B0)
#define UNITYENGINE_RENDERING_BOTTLENECKHISTORY_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CF7880)
#define UNITYENGINE_RENDERING_BOTTLENECKHISTORY_COMPUTEHISTOGRAM_OFFSET UNITYSDK_OFFSET(0x14CF75D0)
#define UNITYENGINE_RENDERING_BOTTLENECKHISTORY_DETERMINEBOTTLENECK_OFFSET UNITYSDK_OFFSET(0x14D12640)
#define UNITYENGINE_RENDERING_BOTTLENECKHISTORY_DISCARDOLDSAMPLES_OFFSET UNITYSDK_OFFSET(0x14CF7420)
#define UNITYENGINE_RENDERING_BOTTLENECKHISTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF5A50)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BottleneckHistory_TypeDefinitionIndex = 54617;

	class BottleneckHistory : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::PerformanceBottleneck>* m_Bottlenecks; // 0x10
		::UnityEngine::Rendering::BottleneckHistogram Histogram; // 0x18

		::System::Void _ctor(::System::Int32 A797D328F2D1133D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOTTLENECKHISTORY__CTOR_OFFSET))(this, A797D328F2D1133D);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOTTLENECKHISTORY_CLEAR_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::PerformanceBottleneck DetermineBottleneck(::UnityEngine::Rendering::FrameTimeSample F26414C46C419C55)
		{
			return ((::UnityEngine::Rendering::PerformanceBottleneck(*)(::UnityEngine::Rendering::FrameTimeSample))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOTTLENECKHISTORY_DETERMINEBOTTLENECK_OFFSET))(F26414C46C419C55);
		}

		::System::Void ComputeHistogram()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOTTLENECKHISTORY_COMPUTEHISTOGRAM_OFFSET))(this);
		}

		::System::Void AddBottleneckFromAveragedSample(::UnityEngine::Rendering::FrameTimeSample E5CD1797BC65B9B9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::FrameTimeSample))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOTTLENECKHISTORY_ADDBOTTLENECKFROMAVERAGEDSAMPLE_OFFSET))(this, E5CD1797BC65B9B9);
		}

		::System::Void DiscardOldSamples(::System::Int32 E9D0B82F73B51611)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BOTTLENECKHISTORY_DISCARDOLDSAMPLES_OFFSET))(this, E9D0B82F73B51611);
		}
	};
}
