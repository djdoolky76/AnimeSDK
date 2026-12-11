#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_RENDERING_ATLASALLOCATOR_ATLASNODE_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14CF7E90)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR_ATLASNODE_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CF7D90)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR_ATLASNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF84F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AtlasAllocator_AtlasNode_TypeDefinitionIndex = 54475;

	class AtlasAllocator_AtlasNode : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::AtlasAllocator_AtlasNode* m_RightChild; // 0x10
		::UnityEngine::Rendering::AtlasAllocator_AtlasNode* m_BottomChild; // 0x18
		::UnityEngine::Vector4 m_Rect; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR_ATLASNODE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::AtlasAllocator_AtlasNode* Allocate(::UnityEngine::Rendering::ObjectPool_1<::System::Object*>*& FBD4C448C2649CAE, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean B20881A7E8EF2F25)
		{
			return ((::UnityEngine::Rendering::AtlasAllocator_AtlasNode*(*)(::PVOID, ::UnityEngine::Rendering::ObjectPool_1<::System::Object*>*&, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR_ATLASNODE_ALLOCATE_OFFSET))(this, FBD4C448C2649CAE, A3E33A54D93E6797, FD358CE667466C93, B20881A7E8EF2F25);
		}

		::System::Void Release(::UnityEngine::Rendering::ObjectPool_1<::System::Object*>*& FBD4C448C2649CAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ObjectPool_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR_ATLASNODE_RELEASE_OFFSET))(this, FBD4C448C2649CAE);
		}
	};
}
