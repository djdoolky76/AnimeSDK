#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugProbeShadingMode.h"

namespace System { class Action; }

#define UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG_GETRESET_OFFSET UNITYSDK_OFFSET(0x14CC64B0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG_INIT_OFFSET UNITYSDK_OFFSET(0x14CC6530)
#define UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA2450)
#define UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG__GETRESET_B__19_0_OFFSET UNITYSDK_OFFSET(0x14CC6590)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeDebug_TypeDefinitionIndex = 54383;

	class ProbeVolumeDebug : public ::System::Object
	{
	public:
		::System::Single subdivisionDelayInSeconds; // 0x10
		::System::Boolean realtimeSubdivision; // 0x14
		::System::Boolean drawVirtualOffsetPush; // 0x15
		::System::Boolean freezeStreaming; // 0x16
		::System::Boolean drawBricks; // 0x17
		::System::Single offsetSize; // 0x18
		::System::Int32 otherStateIndex; // 0x1C
		::System::Int32 subdivisionCellUpdatePerFrame; // 0x20
		::UnityEngine::Rendering::DebugProbeShadingMode probeShading; // 0x24
		::System::Single probeSize; // 0x28
		::System::Boolean drawCells; // 0x2C
		::System::Boolean drawProbes; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Int32 minSubdivToVisualize; // 0x30
		::System::Int32 maxSubdivToVisualize; // 0x34
		::System::Single probeCullingDistance; // 0x38
		::System::Single exposureCompensation; // 0x3C
		::System::Single subdivisionViewCullingDistance; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG__CTOR_OFFSET))(this);
		}

		::System::Action* GetReset()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG_GETRESET_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG_INIT_OFFSET))(this);
		}

		::System::Void _GetReset_b__19_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEDEBUG__GETRESET_B__19_0_OFFSET))(this);
		}
	};
}
