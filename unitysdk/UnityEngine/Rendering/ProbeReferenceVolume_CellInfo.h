#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickIndex_CellIndexUpdateInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_BlendingCellInfo; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_Cell; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_CellInstancedDebugProbes; }

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x14CA4810)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14CA47D0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA4870)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_CellInfo_TypeDefinitionIndex = 54233;

	class ProbeReferenceVolume_CellInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* chunkList; // 0x10
		::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* debugProbes; // 0x18
		::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell; // 0x20
		::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* blendingCell; // 0x28
		::System::Boolean indexUpdated; // 0x30
		::System::Boolean loaded; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 referenceCount; // 0x34
		::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo tempUpdateInfo; // 0x38
		::System::Single streamingScore; // 0x68
		::System::Int32 flatIdxInCellIndices; // 0x6C
		::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo updateInfo; // 0x70
		::System::Int32 sourceAssetInstanceID; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINFO__CTOR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINFO_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLINFO_CLEAR_OFFSET))(this);
		}
	};
}
