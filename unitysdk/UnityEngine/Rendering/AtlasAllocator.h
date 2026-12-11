#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class AtlasAllocator_AtlasNode; }
namespace UnityEngine::Rendering { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_RENDERING_ATLASALLOCATOR_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14CF7E40)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14CF7D40)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF82D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AtlasAllocator_TypeDefinitionIndex = 54477;

	class AtlasAllocator : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::ObjectPool_1<::System::Object*>* m_NodePool; // 0x10
		::UnityEngine::Rendering::AtlasAllocator_AtlasNode* m_Root; // 0x18
		::System::Int32 m_Height; // 0x20
		::System::Int32 m_Width; // 0x24
		::System::Boolean powerOfTwoPadding; // 0x28

		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean F7391833D6EC96D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, F7391833D6EC96D3);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR_RESET_OFFSET))(this);
		}

		::System::Boolean Allocate(::UnityEngine::Vector4& EA4F97DD668BF1E6, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR_ALLOCATE_OFFSET))(this, EA4F97DD668BF1E6, A3E33A54D93E6797, FD358CE667466C93);
		}
	};
}
