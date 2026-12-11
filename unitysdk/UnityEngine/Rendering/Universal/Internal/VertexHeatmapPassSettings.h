#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

namespace UnityEngine::Rendering::Universal { class DebugVertexHeatmap; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14EC6200)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_GETCURRENT_OFFSET UNITYSDK_OFFSET(0x14EC6020)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_GETDEBUGGER_OFFSET UNITYSDK_OFFSET(0x14EC60F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14EC6250)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC61C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int VertexHeatmapPassSettings_TypeDefinitionIndex = 48273;

	class VertexHeatmapPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
	{
	public:
		::System::Boolean debug; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 downsample; // 0x1C
		::UnityEngine::Rendering::Universal::DebugVertexHeatmap* debugger; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::Internal::VertexHeatmapPassSettings* GetCurrent()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::VertexHeatmapPassSettings*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_GETCURRENT_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::DebugVertexHeatmap* GetDebugger()
		{
			return ((::UnityEngine::Rendering::Universal::DebugVertexHeatmap*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_GETDEBUGGER_OFFSET))();
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_VERTEXHEATMAPPASSSETTINGS_ISACTIVE_OFFSET))(this);
		}
	};
}
