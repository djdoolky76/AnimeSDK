#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Texture2DAtlas_BlitType.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class AtlasAllocator; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ADDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7FBB0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ALLOCATETEXTUREWITHOUTBLIT_1_OFFSET UNITYSDK_OFFSET(0x14C7F250)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ALLOCATETEXTUREWITHOUTBLIT_OFFSET UNITYSDK_OFFSET(0x14C7D620)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ALLOCATETEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7D740)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLIT2DTEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7EA60)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLITCUBETEXTURE2D_OFFSET UNITYSDK_OFFSET(0x14C7ED60)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLITOCTAHEDRALTEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7DEF0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLITTEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7E610)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_CLEARTARGET_OFFSET UNITYSDK_OFFSET(0x14C7D240)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ENSURETEXTURESLOT_OFFSET UNITYSDK_OFFSET(0x14C7E0C0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETCACHEDTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x14C7C7B0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREHASH_OFFSET UNITYSDK_OFFSET(0x14C7CFC0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREID_1_OFFSET UNITYSDK_OFFSET(0x14C7D1B0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREID_OFFSET UNITYSDK_OFFSET(0x14C7CE80)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREMIPMAPCOUNT_OFFSET UNITYSDK_OFFSET(0x14C7C750)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GET_ATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7EF10)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_GET_MAXMIPLEVELPADDING_OFFSET UNITYSDK_OFFSET(0x14C7DC10)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_IS2D_OFFSET UNITYSDK_OFFSET(0x14C7D9F0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISCACHED_1_OFFSET UNITYSDK_OFFSET(0x14C7DDA0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISCACHED_2_OFFSET UNITYSDK_OFFSET(0x14C7F3B0)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISCACHED_OFFSET UNITYSDK_OFFSET(0x14C7D110)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISSINGLECHANNELBLIT_OFFSET UNITYSDK_OFFSET(0x14C7E810)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_MARKGPUTEXTUREINVALID_OFFSET UNITYSDK_OFFSET(0x14C7DD70)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_MARKGPUTEXTUREVALID_OFFSET UNITYSDK_OFFSET(0x14C7DA60)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_NEEDSUPDATE_1_OFFSET UNITYSDK_OFFSET(0x14C7EF20)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_NEEDSUPDATE_OFFSET UNITYSDK_OFFSET(0x14C7C810)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_RELEASE_OFFSET UNITYSDK_OFFSET(0x14C7DF60)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_RESETALLOCATOR_OFFSET UNITYSDK_OFFSET(0x14C7DC50)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_UPDATETEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14C7E240)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS_UPDATETEXTURE_OFFSET UNITYSDK_OFFSET(0x14C7D040)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C7D010)
#define UNITYENGINE_RENDERING_TEXTURE2DATLAS__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7FD40)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Texture2DAtlas_TypeDefinitionIndex = 54144;

	class Texture2DAtlas : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_MaxMipLevelPadding()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Texture2DAtlas_TypeDefinitionIndex)->GetStaticField(0xAB38, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_fullScaleOffset()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(Texture2DAtlas_TypeDefinitionIndex)->GetStaticField(0xAB3C, 1);
		}
		// static const ::System::Int32 kGPUTexInvalid = 0x0; // 0x0
		// static const ::System::Int32 kGPUTexValidMip0 = 0x1; // 0x0
		// static const ::System::Int32 kGPUTexValidMipAll = 0x2; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::ValueTuple_2<::UnityEngine::Vector4, ::UnityEngine::Vector2Int>>* m_AllocationCache; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_TextureHashes; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_IsGPUTextureUpToDate; // 0x20
		::UnityEngine::Rendering::AtlasAllocator* m_AtlasAllocator; // 0x28
		::UnityEngine::Rendering::RTHandle* m_AtlasTexture; // 0x30
		::System::Boolean m_IsAtlasTextureOwner; // 0x38
		::System::Boolean m_UseMipMaps; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 m_Width; // 0x3C
		::System::Int32 m_Height; // 0x40
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_Format; // 0x44

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::FilterMode A874E8B65468FDA9, ::System::Boolean B20881A7E8EF2F25, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean BFB0E209BCC0863E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, A874E8B65468FDA9, B20881A7E8EF2F25, E72BDBB74FF9E4A2, BFB0E209BCC0863E);
		}

		::System::Int32 GetTextureMipmapCount(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREMIPMAPCOUNT_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::UnityEngine::Vector2Int GetCachedTextureSize(::System::Int32 F91819856C862CCF)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETCACHEDTEXTURESIZE_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean NeedsUpdate(::UnityEngine::Texture* B8D571237D3660FB, ::UnityEngine::Texture* B64406AC16AF6A40, ::System::Boolean F72E62C48F286695)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_NEEDSUPDATE_OFFSET))(this, B8D571237D3660FB, B64406AC16AF6A40, F72E62C48F286695);
		}

		::System::Boolean UpdateTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::System::Boolean AF82A43FEFAA195E, ::System::Boolean AE672C9A67103E6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector4&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_UPDATETEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B8D498C47B287F78, B0EBF85FD95199B9, AF82A43FEFAA195E, AE672C9A67103E6A);
		}

		::System::Boolean IsCached(::UnityEngine::Vector4& B0EBF85FD95199B9, ::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISCACHED_OFFSET))(this, B0EBF85FD95199B9, F91819856C862CCF);
		}

		::System::Int32 GetTextureID(::UnityEngine::Texture* B8D571237D3660FB, ::UnityEngine::Texture* B64406AC16AF6A40)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREID_OFFSET))(this, B8D571237D3660FB, B64406AC16AF6A40);
		}

		::System::Void ClearTarget(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_CLEARTARGET_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean AllocateTextureWithoutBlit(::UnityEngine::Texture* B8D498C47B287F78, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Vector4& B0EBF85FD95199B9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ALLOCATETEXTUREWITHOUTBLIT_OFFSET))(this, B8D498C47B287F78, A3E33A54D93E6797, FD358CE667466C93, B0EBF85FD95199B9);
		}

		::System::Boolean AllocateTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4&, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ALLOCATETEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, A3E33A54D93E6797, FD358CE667466C93, EFD6ED1CF1AAAC3D);
		}

		static ::System::Int32 get_maxMipLevelPadding()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GET_MAXMIPLEVELPADDING_OFFSET))();
		}

		::System::Void ResetAllocator()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_RESETALLOCATOR_OFFSET))(this);
		}

		::System::Void MarkGPUTextureInvalid(::System::Int32 AB72DF20C32FC406)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_MARKGPUTEXTUREINVALID_OFFSET))(this, AB72DF20C32FC406);
		}

		::System::Boolean IsCached_1(::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISCACHED_1_OFFSET))(this, B0EBF85FD95199B9, B8D498C47B287F78);
		}

		::System::Void BlitOctahedralTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLITOCTAHEDRALTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_RELEASE_OFFSET))(this);
		}

		::System::Boolean EnsureTextureSlot(::System::Boolean& A50CB28AE95E0D68, ::UnityEngine::Vector4& A4443D8C55D0DF76, ::System::Int32 A4976DFCF4542F84, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&, ::UnityEngine::Vector4&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ENSURETEXTURESLOT_OFFSET))(this, A50CB28AE95E0D68, A4443D8C55D0DF76, A4976DFCF4542F84, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Boolean UpdateTexture_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* EAE31D923DDAE1C8, ::UnityEngine::Texture* BF1527F3EBB17DA7, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AF82A43FEFAA195E, ::System::Boolean AE672C9A67103E6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Vector4&, ::UnityEngine::Vector4, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_UPDATETEXTURE_1_OFFSET))(this, BA7C6ED53DB25D8F, EAE31D923DDAE1C8, BF1527F3EBB17DA7, B0EBF85FD95199B9, BBEA02A485876A21, AF82A43FEFAA195E, AE672C9A67103E6A);
		}

		::System::Void BlitTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLITTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		::System::Void BlitCubeTexture2D(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLITCUBETEXTURE2D_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		::System::Int32 GetTextureID_1(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREID_1_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Boolean IsSingleChannelBlit(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* A5EC181AC2EC5E6E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISSINGLECHANNELBLIT_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		::System::Int32 GetTextureHash(::UnityEngine::Texture* B8D571237D3660FB, ::UnityEngine::Texture* B64406AC16AF6A40)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GETTEXTUREHASH_OFFSET))(this, B8D571237D3660FB, B64406AC16AF6A40);
		}

		::System::Boolean Is2D(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_IS2D_OFFSET))(this, B8D498C47B287F78);
		}

		::UnityEngine::Rendering::RTHandle* get_AtlasTexture()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_GET_ATLASTEXTURE_OFFSET))(this);
		}

		::System::Void MarkGPUTextureValid(::System::Int32 AB72DF20C32FC406, ::System::Boolean EE5D0D01FF6E188E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_MARKGPUTEXTUREVALID_OFFSET))(this, AB72DF20C32FC406, EE5D0D01FF6E188E);
		}

		::System::Boolean NeedsUpdate_1(::UnityEngine::Texture* B8D498C47B287F78, ::System::Boolean F72E62C48F286695)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_NEEDSUPDATE_1_OFFSET))(this, B8D498C47B287F78, F72E62C48F286695);
		}

		::System::Boolean AllocateTextureWithoutBlit_1(::System::Int32 AB72DF20C32FC406, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Vector4& B0EBF85FD95199B9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ALLOCATETEXTUREWITHOUTBLIT_1_OFFSET))(this, AB72DF20C32FC406, A3E33A54D93E6797, FD358CE667466C93, B0EBF85FD95199B9);
		}

		::System::Boolean IsCached_2(::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Texture* B8D571237D3660FB, ::UnityEngine::Texture* B64406AC16AF6A40)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector4&, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ISCACHED_2_OFFSET))(this, B0EBF85FD95199B9, B8D571237D3660FB, B64406AC16AF6A40);
		}

		::System::Void Blit2DTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::UnityEngine::Rendering::Texture2DAtlas_BlitType A218DB4CBEBC0D43)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::UnityEngine::Rendering::Texture2DAtlas_BlitType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_BLIT2DTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, A218DB4CBEBC0D43);
		}

		::System::Boolean AddTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4&, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TEXTURE2DATLAS_ADDTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78);
		}
	};
}
