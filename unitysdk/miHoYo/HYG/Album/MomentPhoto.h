#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xC1105C0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xC1100D0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEARCLOUDDATA_OFFSET UNITYSDK_OFFSET(0xC10E5E0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEARPHOTO_OFFSET UNITYSDK_OFFSET(0xC10F810)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEARTHUMBNAIL_OFFSET UNITYSDK_OFFSET(0xC10F8B0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC10FDA0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_DELETEPHOTOINTERNAL_OFFSET UNITYSDK_OFFSET(0xC10F610)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_DELETEPHOTOTHUMBNAILINTERNAL_OFFSET UNITYSDK_OFFSET(0xC10EFD0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_DELETEPHOTO_OFFSET UNITYSDK_OFFSET(0xC10F4B0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_DETACHPENDINGTHUMBNAILCALLBACKS_OFFSET UNITYSDK_OFFSET(0xC10F230)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_DETACHTHUMBNAILLOAD_OFFSET UNITYSDK_OFFSET(0xC10E7B0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_DOWNLOADFROMCLOUD_OFFSET UNITYSDK_OFFSET(0xC10EA00)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_FILLCLOUDDATA_OFFSET UNITYSDK_OFFSET(0xC10F360)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_FINISHTHUMBNAILLOAD_OFFSET UNITYSDK_OFFSET(0xC110170)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETFILEKEYHASH_OFFSET UNITYSDK_OFFSET(0xC10EB90)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETMOMENTPHOTOFILESAVEPATH_OFFSET UNITYSDK_OFFSET(0xC10EDD0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETMOMENTPHOTOSAVEPATH_OFFSET UNITYSDK_OFFSET(0xC10FF90)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETMOMENTPHOTOTHUMBNAILFILESAVEPATH_OFFSET UNITYSDK_OFFSET(0xC10EEC0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_CLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0xC10FD90)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_HASCLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0xC10F210)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_HASLOCALCACHE_OFFSET UNITYSDK_OFFSET(0xC10E290)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_NEEDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xC10F1D0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_ONTHUMBNAILLOADED_OFFSET UNITYSDK_OFFSET(0xC10EFB0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_PHOTOFILEPATH_OFFSET UNITYSDK_OFFSET(0xC10E2C0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0xC10FCC0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xC110810)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILFILEPATH_OFFSET UNITYSDK_OFFSET(0xC110800)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET UNITYSDK_OFFSET(0xC10E280)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILMAXSIZE_OFFSET UNITYSDK_OFFSET(0xC10FCD0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET UNITYSDK_OFFSET(0xC10FD30)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0xC1107F0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0xC10EC60)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xC10EAB0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_INITPATHSBYHASH_OFFSET UNITYSDK_OFFSET(0xC10EC70)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_INITPATHS_OFFSET UNITYSDK_OFFSET(0xC10FB60)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_INVALIDATECACHEDTHUMBNAILSIZE_OFFSET UNITYSDK_OFFSET(0xC10F410)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_INVOKETHUMBNAILCALLBACKS_OFFSET UNITYSDK_OFFSET(0xC10E2D0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_LOADPHOTOTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xC110300)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xC110660)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_LOADTHUMBNAILWITHRETRY_OFFSET UNITYSDK_OFFSET(0xC110460)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_NOTIFYTHUMBNAILLOADCANCELED_OFFSET UNITYSDK_OFFSET(0xC10E8A0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0xC110450)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xC10E2B0)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0xC110820)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0xC10FF80)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO_STOPRETRYTIMER_OFFSET UNITYSDK_OFFSET(0xC10E480)
#define MIHOYO_HYG_ALBUM_MOMENTPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0xC10FA70)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int MomentPhoto_TypeDefinitionIndex = 11588;

	class MomentPhoto : public ::miHoYo::HYG::Album::CloudCachedPhoto
	{
	public:
		static ::System::Int32* StaticGet__cachedThumbnailSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MomentPhoto_TypeDefinitionIndex)->GetStaticField(0x85F8, 1);
		}
		// static const ::System::Single ThumbnailCanvasWidth; // 0x0
		// static const ::System::Int32 ThumbnailJpegQuality = 0x4B; // 0x0
		// static const ::System::String* MomentPhotoSaveSubPath; // 0x0
		// static const ::System::Int32 MaxCloudLoadRetry = 0x3; // 0x0
		// static const ::System::Single CloudLoadRetryBaseDelay; // 0x0
		::System::String* photoThumbnailPath; // 0x88
		::UnityEngine::Sprite* photoSprite; // 0x90
		::System::String* cloudFileKey; // 0x98
		::UnityEngine::Sprite* photoThumbnailSprite; // 0xA0
		::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* _onThumbnailLoaded; // 0xA8
		::System::Collections::Generic::List_1<::System::Action_1<::System::Boolean>*>* _pendingThumbnailCallbacks; // 0xB0
		::System::String* photoPath; // 0xB8
		::UnityEngine::Texture2D* photoThumbnailTexture; // 0xC0
		::UnityEngine::Texture2D* photoTexture; // 0xC8
		::System::UInt64 _urlHash; // 0xD0
		::System::Int32 _thumbnailLoadVersion; // 0xD8
		::System::Boolean _isThumbnailLoading; // 0xDC
		::System::Byte _padding0[0x3];
		::System::Int32 _thumbnailRetryTimerId; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_ThumbnailJpegQualityValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET))(this);
		}

		::System::Boolean get_HasLocalCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_HASLOCALCACHE_OFFSET))(this);
		}

		::System::Void set_PhotoTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_PHOTOTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_PhotoFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_PHOTOFILEPATH_OFFSET))(this);
		}

		::System::Void InvokeThumbnailCallbacks(::Il2CppArray<::System::Action_1<::System::Boolean>*>* B29A3AC8C897E690, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Action_1<::System::Boolean>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_INVOKETHUMBNAILCALLBACKS_OFFSET))(this, B29A3AC8C897E690, B43ACA30C7AD4716);
		}

		static ::System::Void StopRetryTimer(::System::Int32& FB574B075DC27931)
		{
			return ((::System::Void(*)(::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_STOPRETRYTIMER_OFFSET))(FB574B075DC27931);
		}

		::System::Void ClearCloudData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEARCLOUDDATA_OFFSET))(this);
		}

		::System::Void DownloadFromCloud(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_DOWNLOADFROMCLOUD_OFFSET))(this, B3D271288425E9AB);
		}

		::System::UInt64 get_UniqueKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_UNIQUEKEY_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_ThumbnailTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILTEXTURE_OFFSET))(this);
		}

		::System::Void InitPathsByHash(::System::String* A4B2482ACF53D42D, ::System::UInt64 ED5C8C3E229BD1C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_INITPATHSBYHASH_OFFSET))(this, A4B2482ACF53D42D, ED5C8C3E229BD1C4);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> get_OnThumbnailLoaded()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_ONTHUMBNAILLOADED_OFFSET))(this);
		}

		::System::Void DeletePhotoThumbnailInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_DELETEPHOTOTHUMBNAILINTERNAL_OFFSET))(this);
		}

		::System::Boolean get_NeedDownload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_NEEDDOWNLOAD_OFFSET))(this);
		}

		::System::Boolean DetachThumbnailLoad(::Il2CppArray<::System::Action_1<::System::Boolean>*>*& FF589EA958E6DB9A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Action_1<::System::Boolean>*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_DETACHTHUMBNAILLOAD_OFFSET))(this, FF589EA958E6DB9A);
		}

		::System::Void FillCloudData(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_FILLCLOUDDATA_OFFSET))(this, E072C1C6AEFA83C0);
		}

		static ::System::Void InvalidateCachedThumbnailSize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_INVALIDATECACHEDTHUMBNAILSIZE_OFFSET))();
		}

		::System::Void DeletePhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_DELETEPHOTO_OFFSET))(this);
		}

		::System::Void InitPaths(::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_INITPATHS_OFFSET))(this, A4B2482ACF53D42D);
		}

		::UnityEngine::Sprite* get_PhotoSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_PHOTOSPRITE_OFFSET))(this);
		}

		::System::Int32 get_ThumbnailMaxSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILMAXSIZE_OFFSET))(this);
		}

		::System::String* get_CloudFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_CLOUDFILEKEY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEAR_OFFSET))(this);
		}

		::System::Void set_ThumbnailTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_THUMBNAILTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::miHoYo::HYG::NPath GetMomentPhotoSavePath(::System::String* AADD0D3A1538740E)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETMOMENTPHOTOSAVEPATH_OFFSET))(AADD0D3A1538740E);
		}

		::System::Void DeletePhotoInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_DELETEPHOTOINTERNAL_OFFSET))(this);
		}

		::System::Void ClearPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEARPHOTO_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void NotifyThumbnailLoadCanceled(::System::Boolean ED75315854BE8D0E, ::Il2CppArray<::System::Action_1<::System::Boolean>*>* FF589EA958E6DB9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Il2CppArray<::System::Action_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_NOTIFYTHUMBNAILLOADCANCELED_OFFSET))(this, ED75315854BE8D0E, FF589EA958E6DB9A);
		}

		::System::Void FinishThumbnailLoad(::System::Int32 BA5D5CDA73A672EC, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_FINISHTHUMBNAILLOAD_OFFSET))(this, BA5D5CDA73A672EC, B43ACA30C7AD4716);
		}

		::System::Void LoadPhotoTextureAsync(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_LOADPHOTOTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void set_PhotoSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_PHOTOSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LoadThumbnailWithRetry(::System::Int32 BE5BBD4CEEBDEC8B, ::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_LOADTHUMBNAILWITHRETRY_OFFSET))(this, BE5BBD4CEEBDEC8B, BA5D5CDA73A672EC);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_AFTERALLOCATE_OFFSET))(this);
		}

		::System::Void LoadPhotoThumbnailTextureAsync(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		static ::miHoYo::HYG::NPath GetMomentPhotoFileSavePath(::System::String* AADD0D3A1538740E, ::System::UInt64 ED5C8C3E229BD1C4)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETMOMENTPHOTOFILESAVEPATH_OFFSET))(AADD0D3A1538740E, ED5C8C3E229BD1C4);
		}

		::Il2CppArray<::System::Action_1<::System::Boolean>*>* DetachPendingThumbnailCallbacks()
		{
			return ((::Il2CppArray<::System::Action_1<::System::Boolean>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_DETACHPENDINGTHUMBNAILCALLBACKS_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_ThumbnailSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILSPRITE_OFFSET))(this);
		}

		static ::System::UInt64 GetFileKeyHash(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETFILEKEYHASH_OFFSET))(E072C1C6AEFA83C0);
		}

		::System::Boolean get_HasCloudFileKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_HASCLOUDFILEKEY_OFFSET))(this);
		}

		static ::miHoYo::HYG::NPath GetMomentPhotoThumbnailFileSavePath(::System::String* AADD0D3A1538740E, ::System::UInt64 ED5C8C3E229BD1C4)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GETMOMENTPHOTOTHUMBNAILFILESAVEPATH_OFFSET))(AADD0D3A1538740E, ED5C8C3E229BD1C4);
		}

		::System::String* get_ThumbnailFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILFILEPATH_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_PhotoTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_PHOTOTEXTURE_OFFSET))(this);
		}

		static ::System::Int32 get_ThumbnailPhotoMaxSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET))();
		}

		::System::Void set_ThumbnailSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_SET_THUMBNAILSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearThumbnail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_MOMENTPHOTO_CLEARTHUMBNAIL_OFFSET))(this);
		}
	};
}
