#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class AtlasAllocatorDynamic; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_ADDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CC8940)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_ENSURETEXTURESLOT_OFFSET UNITYSDK_OFFSET(0x14CC8720)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_GET_ATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CC8930)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_ISCACHED_OFFSET UNITYSDK_OFFSET(0x14CC88B0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_RELEASETEXTURESLOT_OFFSET UNITYSDK_OFFSET(0x14CC8870)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CC8EC0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_RESETALLOCATOR_OFFSET UNITYSDK_OFFSET(0x14CC8E40)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CC8F70)
#define UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC__CTOR_OFFSET UNITYSDK_OFFSET(0x14CC8CA0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Texture2DAtlasDynamic_TypeDefinitionIndex = 54402;

	class Texture2DAtlasDynamic : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RTHandle* m_AtlasTexture; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector4>* m_AllocationCache; // 0x18
		::UnityEngine::Rendering::AtlasAllocatorDynamic* m_AtlasAllocator; // 0x20
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_Format; // 0x28
		::System::Boolean isAtlasTextureOwner; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 m_Height; // 0x30
		::System::Int32 m_Width; // 0x34

		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FA172B34FBD2D791, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FA172B34FBD2D791, FE25F91B8C8E97FF);
		}

		::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 FA172B34FBD2D791, ::UnityEngine::Rendering::RTHandle* F366C62B8B499F78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC__CTOR_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FA172B34FBD2D791, F366C62B8B499F78);
		}

		::System::Boolean EnsureTextureSlot(::System::Boolean& A50CB28AE95E0D68, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::System::Int32 A4976DFCF4542F84, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&, ::UnityEngine::Vector4&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_ENSURETEXTURESLOT_OFFSET))(this, A50CB28AE95E0D68, B0EBF85FD95199B9, A4976DFCF4542F84, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void ReleaseTextureSlot(::System::Int32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_RELEASETEXTURESLOT_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean IsCached(::UnityEngine::Vector4& B0EBF85FD95199B9, ::System::Int32 A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_ISCACHED_OFFSET))(this, B0EBF85FD95199B9, A4976DFCF4542F84);
		}

		::UnityEngine::Rendering::RTHandle* get_AtlasTexture()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_GET_ATLASTEXTURE_OFFSET))(this);
		}

		::System::Boolean AddTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4&, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_ADDTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78);
		}

		::System::Void ResetAllocator()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_RESETALLOCATOR_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLASDYNAMIC_RELEASE_OFFSET))(this);
		}
	};
}
