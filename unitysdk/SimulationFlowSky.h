#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationFlowSkyBlock.h"
#include "unitysdk/SimulationFlowSkyStar.h"
#include "unitysdk/SimulationFlowSkyTrail.h"
#include "unitysdk/SimulationFlowSky_StarSpawnPosition.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture2D; }

#define SIMULATIONFLOWSKY_CLEARTEX_OFFSET UNITYSDK_OFFSET(0xA907E40)
#define SIMULATIONFLOWSKY_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xA905650)
#define SIMULATIONFLOWSKY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA907420)
#define SIMULATIONFLOWSKY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA9057F0)
#define SIMULATIONFLOWSKY_INIT_OFFSET UNITYSDK_OFFSET(0xA905890)
#define SIMULATIONFLOWSKY__CTOR_OFFSET UNITYSDK_OFFSET(0xA905540)

inline static constexpr unsigned int SimulationFlowSky_TypeDefinitionIndex = 3574;

class SimulationFlowSky : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean active; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 blockResolution; // 0x24
	::System::Int32 starResolution; // 0x28
	::System::Int32 sectionNumber; // 0x2C
	::System::Boolean renderDye; // 0x30
	::System::Boolean enableAdvect; // 0x31
	::System::Byte _padding1[0x2];
	::System::Single maxDyeSpeed; // 0x34
	::System::Single maxStarSpeed; // 0x38
	::System::Single viscosity; // 0x3C
	::System::Int32 diffuseIteration; // 0x40
	::System::Int32 projectIteration; // 0x44
	::System::Boolean enableInject; // 0x48
	::System::Byte _padding2[0x3];
	::System::Single injectRandomScale; // 0x4C
	::System::Single injectSpeed_min; // 0x50
	::System::Single injectSpeed_max; // 0x54
	::System::Single injectVelocity_min; // 0x58
	::System::Single injectVelocity_max; // 0x5C
	::System::Single injectIntensity_min; // 0x60
	::System::Single injectIntensity_max; // 0x64
	::System::Int32 injectHelperNumber; // 0x68
	::System::Byte _padding3[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* injectHelpers; // 0x70
	::System::Single densityDissipate; // 0x78
	::System::Single velocityDissipate; // 0x7C
	::System::Single colorDissipate; // 0x80
	::System::Boolean revertTurbulent; // 0x84
	::System::Boolean pushToCenter; // 0x85
	::System::Byte _padding4[0x2];
	::System::Single centerOffset; // 0x88
	::System::Byte _padding5[0x4];
	::UnityEngine::Texture2D* turbulentTex; // 0x90
	::UnityEngine::Vector2 turbulentSpeed; // 0x98
	::UnityEngine::Vector2 turbulentTile; // 0xA0
	::System::Single turbulentScale; // 0xA8
	::System::Single turbulentRotation; // 0xAC
	::System::Boolean enableTrail; // 0xB0
	::System::Byte _padding6[0x3];
	::System::Int32 trailNumber; // 0xB4
	::System::Single trailDensity_min; // 0xB8
	::System::Single trailDensity_max; // 0xBC
	::System::Single trailSpeed_min; // 0xC0
	::System::Single trailSpeed_max; // 0xC4
	::System::Int32 trailRadius_min; // 0xC8
	::System::Int32 trailRadius_max; // 0xCC
	::System::Boolean enableStar; // 0xD0
	::System::Byte _padding7[0x3];
	::SimulationFlowSky_StarSpawnPosition starSpawnPosition; // 0xD4
	::System::Int32 starRadius_min; // 0xD8
	::System::Int32 starRadius_max; // 0xDC
	::System::Single starDuration_min; // 0xE0
	::System::Single starDuration_max; // 0xE4
	::System::Single starOffset_min; // 0xE8
	::System::Single starOffset_max; // 0xEC
	::System::Single starIntensity_min; // 0xF0
	::System::Single starIntensity_max; // 0xF4
	::System::Boolean satrEnableFlick; // 0xF8
	::System::Byte _padding8[0x3];
	::System::Single starFlickDuration_min; // 0xFC
	::System::Single starFlickDuration_max; // 0x100
	::System::Single starFlickInterval_min; // 0x104
	::System::Single starFlickInterval_max; // 0x108
	::System::Byte _padding9[0x4];
	::UnityEngine::ComputeShader* cs_flowSky_clear; // 0x110
	::UnityEngine::ComputeShader* cs_flowSky_trail; // 0x118
	::UnityEngine::ComputeShader* cs_flowSky_inject; // 0x120
	::UnityEngine::ComputeShader* cs_flowSky_diffuse; // 0x128
	::UnityEngine::ComputeShader* cs_flowSky_turbulent; // 0x130
	::UnityEngine::ComputeShader* cs_flowSky_project_divergence; // 0x138
	::UnityEngine::ComputeShader* cs_flowSky_project_solve; // 0x140
	::UnityEngine::ComputeShader* cs_flowSky_project_final; // 0x148
	::UnityEngine::ComputeShader* cs_flowSky_advect; // 0x150
	::UnityEngine::ComputeShader* cs_flowSky_render; // 0x158
	::UnityEngine::ComputeShader* cs_flowSky_star_travel; // 0x160
	::UnityEngine::ComputeShader* cs_flowSky_star_render; // 0x168
	::UnityEngine::ComputeShader* cs_flowSky_copy; // 0x170
	::System::String* name_flowSky_clear; // 0x178
	::System::String* name_flowSky_trail; // 0x180
	::System::String* name_flowSky_inject; // 0x188
	::System::String* name_flowSky_diffuse; // 0x190
	::System::String* name_flowSky_turbulent; // 0x198
	::System::String* name_flowSky_project_divergence; // 0x1A0
	::System::String* name_flowSky_project_solve; // 0x1A8
	::System::String* name_flowSky_project_final; // 0x1B0
	::System::String* name_flowSky_advect; // 0x1B8
	::System::String* name_flowSky_render; // 0x1C0
	::System::String* name_flowSky_star_travel; // 0x1C8
	::System::String* name_flowSky_star_render; // 0x1D0
	::System::String* name_flowSky_copy; // 0x1D8
	::System::Int32 kernel_flowSky_clear; // 0x1E0
	::System::Int32 kernel_flowSky_trail; // 0x1E4
	::System::Int32 kernel_flowSky_inject; // 0x1E8
	::System::Int32 kernel_flowSky_diffuse; // 0x1EC
	::System::Int32 kernel_flowSky_turbulent; // 0x1F0
	::System::Int32 kernel_flowSky_project_divergence; // 0x1F4
	::System::Int32 kernel_flowSky_project_solve; // 0x1F8
	::System::Int32 kernel_flowSky_project_final; // 0x1FC
	::System::Int32 kernel_flowSky_advect; // 0x200
	::System::Int32 kernel_flowSky_render; // 0x204
	::System::Int32 kernel_flowSky_star_travel; // 0x208
	::System::Int32 kernel_flowSky_star_render; // 0x20C
	::System::Int32 kernel_flowSky_copy; // 0x210
	::System::Byte _padding10[0x4];
	::System::String* textureFieldName; // 0x218
	::UnityEngine::ComputeBuffer* trailBuffer; // 0x220
	::UnityEngine::ComputeBuffer* blockBuffer; // 0x228
	::UnityEngine::ComputeBuffer* blockBuffer_pingpong; // 0x230
	::UnityEngine::ComputeBuffer* starBuffer; // 0x238
	::UnityEngine::ComputeBuffer* injectBuffer; // 0x240
	::Il2CppArray<::SimulationFlowSkyTrail>* trailDatas; // 0x248
	::Il2CppArray<::SimulationFlowSkyBlock>* blockDatas; // 0x250
	::Il2CppArray<::SimulationFlowSkyStar>* starDatas; // 0x258
	::System::Int32 currentSectionIndex; // 0x260
	::System::Int32 textureDispatch; // 0x264
	::System::Int32 blockDispatch; // 0x268
	::System::Int32 starDispatch; // 0x26C
	::System::Nullable_1<::UnityEngine::Vector3> prevMousePos; // 0x270

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY__CTOR_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY_INIT_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void ClearTex()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY_CLEARTEX_OFFSET))(this);
	}
};
