#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_Cell; }

#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_VOXELMETA_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D01D00)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_VOXELMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D01D30)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex_VoxelMeta_TypeDefinitionIndex = 54520;

	class ProbeBrickIndex_VoxelMeta : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::ProbeReferenceVolume_Cell* cell; // 0x10
		::System::Collections::Generic::List_1<::System::UInt16>* brickIndices; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_VOXELMETA__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_VOXELMETA_CLEAR_OFFSET))(this);
		}
	};
}
