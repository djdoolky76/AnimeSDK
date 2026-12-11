#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationForceData.h"
#include "unitysdk/SimulationRotateData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationCoreAsync;
class SimulationSet;
class SimulationSettingCommon;
class SimulationSettingComputeShader;
class SimulationSettingPlayer;
class SimulationStrandData;
class SimulationStructureRunTime;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONCORE_ADDSTRAND_OFFSET UNITYSDK_OFFSET(0xC05F930)
#define SIMULATIONCORE_BEGINSHAKE_OFFSET UNITYSDK_OFFSET(0xC0601F0)
#define SIMULATIONCORE_BLOCK_OFFSET UNITYSDK_OFFSET(0xC059880)
#define SIMULATIONCORE_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xC05FC30)
#define SIMULATIONCORE_DISABLEALLSTRANDS_OFFSET UNITYSDK_OFFSET(0xC059580)
#define SIMULATIONCORE_DISABLESTRAND_1_OFFSET UNITYSDK_OFFSET(0xC0596B0)
#define SIMULATIONCORE_DISABLESTRAND_2_OFFSET UNITYSDK_OFFSET(0xC05F090)
#define SIMULATIONCORE_DISABLESTRAND_OFFSET UNITYSDK_OFFSET(0xC05CA90)
#define SIMULATIONCORE_ENABLE_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0xC05DA80)
#define SIMULATIONCORE_ENABLE_OTHERSETTING_OFFSET UNITYSDK_OFFSET(0xC05A9F0)
#define SIMULATIONCORE_ENABLE_STRUCTUREBUFFER_OFFSET UNITYSDK_OFFSET(0xC05AD70)
#define SIMULATIONCORE_ENDSHAKE_OFFSET UNITYSDK_OFFSET(0xC059A30)
#define SIMULATIONCORE_FIXEDUPDATESHAKE_OFFSET UNITYSDK_OFFSET(0xC05D470)
#define SIMULATIONCORE_GETCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0xC05E430)
#define SIMULATIONCORE_GETPOINTDATAENDINDEX_OFFSET UNITYSDK_OFFSET(0xC05D1F0)
#define SIMULATIONCORE_GETPOINTDATASTARTINDEX_OFFSET UNITYSDK_OFFSET(0xC05C8F0)
#define SIMULATIONCORE_GETSIMPLESKINDATASTARTINDEX_OFFSET UNITYSDK_OFFSET(0xC05C9C0)
#define SIMULATIONCORE_GETSTRANDPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xC05C6B0)
#define SIMULATIONCORE_GETSTRANDSIMPLESKINCOUNT_OFFSET UNITYSDK_OFFSET(0xC05C830)
#define SIMULATIONCORE_GETSTRANDSTRINGCOUNT_OFFSET UNITYSDK_OFFSET(0xC05C770)
#define SIMULATIONCORE_GETSTRANDTRIPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xC058320)
#define SIMULATIONCORE_GETTOTALPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xC0594B0)
#define SIMULATIONCORE_GETTOTALSIMPLESKINCOUNT_OFFSET UNITYSDK_OFFSET(0xC05C5E0)
#define SIMULATIONCORE_GETTOTALSTRINGCOUNT_OFFSET UNITYSDK_OFFSET(0xC05C440)
#define SIMULATIONCORE_GETTOTALTRIPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xC05C510)
#define SIMULATIONCORE_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC05E8D0)
#define SIMULATIONCORE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xC05EE30)
#define SIMULATIONCORE_INIT_OFFSET UNITYSDK_OFFSET(0xC05FE40)
#define SIMULATIONCORE_ISSHAKING_OFFSET UNITYSDK_OFFSET(0xC05EED0)
#define SIMULATIONCORE_REFRESHEXTRAFORCEDATA_OFFSET UNITYSDK_OFFSET(0xC05F4A0)
#define SIMULATIONCORE_REFRESHROTATEDATA_OFFSET UNITYSDK_OFFSET(0xC05F190)
#define SIMULATIONCORE_RESETPARAMETER_OFFSET UNITYSDK_OFFSET(0xC0583E0)
#define SIMULATIONCORE_RESETSHAKEPARAMETER_OFFSET UNITYSDK_OFFSET(0xC059EA0)
#define SIMULATIONCORE_RESTOREOUTPUTPOSITION_OFFSET UNITYSDK_OFFSET(0xC060040)
#define SIMULATIONCORE_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xC05FF70)
#define SIMULATIONCORE_SAVECOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0xC059B00)
#define SIMULATIONCORE_SETCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0xC05A1A0)
#define SIMULATIONCORE_UNBLOCK_OFFSET UNITYSDK_OFFSET(0xC05EF80)
#define SIMULATIONCORE_UPDATE_SIMULATION_ADJUSTAXIS_OFFSET UNITYSDK_OFFSET(0xC05D390)
#define SIMULATIONCORE_UPDATE_SIMULATION_ANGULARCONSTRAIN_OFFSET UNITYSDK_OFFSET(0xC05CF90)
#define SIMULATIONCORE_UPDATE_SIMULATION_BENDCONSTRAIN_OFFSET UNITYSDK_OFFSET(0xC05CE60)
#define SIMULATIONCORE_UPDATE_SIMULATION_COLLISION_STATIC_OFFSET UNITYSDK_OFFSET(0xC05D6D0)
#define SIMULATIONCORE_UPDATE_SIMULATION_CONSTRAIN_OFFSET UNITYSDK_OFFSET(0xC05CD10)
#define SIMULATIONCORE_UPDATE_SIMULATION_DISTANCECONSTRAIN_OFFSET UNITYSDK_OFFSET(0xC05D0C0)
#define SIMULATIONCORE_UPDATE_SIMULATION_FADE_OFFSET UNITYSDK_OFFSET(0xC05F840)
#define SIMULATIONCORE_UPDATE_SIMULATION_FORCE_OFFSET UNITYSDK_OFFSET(0xC05EA00)
#define SIMULATIONCORE_UPDATE_SIMULATION_ROTATE_OFFSET UNITYSDK_OFFSET(0xC05EAF0)
#define SIMULATIONCORE_UPDATE_SIMULATION_STARTUP_OFFSET UNITYSDK_OFFSET(0xC05EC30)
#define SIMULATIONCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xC05D7C0)

