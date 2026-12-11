#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVip/NativePlayer_RendererResource.h"
#include "unitysdk/CriVip/NativePlayer_RendererResource_RendererType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace CriVip { class FrameInfo; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ATTACHTOPLAYER_OFFSET UNITYSDK_OFFSET(0x84773B0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_CONTINUEPREPARING_OFFSET UNITYSDK_OFFSET(0x8477210)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_FORCEUPDATEMATERIALTEXTURES_OFFSET UNITYSDK_OFFSET(0x8477250)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_GETRENDERERTYPE_OFFSET UNITYSDK_OFFSET(0x8477E00)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ISPREPARED_OFFSET UNITYSDK_OFFSET(0x8477200)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONDISPOSEMANAGED_OFFSET UNITYSDK_OFFSET(0x84771D0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONDISPOSEUNMANAGED_OFFSET UNITYSDK_OFFSET(0x84771E0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONPLAYERSTART_OFFSET UNITYSDK_OFFSET(0x8477230)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONPLAYERSTOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x8477220)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_SETAPPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x8477E10)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_SHOULDSKIPDESTROYONSTOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x8477240)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATEFRAME_OFFSET UNITYSDK_OFFSET(0x8477540)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8477620)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATEMOVIETEXTUREST_OFFSET UNITYSDK_OFFSET(0x84779B0)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATETEXTURES_OFFSET UNITYSDK_OFFSET(0x8477A50)
#define CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID__CTOR_OFFSET UNITYSDK_OFFSET(0x8477100)

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_RendererResourceAndroid_TypeDefinitionIndex = 46549;

	class NativePlayer_RendererResourceAndroid : public ::CriVip::NativePlayer_RendererResource
	{
	public:
		::Il2CppArray<::UnityEngine::Texture2D*>* textures; // 0x18
		::Il2CppArray<::System::IntPtr>* nativePtrs; // 0x20
		::UnityEngine::Shader* shader; // 0x28
		::UnityEngine::Material* currentMaterial; // 0x30
		::System::Int32 width; // 0x38
		::System::Int32 height; // 0x3C
		::System::Int32 srcBlendMode; // 0x40
		::System::Int32 playerId; // 0x44
		::System::Boolean areTexturesUpdated; // 0x48
		::System::Boolean applyTargetAlpha; // 0x49
		::System::Boolean additive; // 0x4A
		::System::Boolean isStartTriggered; // 0x4B
		::System::Boolean needsUpdateTexture; // 0x4C
		::System::Boolean needsToDetachInitTexture; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Int32 dstBlendMode; // 0x50
		::UnityEngine::Vector4 movieTextureST; // 0x54

		::System::Void _ctor(::System::Int32 AD040102897ED5CE, ::System::Boolean B37C6C1BC296251F, ::UnityEngine::Shader* FE66230C389912C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID__CTOR_OFFSET))(this, AD040102897ED5CE, B37C6C1BC296251F, FE66230C389912C3);
		}

		::System::Void OnDisposeManaged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONDISPOSEMANAGED_OFFSET))(this);
		}

		::System::Void OnDisposeUnmanaged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONDISPOSEUNMANAGED_OFFSET))(this);
		}

		::System::Boolean IsPrepared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ISPREPARED_OFFSET))(this);
		}

		::System::Boolean ContinuePreparing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_CONTINUEPREPARING_OFFSET))(this);
		}

		::System::Boolean OnPlayerStopForSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONPLAYERSTOPFORSEEK_OFFSET))(this);
		}

		::System::Void OnPlayerStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ONPLAYERSTART_OFFSET))(this);
		}

		::System::Boolean ShouldSkipDestroyOnStopForSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_SHOULDSKIPDESTROYONSTOPFORSEEK_OFFSET))(this);
		}

		::System::Void forceUpdateMaterialTextures(::Il2CppArray<::UnityEngine::Texture*>* BA4A73266499E386)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Texture*>*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_FORCEUPDATEMATERIALTEXTURES_OFFSET))(this, BA4A73266499E386);
		}

		::System::Void AttachToPlayer(::System::Int32 AD040102897ED5CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_ATTACHTOPLAYER_OFFSET))(this, AD040102897ED5CE);
		}

		::System::Boolean UpdateFrame(::System::Int32 AD040102897ED5CE, ::CriVip::FrameInfo* A40D3180E21A22BE, ::System::Boolean& F7FFA56795CB5B78)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CriVip::FrameInfo*, ::System::Boolean&))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATEFRAME_OFFSET))(this, AD040102897ED5CE, A40D3180E21A22BE, F7FFA56795CB5B78);
		}

		::System::Boolean UpdateMaterial(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATEMATERIAL_OFFSET))(this, B81365029BF3C26C);
		}

		::System::Void UpdateMovieTextureST(::Il2CppArray<::System::Single>* B33D3C376F9CF44D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATEMOVIETEXTUREST_OFFSET))(this, B33D3C376F9CF44D);
		}

		::System::Void UpdateTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_UPDATETEXTURES_OFFSET))(this);
		}

		::CriVip::NativePlayer_RendererResource_RendererType GetRendererType()
		{
			return ((::CriVip::NativePlayer_RendererResource_RendererType(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_GETRENDERERTYPE_OFFSET))(this);
		}

		::System::Void SetApplyTargetAlpha(::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIP_NATIVEPLAYER_RENDERERRESOURCEANDROID_SETAPPLYTARGETALPHA_OFFSET))(this, BD376B44B1454F54);
		}
	};
}
