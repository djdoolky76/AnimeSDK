#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationEffectData.h"
#include "unitysdk/System/Object.h"

class New_SimulationGroupInfo;
class New_SimulationStrandHelper;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }

#define NEW_SIMULATIONBASECORE_ADDFILTER_1_OFFSET UNITYSDK_OFFSET(0x8BD1390)
#define NEW_SIMULATIONBASECORE_ADDFILTER_OFFSET UNITYSDK_OFFSET(0x8BD0EE0)
#define NEW_SIMULATIONBASECORE_CATEGORYSTRANDS_OFFSET UNITYSDK_OFFSET(0x8BCF700)
#define NEW_SIMULATIONBASECORE_DESTROYSTRAND_OFFSET UNITYSDK_OFFSET(0x8BCFAA0)
#define NEW_SIMULATIONBASECORE_DESTROY_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x8BCFEC0)
#define NEW_SIMULATIONBASECORE_DISABLEFILTER_OFFSET UNITYSDK_OFFSET(0x8BD0D80)
#define NEW_SIMULATIONBASECORE_DISABLESTRAND_OFFSET UNITYSDK_OFFSET(0x8BD1040)
#define NEW_SIMULATIONBASECORE_ENABLEFILTER_OFFSET UNITYSDK_OFFSET(0x8BCA9B0)
#define NEW_SIMULATIONBASECORE_ENABLESTRAND_OFFSET UNITYSDK_OFFSET(0x8BCFC10)
#define NEW_SIMULATIONBASECORE_FIXEDUPDATE_ANGULARCONSTRAIN_OFFSET UNITYSDK_OFFSET(0x8BCD5E0)
#define NEW_SIMULATIONBASECORE_FIXEDUPDATE_ATTENUATION_OFFSET UNITYSDK_OFFSET(0x8BCF460)
#define NEW_SIMULATIONBASECORE_FIXEDUPDATE_BENDCONSTRAIN_OFFSET UNITYSDK_OFFSET(0x8BD1280)
#define NEW_SIMULATIONBASECORE_FIXEDUPDATE_CONSTRAIN_OFFSET UNITYSDK_OFFSET(0x8BD10E0)
#define NEW_SIMULATIONBASECORE_FIXEDUPDATE_DISTANCECONSTRAIN_OFFSET UNITYSDK_OFFSET(0x8BD0C70)
#define NEW_SIMULATIONBASECORE_FIXEDUPDATE_STARTUP_OFFSET UNITYSDK_OFFSET(0x8BD14A0)
#define NEW_SIMULATIONBASECORE_GETEFFECTDATA_OFFSET UNITYSDK_OFFSET(0x8BCA7F0)
#define NEW_SIMULATIONBASECORE_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0x8BCFCB0)
#define NEW_SIMULATIONBASECORE_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x8BD1580)
#define NEW_SIMULATIONBASECORE_INIT_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x8BCC8E0)
#define NEW_SIMULATIONBASECORE_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x8BCF580)
#define NEW_SIMULATIONBASECORE_REMOVEFILTER_OFFSET UNITYSDK_OFFSET(0x8BCD490)
#define NEW_SIMULATIONBASECORE_REPLACEEFFECTDATA_OFFSET UNITYSDK_OFFSET(0x8BCA1A0)
#define NEW_SIMULATIONBASECORE_UPDATEADDREMOVEFILTER_OFFSET UNITYSDK_OFFSET(0x8BCDA60)
#define NEW_SIMULATIONBASECORE_UPDATEENABLEDISABLEFILTER_OFFSET UNITYSDK_OFFSET(0x8BCAB10)
#define NEW_SIMULATIONBASECORE_UPDATE_ACCUMULATEDATA_OFFSET UNITYSDK_OFFSET(0x8BCE510)
#define NEW_SIMULATIONBASECORE_UPDATE_ADDDATA_OFFSET UNITYSDK_OFFSET(0x8BCB5F0)
#define NEW_SIMULATIONBASECORE_UPDATE_PREPAREBUFFERDATA_OFFSET UNITYSDK_OFFSET(0x8BCA370)
#define NEW_SIMULATIONBASECORE_UPDATE_PREPARESTRANDDATA_OFFSET UNITYSDK_OFFSET(0x8BCDB70)
#define NEW_SIMULATIONBASECORE_UPDATE_REBIND_OFFSET UNITYSDK_OFFSET(0x8BC98C0)
#define NEW_SIMULATIONBASECORE_UPDATE_REWRITEDATA_OFFSET UNITYSDK_OFFSET(0x8BCEB10)
#define NEW_SIMULATIONBASECORE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BCD6F0)