inline static constexpr unsigned int SimulationCore_TypeDefinitionIndex = 11353;

class SimulationCore : public ::System::Object
{
public:
	::System::Boolean checkDispath; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 center; // 0x14
	::System::Boolean enableFade; // 0x20
	::System::Byte _padding1[0x7];
	::SimulationCoreAsync* async; // 0x28
	::System::Int32 accumulateLength; // 0x30
	::System::Byte _padding2[0x4];
	::SimulationSet* set; // 0x38
	::UnityEngine::Mesh* originMesh; // 0x40
	::SimulationSettingCommon* setting_common; // 0x48
	::SimulationSettingComputeShader* setting_computeShader; // 0x50
	::System::Collections::Generic::List_1<::SimulationSettingPlayer*>* setting_players; // 0x58
	::SimulationStructureRunTime* structureRuntime; // 0x60
	::UnityEngine::ComputeBuffer* pointBuffer; // 0x68
	::UnityEngine::ComputeBuffer* stringBuffer; // 0x70
	::UnityEngine::ComputeBuffer* tripointBuffer; // 0x78
	::UnityEngine::ComputeBuffer* simpleSkinBuffer; // 0x80
	::UnityEngine::ComputeBuffer* playerForceBuffer; // 0x88
	::UnityEngine::ComputeBuffer* extraForceBuffer; // 0x90
	::UnityEngine::ComputeBuffer* rotateBuffer; // 0x98
	::UnityEngine::ComputeBuffer* accumulateBuffer; // 0xA0
	::UnityEngine::ComputeBuffer* axisBuffer; // 0xA8
	::System::Collections::Generic::List_1<::SimulationStrandData*>* strandList; // 0xB0
	::UnityEngine::ComputeShader* cs_init_pointData; // 0xB8
	::UnityEngine::ComputeShader* cs_init_stringData; // 0xC0
	::UnityEngine::ComputeShader* cs_init_tripointData; // 0xC8
	::UnityEngine::ComputeShader* cs_init_simpleSkinData; // 0xD0
	::UnityEngine::ComputeShader* cs_simulation_startup; // 0xD8
	::UnityEngine::ComputeShader* cs_simulation_distance_accumulate; // 0xE0
	::UnityEngine::ComputeShader* cs_simulation_distance_average; // 0xE8
	::UnityEngine::ComputeShader* cs_simulation_angular_accumulate; // 0xF0
	::UnityEngine::ComputeShader* cs_simulation_angular_average; // 0xF8
	::UnityEngine::ComputeShader* cs_simulation_bend_accumulate; // 0x100
	::UnityEngine::ComputeShader* cs_simulation_bend_average; // 0x108
	::UnityEngine::ComputeShader* cs_simulation_force_countdown; // 0x110
	::UnityEngine::ComputeShader* cs_simulation_rotate_countdown; // 0x118
	::UnityEngine::ComputeShader* cs_simulation_rotate_execute; // 0x120
	::UnityEngine::ComputeShader* cs_simulation_collision_static; // 0x128
	::UnityEngine::ComputeShader* cs_simulation_adjustAxis; // 0x130
	::UnityEngine::ComputeShader* cs_simulation_fade; // 0x138
	::System::String* name_init_pointData; // 0x140
	::System::String* name_init_stringData; // 0x148
	::System::String* name_init_tripointData; // 0x150
	::System::String* name_init_simpleSkinData; // 0x158
	::System::String* name_simulation_startup; // 0x160
	::System::String* name_simulation_distance_accumulate; // 0x168
	::System::String* name_simulation_distance_average; // 0x170
	::System::String* name_simulation_angular_accumulate; // 0x178
	::System::String* name_simulation_angular_average; // 0x180
	::System::String* name_simulation_bend_accumulate; // 0x188
	::System::String* name_simulation_bend_average; // 0x190
	::System::String* name_simulation_force_countdown; // 0x198
	::System::String* name_simulation_rotate_countdown; // 0x1A0
	::System::String* name_simulation_rotate_execute; // 0x1A8
	::System::String* name_simulation_collision_static; // 0x1B0
	::System::String* name_simulation_adjustAxis; // 0x1B8
	::System::String* name_simulation_fade; // 0x1C0
	::System::Int32 kernel_init_pointData; // 0x1C8
	::System::Int32 kernel_init_stringData; // 0x1CC
	::System::Int32 kernel_init_tripointData; // 0x1D0
	::System::Int32 kernel_init_simpleSkinData; // 0x1D4
	::System::Int32 kernel_simulation_startup; // 0x1D8
	::System::Int32 kernel_simulation_distance_accumulate; // 0x1DC
	::System::Int32 kernel_simulation_distance_average; // 0x1E0
	::System::Int32 kernel_simulation_angular_accumulate; // 0x1E4
	::System::Int32 kernel_simulation_angular_average; // 0x1E8
	::System::Int32 kernel_simulation_bend_accumulate; // 0x1EC
	::System::Int32 kernel_simulation_bend_average; // 0x1F0
	::System::Int32 kernel_simulation_force_countdown; // 0x1F4
	::System::Int32 kernel_simulation_rotate_countdown; // 0x1F8
	::System::Int32 kernel_simulation_rotate_execute; // 0x1FC
	::System::Int32 kernel_simulation_collision_static; // 0x200
	::System::Int32 kernel_simulation_adjustAxis; // 0x204
	::System::Int32 kernel_simulation_fade; // 0x208
	::System::Byte _padding3[0x4];
	::Il2CppArray<::SimulationForceData>* forces_simulation; // 0x210
	::Il2CppArray<::SimulationRotateData>* rotates_simulation; // 0x218
	::System::Boolean inited; // 0x220
	::System::Boolean block; // 0x221
	::System::Byte _padding4[0x2];
	::System::Single shakeTimer; // 0x224
	::System::Single shakeDuration; // 0x228
	::System::Single shakeScaleFactor; // 0x22C
	::System::Single shakeSpeedFactor; // 0x230
	::System::Single pointShakeScale; // 0x234
	::System::Single groupShakeScale; // 0x238
	::System::Boolean enablePointShake; // 0x23C
	::System::Boolean enableGroupShake; // 0x23D
	::System::Boolean enableCollision; // 0x23E
	::System::Byte _padding5[0x1];
	::System::Action* currentShakeAction; // 0x240
	::System::Boolean enableDebug; // 0x248
	::System::Byte _padding6[0x7];
	::UnityEngine::ComputeBuffer* debugBuffer; // 0x250

