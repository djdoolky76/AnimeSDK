#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICKMETA_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D01D80)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICKMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D01E00)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex_BrickMeta_TypeDefinitionIndex = 54521;

	class ProbeBrickIndex_BrickMeta : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* bricks; // 0x10
		::System::Collections::Generic::HashSet_1<::UnityEngine::Vector3Int>* voxels; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICKMETA__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_BRICKMETA_CLEAR_OFFSET))(this);
		}
	};
}
