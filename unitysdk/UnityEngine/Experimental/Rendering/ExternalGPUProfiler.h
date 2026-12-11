#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_EXTERNALGPUPROFILER_BEGINGPUCAPTURE_OFFSET UNITYSDK_OFFSET(0x15038FC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_EXTERNALGPUPROFILER_ENDGPUCAPTURE_OFFSET UNITYSDK_OFFSET(0x15038FB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_EXTERNALGPUPROFILER_ISATTACHED_OFFSET UNITYSDK_OFFSET(0x15038FA0)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int ExternalGPUProfiler_TypeDefinitionIndex = 52054;

	class ExternalGPUProfiler : public ::System::Object
	{
	public:
		static ::System::Boolean IsAttached()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_EXTERNALGPUPROFILER_ISATTACHED_OFFSET))();
		}

		static ::System::Void EndGPUCapture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_EXTERNALGPUPROFILER_ENDGPUCAPTURE_OFFSET))();
		}

		static ::System::Void BeginGPUCapture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_EXTERNALGPUPROFILER_BEGINGPUCAPTURE_OFFSET))();
		}
	};
}