	::System::Void _ctor(::SimulationSet* EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCORE__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Int32 GetStrandTripointCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETSTRANDTRIPOINTCOUNT_OFFSET))(this);
	}

	::System::Void ResetParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_RESETPARAMETER_OFFSET))(this);
	}

	::System::Int32 GetTotalPointCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETTOTALPOINTCOUNT_OFFSET))(this);
	}

	::System::Void DisableAllStrands()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_DISABLEALLSTRANDS_OFFSET))(this);
	}

	::System::Void Block()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_BLOCK_OFFSET))(this);
	}

	::System::Void ResetShakeParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_RESETSHAKEPARAMETER_OFFSET))(this);
	}

	::System::Void SetComputeBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_SETCOMPUTEBUFFER_OFFSET))(this);
	}

	::System::Void Enable_OtherSetting()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_ENABLE_OTHERSETTING_OFFSET))(this);
	}

	::System::Void Enable_StructureBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_ENABLE_STRUCTUREBUFFER_OFFSET))(this);
	}

	::System::Void DisableStrand(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + SIMULATIONCORE_DISABLESTRAND_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Int32 GetPointDataStartIndex(::System::Int32 BF9C7C738965F3AD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETPOINTDATASTARTINDEX_OFFSET))(this, BF9C7C738965F3AD);
	}

	::System::Int32 GetStrandStringCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETSTRANDSTRINGCOUNT_OFFSET))(this);
	}

	::System::Void Update_Simulation_Constrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_CONSTRAIN_OFFSET))(this);
	}

	::System::Void DisableStrand_1(::SimulationStrandData* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationStrandData*))((::PBYTE)hIl2Cpp + SIMULATIONCORE_DISABLESTRAND_1_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Int32 GetPointDataEndIndex(::System::Int32 BF9C7C738965F3AD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETPOINTDATAENDINDEX_OFFSET))(this, BF9C7C738965F3AD);
	}

	::System::Void Update_Simulation_AdjustAxis()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_ADJUSTAXIS_OFFSET))(this);
	}

	::System::Void FixedUpdateShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_FIXEDUPDATESHAKE_OFFSET))(this);
	}

	::System::Void Update_Simulation_Collision_Static()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_COLLISION_STATIC_OFFSET))(this);
	}

	::System::Void Enable_ComputeShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_ENABLE_COMPUTESHADER_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update_Simulation_AngularConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_ANGULARCONSTRAIN_OFFSET))(this);
	}

	::System::Void Update_Simulation_Startup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_STARTUP_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Int32 GetTotalTripointCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETTOTALTRIPOINTCOUNT_OFFSET))(this);
	}

	::System::Int32 GetTotalStringCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETTOTALSTRINGCOUNT_OFFSET))(this);
	}

	::System::Void Update_Simulation_BendConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_BENDCONSTRAIN_OFFSET))(this);
	}

	::System::Boolean IsShaking()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_ISSHAKING_OFFSET))(this);
	}

	::System::Void EndShake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_ENDSHAKE_OFFSET))(this);
	}

	::System::Void Unblock()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UNBLOCK_OFFSET))(this);
	}

	::System::Void DisableStrand_2(::Il2CppArray<::UnityEngine::MeshFilter*>* E249043CBE440208)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::MeshFilter*>*))((::PBYTE)hIl2Cpp + SIMULATIONCORE_DISABLESTRAND_2_OFFSET))(this, E249043CBE440208);
	}

	::System::Int32 GetStrandPointCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETSTRANDPOINTCOUNT_OFFSET))(this);
	}

	::System::Void RefreshRotateData(::System::Collections::Generic::List_1<::SimulationRotateData>* F0953055208057D5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::SimulationRotateData>*))((::PBYTE)hIl2Cpp + SIMULATIONCORE_REFRESHROTATEDATA_OFFSET))(this, F0953055208057D5);
	}

	::System::Int32 GetSimpleSkinDataStartIndex(::System::Int32 BF9C7C738965F3AD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETSIMPLESKINDATASTARTINDEX_OFFSET))(this, BF9C7C738965F3AD);
	}

	::System::Int32 GetStrandSimpleSkinCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETSTRANDSIMPLESKINCOUNT_OFFSET))(this);
	}

	::System::Void RefreshExtraForceData(::System::Collections::Generic::List_1<::SimulationForceData>* FBD40EC282180392)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::SimulationForceData>*))((::PBYTE)hIl2Cpp + SIMULATIONCORE_REFRESHEXTRAFORCEDATA_OFFSET))(this, FBD40EC282180392);
	}

	::System::Void Update_Simulation_Rotate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_ROTATE_OFFSET))(this);
	}

	::System::Void Update_Simulation_Fade()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_FADE_OFFSET))(this);
	}

	::System::Void SaveComputeShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_SAVECOMPUTESHADER_OFFSET))(this);
	}

	::System::Void AddStrand(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + SIMULATIONCORE_ADDSTRAND_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void Update_Simulation_Force()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_FORCE_OFFSET))(this);
	}

	::System::Int32 GetTotalSimpleSkinCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETTOTALSIMPLESKINCOUNT_OFFSET))(this);
	}

	::System::Boolean GetComputeShader()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_GETCOMPUTESHADER_OFFSET))(this);
	}

	::System::Void CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_CLEANUPBUFFER_OFFSET))(this);
	}

	::System::Void Update_Simulation_DistanceConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_UPDATE_SIMULATION_DISTANCECONSTRAIN_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_INIT_OFFSET))(this);
	}

	::System::Void SafeInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_SAFEINIT_OFFSET))(this);
	}

	::System::Void RestoreOutputPosition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORE_RESTOREOUTPUTPOSITION_OFFSET))(this);
	}

	::System::Void BeginShake(::System::Single E83D13C8F81AD5CC, ::System::Single AEDDD3F851C72AFD, ::System::Single BC87FE292F3563A0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONCORE_BEGINSHAKE_OFFSET))(this, E83D13C8F81AD5CC, AEDDD3F851C72AFD, BC87FE292F3563A0);
	}
};
