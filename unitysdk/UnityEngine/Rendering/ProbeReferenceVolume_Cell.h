#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_Cell_PerScenarioData.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSHBands.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_BAKINGSCENARIO_OFFSET UNITYSDK_OFFSET(0x14CA46C0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_BRICKS_OFFSET UNITYSDK_OFFSET(0x14CA4600)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_OFFSETVECTORS_OFFSET UNITYSDK_OFFSET(0x14CA4680)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_PROBEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x14CA4640)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_TOUCHUPVOLUMEINTERACTION_OFFSET UNITYSDK_OFFSET(0x14CA4660)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_VALIDITYNEIGHMASKDATA_OFFSET UNITYSDK_OFFSET(0x14CA4620)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x14CA46A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_BRICKS_OFFSET UNITYSDK_OFFSET(0x14CA4610)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_OFFSETVECTORS_OFFSET UNITYSDK_OFFSET(0x14CA4690)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_PROBEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x14CA4650)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_TOUCHUPVOLUMEINTERACTION_OFFSET UNITYSDK_OFFSET(0x14CA4670)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_VALIDITYNEIGHMASKDATA_OFFSET UNITYSDK_OFFSET(0x14CA4630)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x14CA46B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA46E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_Cell_TypeDefinitionIndex = 54232;

	class ProbeReferenceVolume_Cell : public ::System::Object
	{
	public:
		::UnityEngine::Vector3Int position; // 0x10
		::System::Int32 index; // 0x1C
		::System::Int32 probeCount; // 0x20
		::System::Int32 minSubdiv; // 0x24
		::System::Int32 maxSubdiv; // 0x28
		::System::Int32 indexChunkCount; // 0x2C
		::System::Int32 shChunkCount; // 0x30
		::System::Boolean hasTwoScenarios; // 0x34
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::ProbeVolumeSHBands shBands; // 0x38
		::System::Byte _padding1[0x4];
		::Unity::Collections::NativeArray_1<::System::Object*> _bricks_k__BackingField; // 0x40
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _validityNeighMaskData_k__BackingField; // 0x50
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> _probePositions_k__BackingField; // 0x60
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> _touchupVolumeInteraction_k__BackingField; // 0x70
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> _offsetVectors_k__BackingField; // 0x80
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> _validity_k__BackingField; // 0x90
		::System::Byte _padding7[0x8];
		::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData scenario0; // 0xA0
		::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData scenario1; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL__CTOR_OFFSET))(this);
		}

		::Unity::Collections::NativeArray_1<::System::Object*> get_bricks()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_BRICKS_OFFSET))(this);
		}

		::System::Void set_bricks(::Unity::Collections::NativeArray_1<::System::Object*> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Object*>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_BRICKS_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_validityNeighMaskData()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_VALIDITYNEIGHMASKDATA_OFFSET))(this);
		}

		::System::Void set_validityNeighMaskData(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_VALIDITYNEIGHMASKDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> get_probePositions()
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_PROBEPOSITIONS_OFFSET))(this);
		}

		::System::Void set_probePositions(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_PROBEPOSITIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Single> get_touchupVolumeInteraction()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_TOUCHUPVOLUMEINTERACTION_OFFSET))(this);
		}

		::System::Void set_touchupVolumeInteraction(::Unity::Collections::NativeArray_1<::System::Single> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_TOUCHUPVOLUMEINTERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> get_offsetVectors()
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_OFFSETVECTORS_OFFSET))(this);
		}

		::System::Void set_offsetVectors(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_OFFSETVECTORS_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Single> get_validity()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_VALIDITY_OFFSET))(this);
		}

		::System::Void set_validity(::Unity::Collections::NativeArray_1<::System::Single> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_SET_VALIDITY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData get_bakingScenario()
		{
			return ((::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_GET_BAKINGSCENARIO_OFFSET))(this);
		}
	};
}
