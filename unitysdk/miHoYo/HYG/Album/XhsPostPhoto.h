#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CANCELDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xC7433B0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CLEARPHOTO_OFFSET UNITYSDK_OFFSET(0xC743930)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CLEARTHUMBNAIL_OFFSET UNITYSDK_OFFSET(0xC743110)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC741CF0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_DELETETEMPDECRYPTEDFILE_OFFSET UNITYSDK_OFFSET(0xC741DD0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_DELETETHUMBNAILFILE_OFFSET UNITYSDK_OFFSET(0xC742F00)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_DOWNLOADFROMCLOUD_OFFSET UNITYSDK_OFFSET(0xC7425C0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETDECRYPTEDPHOTO_OFFSET UNITYSDK_OFFSET(0xC743270)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETFILEKEYHASH_OFFSET UNITYSDK_OFFSET(0xC742820)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETORCREATETEMPDECRYPTEDFILE_OFFSET UNITYSDK_OFFSET(0xC7434B0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETXHSPOSTPHOTOFILESAVEPATH_OFFSET UNITYSDK_OFFSET(0xC743830)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETXHSPOSTPHOTOSAVEPATH_OFFSET UNITYSDK_OFFSET(0xC742490)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETXHSPOSTPHOTOTHUMBNAILFILESAVEPATH_OFFSET UNITYSDK_OFFSET(0xC7428F0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_CLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0xC743450)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_GENERATETHUMBNAILONLYWHENREQUESTED_OFFSET UNITYSDK_OFFSET(0xC742A10)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_HASCLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0xC741FE0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_HASLOCALCACHE_OFFSET UNITYSDK_OFFSET(0xC7429F0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_NEEDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xC743460)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PHOTOFILEPATH_OFFSET UNITYSDK_OFFSET(0xC742670)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0xC7425A0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xC741FB0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PROGRESSIVETHUMBNAILDOWNSCALE_OFFSET UNITYSDK_OFFSET(0xC7434A0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILFILEPATH_OFFSET UNITYSDK_OFFSET(0xC7429E0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET UNITYSDK_OFFSET(0xC7431B0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILMAXSIZE_OFFSET UNITYSDK_OFFSET(0xC742690)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET UNITYSDK_OFFSET(0xC7426F0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0xC741FC0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0xC742000)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xC742750)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_INITPATHS_OFFSET UNITYSDK_OFFSET(0xC7436D0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_INVALIDATECACHEDTHUMBNAILSIZE_OFFSET UNITYSDK_OFFSET(0xC741C50)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_LOADPHOTOTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xC741F00)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xC7431C0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_LOADTEXTUREFROMFILEASYNC_OFFSET UNITYSDK_OFFSET(0xC742DF0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_PURGEALLTHUMBNAILFILES_OFFSET UNITYSDK_OFFSET(0xC742A20)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_PURGEEXPIREDCACHE_OFFSET UNITYSDK_OFFSET(0xC742010)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0xC741FD0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xC7425B0)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0xC743920)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0xC742680)
#define MIHOYO_HYG_ALBUM_XHSPOSTPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0xC743100)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int XhsPostPhoto_TypeDefinitionIndex = 14023;

	class XhsPostPhoto : public ::miHoYo::HYG::Album::CloudCachedPhoto
	{
	public:
		static ::System::Int32* StaticGet__cachedThumbnailSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XhsPostPhoto_TypeDefinitionIndex)->GetStaticField(0x8B98, 1);
		}
		// static const ::System::Single ThumbnailCanvasWidth; // 0x0
		// static const ::System::Int32 ThumbnailJpegQuality = 0x55; // 0x0
		// static const ::System::String* XhsPostPhotoSaveSubPath; // 0x0
		// static const ::System::Double DefaultMaxAgeDays; // 0x0
		::System::Collections::Generic::LinkedListNode_1<::System::String*>* lruNode; // 0x88
		::UnityEngine::Sprite* photoThumbnailSprite; // 0x90
		::UnityEngine::Texture2D* photoTexture; // 0x98
		::System::String* photoThumbnailPath; // 0xA0
		::System::String* _tempDecryptedPath; // 0xA8
		::UnityEngine::Texture2D* photoThumbnailTexture; // 0xB0
		::System::String* cloudFileKey; // 0xB8
		::System::String* photoPath; // 0xC0
		::UnityEngine::Sprite* photoSprite; // 0xC8
		::System::UInt64 postId; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO__CTOR_OFFSET))(this);
		}

		static ::System::Void InvalidateCachedThumbnailSize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_INVALIDATECACHEDTHUMBNAILSIZE_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CLEAR_OFFSET))(this);
		}

		::System::Void LoadPhotoTextureAsync(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_LOADPHOTOTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::UnityEngine::Texture2D* get_PhotoTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PHOTOTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_ThumbnailSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILSPRITE_OFFSET))(this);
		}

		::System::Void set_PhotoSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_PHOTOSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasCloudFileKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_HASCLOUDFILEKEY_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_ThumbnailTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILTEXTURE_OFFSET))(this);
		}

		static ::System::Void PurgeExpiredCache(::System::String* A4B2482ACF53D42D, ::System::Double E68CEE8709DEF6E3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_PURGEEXPIREDCACHE_OFFSET))(A4B2482ACF53D42D, E68CEE8709DEF6E3);
		}

		::UnityEngine::Sprite* get_PhotoSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PHOTOSPRITE_OFFSET))(this);
		}

		::System::Void set_PhotoTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_PHOTOTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DownloadFromCloud(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_DOWNLOADFROMCLOUD_OFFSET))(this, B3D271288425E9AB);
		}

		::System::String* get_PhotoFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PHOTOFILEPATH_OFFSET))(this);
		}

		::System::Void set_ThumbnailTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_THUMBNAILTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ThumbnailMaxSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILMAXSIZE_OFFSET))(this);
		}

		::System::UInt64 get_UniqueKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_UNIQUEKEY_OFFSET))(this);
		}

		static ::miHoYo::HYG::NPath GetXhsPostPhotoThumbnailFileSavePath(::System::String* AADD0D3A1538740E, ::System::UInt64 ED5C8C3E229BD1C4)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETXHSPOSTPHOTOTHUMBNAILFILESAVEPATH_OFFSET))(AADD0D3A1538740E, ED5C8C3E229BD1C4);
		}

		::System::String* get_ThumbnailFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILFILEPATH_OFFSET))(this);
		}

		::System::Boolean get_HasLocalCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_HASLOCALCACHE_OFFSET))(this);
		}

		::System::Boolean get_GenerateThumbnailOnlyWhenRequested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_GENERATETHUMBNAILONLYWHENREQUESTED_OFFSET))(this);
		}

		static ::System::Void PurgeAllThumbnailFiles(::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_PURGEALLTHUMBNAILFILES_OFFSET))(A4B2482ACF53D42D);
		}

		static ::System::UInt64 GetFileKeyHash(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETFILEKEYHASH_OFFSET))(E072C1C6AEFA83C0);
		}

		static ::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>* LoadTextureFromFileAsync(::System::String* BCC3C84A636A1A4E)
		{
			return ((::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_LOADTEXTUREFROMFILEASYNC_OFFSET))(BCC3C84A636A1A4E);
		}

		::System::Void DeleteTempDecryptedFile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_DELETETEMPDECRYPTEDFILE_OFFSET))(this);
		}

		::System::Void DeleteThumbnailFile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_DELETETHUMBNAILFILE_OFFSET))(this);
		}

		static ::System::Int32 get_ThumbnailPhotoMaxSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET))();
		}

		::System::Void ClearThumbnail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CLEARTHUMBNAIL_OFFSET))(this);
		}

		::System::Int32 get_ThumbnailJpegQualityValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET))(this);
		}

		::System::Void LoadPhotoThumbnailTextureAsync(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::Il2CppArray<::System::Byte>* GetDecryptedPhoto()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETDECRYPTEDPHOTO_OFFSET))(this);
		}

		::System::Void CancelDownload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CANCELDOWNLOAD_OFFSET))(this);
		}

		::System::String* get_CloudFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_CLOUDFILEKEY_OFFSET))(this);
		}

		static ::miHoYo::HYG::NPath GetXhsPostPhotoSavePath(::System::String* AADD0D3A1538740E)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETXHSPOSTPHOTOSAVEPATH_OFFSET))(AADD0D3A1538740E);
		}

		::System::Boolean get_NeedDownload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_NEEDDOWNLOAD_OFFSET))(this);
		}

		::System::Boolean get_ProgressiveThumbnailDownscale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GET_PROGRESSIVETHUMBNAILDOWNSCALE_OFFSET))(this);
		}

		::System::String* GetOrCreateTempDecryptedFile()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETORCREATETEMPDECRYPTEDFILE_OFFSET))(this);
		}

		::System::Void InitPaths(::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_INITPATHS_OFFSET))(this, A4B2482ACF53D42D);
		}

		::System::Void set_ThumbnailSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_SET_THUMBNAILSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_CLEARPHOTO_OFFSET))(this);
		}

		static ::miHoYo::HYG::NPath GetXhsPostPhotoFileSavePath(::System::String* AADD0D3A1538740E, ::System::UInt64 ED5C8C3E229BD1C4)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_XHSPOSTPHOTO_GETXHSPOSTPHOTOFILESAVEPATH_OFFSET))(AADD0D3A1538740E, ED5C8C3E229BD1C4);
		}
	};
}
