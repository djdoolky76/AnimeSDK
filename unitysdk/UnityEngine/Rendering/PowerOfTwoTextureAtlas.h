#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/PowerOfTwoTextureAtlas_BlitType.h"
#include "unitysdk/UnityEngine/Rendering/Texture2DAtlas.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_ALLOCATETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CF9640)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLIT2DTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CF8910)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITOCTAHEDRALTEXTUREMULTIPLY_OFFSET UNITYSDK_OFFSET(0x14CFA150)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITOCTAHEDRALTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CF9140)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITTEXTUREMULTIPLY_OFFSET UNITYSDK_OFFSET(0x14CF9EB0)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CF8760)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETAPPROXCACHESIZEINBYTE_OFFSET UNITYSDK_OFFSET(0x14CF92F0)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETMAXCACHESIZEFORWEIGHTINBYTE_OFFSET UNITYSDK_OFFSET(0x14CF8E40)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETPAYLOADSCALEOFFSET_1_OFFSET UNITYSDK_OFFSET(0x14CF9950)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETPAYLOADSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x14CF9820)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETPOWEROFTWOTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x14CF86A0)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETTEXTUREPADDING_OFFSET UNITYSDK_OFFSET(0x14CF8740)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GET_MIPPADDING_OFFSET UNITYSDK_OFFSET(0x14CF9A00)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RELAYOUTENTRIES_OFFSET UNITYSDK_OFFSET(0x14CF9A10)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_1_OFFSET UNITYSDK_OFFSET(0x14CF9390)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_2_OFFSET UNITYSDK_OFFSET(0x14CF8F60)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_3_OFFSET UNITYSDK_OFFSET(0x14CF94F0)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_OFFSET UNITYSDK_OFFSET(0x14CF8F00)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESETREQUESTEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CFA300)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_TEXTURESIZETOPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x14CF8710)
#define UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFA060)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int PowerOfTwoTextureAtlas_TypeDefinitionIndex = 54482;

	class PowerOfTwoTextureAtlas : public ::UnityEngine::Rendering::Texture2DAtlas
	{
	public:
		// static const ::System::Single k_MipmapFactorApprox; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2Int>* m_RequestedTextures; // 0x48
		::System::Int32 m_MipPadding; // 0x50

		::System::Void _ctor(::System::Int32 F0C4195D45FF4AC5, ::System::Int32 FFF07C1CEC3868EA, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::FilterMode A874E8B65468FDA9, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean BFB0E209BCC0863E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS__CTOR_OFFSET))(this, F0C4195D45FF4AC5, FFF07C1CEC3868EA, FE25F91B8C8E97FF, A874E8B65468FDA9, E72BDBB74FF9E4A2, BFB0E209BCC0863E);
		}

		::UnityEngine::Vector2 GetPowerOfTwoTextureSize(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETPOWEROFTWOTEXTURESIZE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Int32 GetTexturePadding()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETTEXTUREPADDING_OFFSET))(this);
		}

		::System::Void BlitTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		static ::System::Int32 GetMaxCacheSizeForWeightInByte(::System::Int32 FA66E9B34EE3D92E, ::System::Boolean F42CFEFE9B949573, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETMAXCACHESIZEFORWEIGHTINBYTE_OFFSET))(FA66E9B34EE3D92E, F42CFEFE9B949573, FE25F91B8C8E97FF);
		}

		::System::Boolean ReserveSpace(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void BlitOctahedralTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITOCTAHEDRALTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		static ::System::Int64 GetApproxCacheSizeInByte(::System::Int32 FE08453E52EB9762, ::System::Int32 F264046D71218D25, ::System::Boolean F42CFEFE9B949573, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETAPPROXCACHESIZEINBYTE_OFFSET))(FE08453E52EB9762, F264046D71218D25, F42CFEFE9B949573, FE25F91B8C8E97FF);
		}

		::System::Boolean ReserveSpace_1(::UnityEngine::Texture* B8D571237D3660FB, ::UnityEngine::Texture* B64406AC16AF6A40, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_1_OFFSET))(this, B8D571237D3660FB, B64406AC16AF6A40, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Boolean AllocateTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4& B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4&, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_ALLOCATETEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, A3E33A54D93E6797, FD358CE667466C93, EFD6ED1CF1AAAC3D);
		}

		::UnityEngine::Vector4 GetPayloadScaleOffset(::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4& B0EBF85FD95199B9)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETPAYLOADSCALEOFFSET_OFFSET))(this, B8D498C47B287F78, B0EBF85FD95199B9);
		}

		::System::Int32 get_mipPadding()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GET_MIPPADDING_OFFSET))(this);
		}

		::System::Boolean RelayoutEntries()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RELAYOUTENTRIES_OFFSET))(this);
		}

		::System::Void BlitTextureMultiply(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITTEXTUREMULTIPLY_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		::System::Boolean ReserveSpace_2(::UnityEngine::Texture* B8D498C47B287F78, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_2_OFFSET))(this, B8D498C47B287F78, A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::UnityEngine::Vector4 GetPayloadScaleOffset_1(::UnityEngine::Vector2& ADBD60AAD8513296, ::UnityEngine::Vector2& EF429AAAFE0AD3FC, ::UnityEngine::Vector4& B0EBF85FD95199B9)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_GETPAYLOADSCALEOFFSET_1_OFFSET))(ADBD60AAD8513296, EF429AAAFE0AD3FC, B0EBF85FD95199B9);
		}

		::System::Void Blit2DTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::UnityEngine::Rendering::PowerOfTwoTextureAtlas_BlitType A218DB4CBEBC0D43)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::UnityEngine::Rendering::PowerOfTwoTextureAtlas_BlitType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLIT2DTEXTURE_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, A218DB4CBEBC0D43);
		}

		::System::Boolean ReserveSpace_3(::System::Int32 F91819856C862CCF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESERVESPACE_3_OFFSET))(this, F91819856C862CCF, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void BlitOctahedralTextureMultiply(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 B0EBF85FD95199B9, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Vector4 BBEA02A485876A21, ::System::Boolean AE672C9A67103E6A, ::System::Int32 EFD6ED1CF1AAAC3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_BLITOCTAHEDRALTEXTUREMULTIPLY_OFFSET))(this, BA7C6ED53DB25D8F, B0EBF85FD95199B9, B8D498C47B287F78, BBEA02A485876A21, AE672C9A67103E6A, EFD6ED1CF1AAAC3D);
		}

		::System::Void ResetRequestedTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_RESETREQUESTEDTEXTURE_OFFSET))(this);
		}

		::System::Void TextureSizeToPowerOfTwo(::UnityEngine::Texture* B8D498C47B287F78, ::System::Int32& A3E33A54D93E6797, ::System::Int32& FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_POWEROFTWOTEXTUREATLAS_TEXTURESIZETOPOWEROFTWO_OFFSET))(this, B8D498C47B287F78, A3E33A54D93E6797, FD358CE667466C93);
		}
	};
}
