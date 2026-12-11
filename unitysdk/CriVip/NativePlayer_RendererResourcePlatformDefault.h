#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVip/NativePlayer_RendererResource.h"
#include "unitysdk/CriVip/NativePlayer_RendererResourcePlatformDefault_TextureSet.h"
#include "unitysdk/CriVip/NativePlayer_RendererResource_RendererType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace CriVip { class FrameInfo; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ATTACHTOPLAYER_OFFSET UNITYSDK_OFFSET(0x84798C0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_CONTINUEPREPARING_OFFSET UNITYSDK_OFFSET(0x8479740)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_CREATETEXTURES_OFFSET UNITYSDK_OFFSET(0x847A040)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_DESTROYTEXTURES_OFFSET UNITYSDK_OFFSET(0x847A250)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_GETRENDERERTYPE_OFFSET UNITYSDK_OFFSET(0x847A690)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_GET_ISEDITOR_OFFSET UNITYSDK_OFFSET(0x84796A0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ISNEEDREBUILDTEXTURE_OFFSET UNITYSDK_OFFSET(0x8479F50)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ISPREPARED_OFFSET UNITYSDK_OFFSET(0x8479730)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ONDISPOSEMANAGED_OFFSET UNITYSDK_OFFSET(0x8479690)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ONDISPOSEUNMANAGED_OFFSET UNITYSDK_OFFSET(0x84796B0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ONPLAYERSTOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x84798B0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_SETAPPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x8479750)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATEFRAME_OFFSET UNITYSDK_OFFSET(0x8479A60)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8479C60)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATEMOVIETEXTUREST_OFFSET UNITYSDK_OFFSET(0x8479590)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATETEXTURES_OFFSET UNITYSDK_OFFSET(0x847A3C0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT__CTOR_OFFSET UNITYSDK_OFFSET(0x8479400)

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_RendererResourcePlatformDefault_TypeDefinitionIndex = 46553;

	class NativePlayer_RendererResourcePlatformDefault : public ::CriVip::NativePlayer_RendererResource
	{
	public:
		// static const ::System::Int32 NumTextures = 0x2; // 0x0
		::Il2CppArray<::System::IntPtr>* nativePtrs; // 0x18
		::UnityEngine::Shader* shader; // 0x20
		::UnityEngine::Material* currentMaterial; // 0x28
		::CriVip::NativePlayer_RendererResourcePlatformDefault_TextureSet textureSet; // 0x30
		::System::Int32 width; // 0x40
		::System::Boolean applyTargetAlpha; // 0x44
		::System::Boolean areTexturesUpdated; // 0x45
		::System::Byte _padding0[0x2];
		::System::Int32 height; // 0x48
		::System::Int32 playerId; // 0x4C
		::System::Int32 widthHalf; // 0x50
		::System::Int32 heightHalf; // 0x54
		::UnityEngine::Vector4 movieChromaTextureST; // 0x58
		::System::Int32 dstBlendMode; // 0x68
		::System::Boolean isLastFrame; // 0x6C
		::System::Boolean additive; // 0x6D
		::System::Boolean useUserShader; // 0x6E
		::System::Boolean needsUpdateTexture; // 0x6F
		::UnityEngine::Vector4 movieTextureST; // 0x70
		::System::Int32 srcBlendMode; // 0x80

		::System::Void _ctor(::System::Int32 AD040102897ED5CE, ::System::Boolean B37C6C1BC296251F, ::UnityEngine::Shader* FE66230C389912C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT__CTOR_OFFSET))(this, AD040102897ED5CE, B37C6C1BC296251F, FE66230C389912C3);
		}

		::System::Void OnDisposeManaged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ONDISPOSEMANAGED_OFFSET))(this);
		}

		static ::System::Boolean get_IsEditor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_GET_ISEDITOR_OFFSET))();
		}

		::System::Void OnDisposeUnmanaged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ONDISPOSEUNMANAGED_OFFSET))(this);
		}

		::System::Boolean IsPrepared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ISPREPARED_OFFSET))(this);
		}

		::System::Boolean ContinuePreparing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_CONTINUEPREPARING_OFFSET))(this);
		}

		::System::Void SetApplyTargetAlpha(::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_SETAPPLYTARGETALPHA_OFFSET))(this, BD376B44B1454F54);
		}

		::System::Boolean OnPlayerStopForSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ONPLAYERSTOPFORSEEK_OFFSET))(this);
		}

		::System::Void AttachToPlayer(::System::Int32 AD040102897ED5CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ATTACHTOPLAYER_OFFSET))(this, AD040102897ED5CE);
		}

		::System::Boolean UpdateFrame(::System::Int32 AD040102897ED5CE, ::CriVip::FrameInfo* A40D3180E21A22BE, ::System::Boolean& F7FFA56795CB5B78)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CriVip::FrameInfo*, ::System::Boolean&))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATEFRAME_OFFSET))(this, AD040102897ED5CE, A40D3180E21A22BE, F7FFA56795CB5B78);
		}

		::System::Boolean UpdateMaterial(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATEMATERIAL_OFFSET))(this, B81365029BF3C26C);
		}

		::System::Void UpdateMovieTextureST(::System::Int32 BE440FA9DBA61CB9, ::System::Int32 B5B129A20C796F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATEMOVIETEXTUREST_OFFSET))(this, BE440FA9DBA61CB9, B5B129A20C796F54);
		}

		::System::Boolean IsNeedRebuildTexture(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_ISNEEDREBUILDTEXTURE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void CreateTextures(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::IntPtr A8023BB05B8A8A15, ::System::IntPtr A5473B3F2CB71379)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_CREATETEXTURES_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, A8023BB05B8A8A15, A5473B3F2CB71379);
		}

		::System::Void DestroyTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_DESTROYTEXTURES_OFFSET))(this);
		}

		::System::Void UpdateTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_UPDATETEXTURES_OFFSET))(this);
		}

		::CriVip::NativePlayer_RendererResource_RendererType GetRendererType()
		{
			return ((::CriVip::NativePlayer_RendererResource_RendererType(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEPLATFORMDEFAULT_GETRENDERERTYPE_OFFSET))(this);
		}
	};
}
