#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Rendering { class AtlasAllocatorDynamic_AtlasNodePool; }

#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14D06410)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_DEBUGSTRINGFROMNODE_OFFSET UNITYSDK_OFFSET(0x14D05C10)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_DEBUGSTRINGFROMROOT_OFFSET UNITYSDK_OFFSET(0x14D06DA0)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_RELEASE_1_OFFSET UNITYSDK_OFFSET(0x14D061E0)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_RELEASE_OFFSET UNITYSDK_OFFSET(0x14D05A60)
#define UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D06C10)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AtlasAllocatorDynamic_TypeDefinitionIndex = 54546;

	class AtlasAllocatorDynamic : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int16>* m_NodeFromID; // 0x10
		::UnityEngine::Rendering::AtlasAllocatorDynamic_AtlasNodePool* m_Pool; // 0x18
		::System::Int16 m_Root; // 0x20
		::System::Byte _padding0[0x2];
		::System::Int32 m_Width; // 0x24
		::System::Int32 m_Height; // 0x28

		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 AA90C9D7EA7113B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, AA90C9D7EA7113B2);
		}

		::System::Void Release(::System::Int32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_RELEASE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void DebugStringFromNode(::System::String*& F60224A0BF10C6B4, ::System::Int16 FE6160C56CD6FF71, ::System::Int32 EB0407B962DCDAD6, ::System::Int32 EC64045FAF67F0A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::Int16, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_DEBUGSTRINGFROMNODE_OFFSET))(this, F60224A0BF10C6B4, FE6160C56CD6FF71, EB0407B962DCDAD6, EC64045FAF67F0A0);
		}

		::System::Void Release_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_RELEASE_1_OFFSET))(this);
		}

		::System::Boolean Allocate(::UnityEngine::Vector4& EA4F97DD668BF1E6, ::System::Int32 A4976DFCF4542F84, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_ALLOCATE_OFFSET))(this, EA4F97DD668BF1E6, A4976DFCF4542F84, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::String* DebugStringFromRoot(::System::Int32 EC64045FAF67F0A0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATORDYNAMIC_DEBUGSTRINGFROMROOT_OFFSET))(this, EC64045FAF67F0A0);
		}
	};
}
