#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class AtlasAllocatorDynamic_AtlasNodePool; }

#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14D06500)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_CLEARISOCCUPIED_OFFSET UNITYSDK_OFFSET(0x14D06E80)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ISLEAFNODE_OFFSET UNITYSDK_OFFSET(0x14D06E90)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ISMERGENEEDED_OFFSET UNITYSDK_OFFSET(0x14D06FE0)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ISOCCUPIED_OFFSET UNITYSDK_OFFSET(0x14D061D0)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_RELEASEANDMERGE_OFFSET UNITYSDK_OFFSET(0x14D05B20)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_RELEASECHILDREN_OFFSET UNITYSDK_OFFSET(0x14D06EA0)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_SETISOCCUPIED_OFFSET UNITYSDK_OFFSET(0x14D06E70)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D06DF0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AtlasAllocatorDynamic_AtlasNode_TypeDefinitionIndex = 54545;

	struct alignas(4) AtlasAllocatorDynamic_AtlasNode
	{
		::System::Int16 m_Self; // 0x10
		::System::Int16 m_Parent; // 0x12
		::System::Int16 m_LeftChild; // 0x14
		::System::Int16 m_RightChild; // 0x16
		::System::Int16 m_FreelistNext; // 0x18
		::System::UInt16 m_Flags; // 0x1A
		::System::Byte _padding0[0x4];
		::UnityEngine::Vector4 m_Rect; // 0x20

		::System::Void _ctor(::System::Int16 A8BA3DF72DCA74F3, ::System::Int16 EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE__CTOR_OFFSET))(this, A8BA3DF72DCA74F3, EF161BAA3C9EB0E2);
		}

		::System::Boolean IsOccupied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ISOCCUPIED_OFFSET))(this);
		}

		::System::Void SetIsOccupied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_SETISOCCUPIED_OFFSET))(this);
		}

		::System::Void ClearIsOccupied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_CLEARISOCCUPIED_OFFSET))(this);
		}

		::System::Boolean IsLeafNode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ISLEAFNODE_OFFSET))(this);
		}

		::System::Int16 Allocate(::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool* FBD4C448C2649CAE, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Int16(*)(::PVOID, ::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ALLOCATE_OFFSET))(this, FBD4C448C2649CAE, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void ReleaseChildren(::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool* FBD4C448C2649CAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_RELEASECHILDREN_OFFSET))(this, FBD4C448C2649CAE);
		}

		::System::Void ReleaseAndMerge(::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool* FBD4C448C2649CAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_RELEASEANDMERGE_OFFSET))(this, FBD4C448C2649CAE);
		}

		::System::Boolean IsMergeNeeded(::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool* FBD4C448C2649CAE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ATLASNODE_ISMERGENEEDED_OFFSET))(this, FBD4C448C2649CAE);
		}
	};
}