inline static constexpr unsigned int New_SimulationBaseCore_TypeDefinitionIndex = 20743;

class New_SimulationBaseCore : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* removingFilters; // 0x10
	::Il2CppArray<::New_SimulationEffectData>* effectDatas; // 0x18
	::UnityEngine::ComputeShader* cs_distance_accumulate; // 0x20
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>*>* temp_addingDict; // 0x28
	::UnityEngine::ComputeBuffer* pointBuffer; // 0x30
	::UnityEngine::ComputeShader* cs_data_rewrite_string; // 0x38
	::UnityEngine::ComputeBuffer* stringBuffer; // 0x40
	::UnityEngine::ComputeShader* cs_data_rewrite_tripoint; // 0x48
	::UnityEngine::ComputeShader* cs_bend_average; // 0x50
	::UnityEngine::ComputeShader* cs_data_add_tripoint; // 0x58
	::UnityEngine::ComputeShader* cs_bend_accumulate; // 0x60
	::UnityEngine::ComputeShader* cs_angular_accumulate; // 0x68
	::UnityEngine::ComputeBuffer* temp_pointBuffer; // 0x70
	::UnityEngine::ComputeBuffer* temp_tripointBuffer; // 0x78
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* addingFilters; // 0x80
	::UnityEngine::ComputeShader* cs_angular_average; // 0x88
	::UnityEngine::ComputeShader* cs_attenuation; // 0x90
	::UnityEngine::ComputeBuffer* accumulateBuffer; // 0x98
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* enablingFilters; // 0xA0
	::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshFilter*, ::New_SimulationStrandHelper*>* currentStrandDict; // 0xA8
	::UnityEngine::ComputeShader* cs_data_add_point; // 0xB0
	::UnityEngine::ComputeShader* cs_data_rewrite_point; // 0xB8
	::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>* temp_previousStrands; // 0xC0
	::UnityEngine::ComputeShader* cs_distance_average; // 0xC8
	::UnityEngine::ComputeShader* cs_data_effect_init; // 0xD0
	::UnityEngine::ComputeBuffer* tripointBuffer; // 0xD8
	::UnityEngine::ComputeShader* cs_data_enableDisable_apply; // 0xE0
	::UnityEngine::ComputeBuffer* effectDataBuffer; // 0xE8
	::New_SimulationGroupInfo* groupInfo; // 0xF0
	::UnityEngine::ComputeShader* cs_data_enableDisable_init; // 0xF8
	::UnityEngine::ComputeShader* cs_data_enableDisable_prepareEnable; // 0x100
	::UnityEngine::ComputeShader* cs_data_enableDisable_prepareDisable; // 0x108
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* disablingFilters; // 0x110
	::UnityEngine::ComputeShader* cs_startup; // 0x118
	::UnityEngine::ComputeBuffer* temp_stringBuffer; // 0x120
	::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>* currentStrands; // 0x128
	::UnityEngine::ComputeShader* cs_data_add_string; // 0x130
	::System::Int32 dispatchNumber_tripoint; // 0x138
	::System::Int32 kernel_bend_accumulate; // 0x13C
	::System::Int32 temp_strandIndex; // 0x140
	::System::Int32 kernel_data_enableDisable_prepareDisable; // 0x144
	::System::Boolean update; // 0x148
	::System::Boolean drawPoints; // 0x149
	::System::Byte _padding0[0x2];
	::System::Int32 kernel_data_rewrite_tripoint; // 0x14C
	::System::Int32 temp_newTripointCount; // 0x150
	::System::Int32 kernel_data_enableDisable_prepareEnable; // 0x154
	::System::Int32 temp_stringIndex; // 0x158
	::System::Int32 kernel_angular_accumulate; // 0x15C
	::System::Int32 temp_newPointCount; // 0x160
	::System::Int32 kernel_data_rewrite_point; // 0x164
	::System::Int32 kernel_data_add_tripoint; // 0x168
	::System::Int32 kernel_angular_average; // 0x16C
	::System::Int32 kernel_data_effect_init; // 0x170
	::System::Int32 temp_pointIndex; // 0x174
	::System::Int32 temp_newStringCount; // 0x178
	::System::Int32 kernel_startup; // 0x17C
	::System::Int32 dispatchNumber_string; // 0x180
	::System::Int32 temp_newAccumulateLength; // 0x184
	::System::Int32 kernel_data_add_point; // 0x188
	::System::Int32 kernel_data_add_string; // 0x18C
	::System::Int32 kernel_data_enableDisable_init; // 0x190
	::System::Int32 kernel_data_rewrite_string; // 0x194
	::System::Int32 dispatchNumber_point; // 0x198
	::System::Int32 kernel_bend_average; // 0x19C
	::System::Int32 kernel_data_enableDisable_apply; // 0x1A0
	::System::Int32 temp_tripointIndex; // 0x1A4
	::System::Int32 kernel_distance_average; // 0x1A8
	::System::Int32 kernel_attenuation; // 0x1AC
	::System::Int32 kernel_distance_accumulate; // 0x1B0

	::System::Void _ctor(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE__CTOR_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::System::Void Update_Rebind()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATE_REBIND_OFFSET))(this);
	}

	::System::Void ReplaceEffectData(::UnityEngine::MeshFilter* A9381041F1373AA2, ::New_SimulationEffectData E69DD7A99C1270E7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*, ::New_SimulationEffectData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_REPLACEEFFECTDATA_OFFSET))(this, A9381041F1373AA2, E69DD7A99C1270E7);
	}

	::System::Void Update_PrepareBufferData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATE_PREPAREBUFFERDATA_OFFSET))(this);
	}

	::New_SimulationEffectData GetEffectData(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::New_SimulationEffectData(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_GETEFFECTDATA_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void EnableFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_ENABLEFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void UpdateEnableDisableFilter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATEENABLEDISABLEFILTER_OFFSET))(this);
	}

	::System::Void Update_AddData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATE_ADDDATA_OFFSET))(this);
	}

	::System::Void Init_ComputeShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_INIT_COMPUTESHADER_OFFSET))(this);
	}

	::System::Void RemoveFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_REMOVEFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void FixedUpdate_AngularConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_FIXEDUPDATE_ANGULARCONSTRAIN_OFFSET))(this);
	}

	::System::Void UpdateAddRemoveFilter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATEADDREMOVEFILTER_OFFSET))(this);
	}

	::System::Void FixedUpdate_Attenuation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_FIXEDUPDATE_ATTENUATION_OFFSET))(this);
	}

	::System::Void ReleaseBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_RELEASEBUFFER_OFFSET))(this);
	}

	::System::Void Update_PrepareStrandData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATE_PREPARESTRANDDATA_OFFSET))(this);
	}

	::System::Void DestroyStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_DESTROYSTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void EnableStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_ENABLESTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void FixedUpdate_DistanceConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_FIXEDUPDATE_DISTANCECONSTRAIN_OFFSET))(this);
	}

	::System::Void DisableFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_DISABLEFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void AddFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_ADDFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void DisableStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_DISABLESTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void FixedUpdate_Constrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_FIXEDUPDATE_CONSTRAIN_OFFSET))(this);
	}

	::System::Void Update_RewriteData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATE_REWRITEDATA_OFFSET))(this);
	}

	::System::Void AddFilter_1(::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E249043CBE440208)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_ADDFILTER_1_OFFSET))(this, E249043CBE440208);
	}

	::System::Void FixedUpdate_Startup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_FIXEDUPDATE_STARTUP_OFFSET))(this);
	}

	::System::Void Destroy_ComputeShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_DESTROY_COMPUTESHADER_OFFSET))(this);
	}

	::System::Void CategoryStrands(::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>* E8974A841EFA8821, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>*>*& BFC417C0173F5AE6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>*>*&))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_CATEGORYSTRANDS_OFFSET))(this, E8974A841EFA8821, BFC417C0173F5AE6);
	}

	::System::Void FixedUpdate_BendConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_FIXEDUPDATE_BENDCONSTRAIN_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update_AccumulateData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORE_UPDATE_ACCUMULATEDATA_OFFSET))(this);
	}
};
