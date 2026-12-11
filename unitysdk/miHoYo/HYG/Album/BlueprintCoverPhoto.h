#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0x9EDD500)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_DELETETHUMBNAILFILE_OFFSET UNITYSDK_OFFSET(0x9EDCD40)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_DOWNLOADFROMCLOUD_OFFSET UNITYSDK_OFFSET(0x9EDD620)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GETCOVERPHOTOTHUMBNAILFILESAVEPATH_OFFSET UNITYSDK_OFFSET(0x9EDD160)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GETFILEKEYHASH_OFFSET UNITYSDK_OFFSET(0x9EDD090)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_CLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0x9EDDA70)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_HASCLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0x9EDD5F0)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_NEEDSFULLPHOTOONDISK_OFFSET UNITYSDK_OFFSET(0x9EDD250)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_PROGRESSIVETHUMBNAILDOWNSCALE_OFFSET UNITYSDK_OFFSET(0x9EDD260)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILFILEPATH_OFFSET UNITYSDK_OFFSET(0x9EDDA60)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET UNITYSDK_OFFSET(0x9EDCD10)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILMAXSIZE_OFFSET UNITYSDK_OFFSET(0x9EDD270)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET UNITYSDK_OFFSET(0x9EDD2D0)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0x9EDD5D0)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0x9EDD610)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_UNIQUEKEY_OFFSET UNITYSDK_OFFSET(0x9EDD430)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_INITPATHS_OFFSET UNITYSDK_OFFSET(0x9EDD330)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0x9EDD6D0)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_PRIMEFROMTEXTURE_OFFSET UNITYSDK_OFFSET(0x9EDD780)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_SET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0x9EDCD30)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_SET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0x9EDCD20)
#define MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDD5E0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int BlueprintCoverPhoto_TypeDefinitionIndex = 23316;

	class BlueprintCoverPhoto : public ::miHoYo::HYG::Album::CloudCachedPhoto
	{
	public:
		static ::System::Int32* StaticGet__cachedThumbnailSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlueprintCoverPhoto_TypeDefinitionIndex)->GetStaticField(0x6D8C, 1);
		}
		// static const ::System::Single ThumbnailCanvasWidth; // 0x0
		// static const ::System::Int32 ThumbnailJpegQuality = 0x55; // 0x0
		// static const ::System::String* CoverPhotoSaveSubPath; // 0x0
		::System::String* photoThumbnailPath; // 0x88
		::UnityEngine::Sprite* photoThumbnailSprite; // 0x90
		::System::Collections::Generic::LinkedListNode_1<::System::String*>* lruNode; // 0x98
		::System::String* cloudFileKey; // 0xA0
		::UnityEngine::Texture2D* photoThumbnailTexture; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_ThumbnailJpegQualityValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET))(this);
		}

		::System::Void set_ThumbnailTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_SET_THUMBNAILTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ThumbnailSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_SET_THUMBNAILSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void DeleteThumbnailFile(::System::String* AADD0D3A1538740E, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_DELETETHUMBNAILFILE_OFFSET))(AADD0D3A1538740E, E072C1C6AEFA83C0);
		}

		::System::Boolean get_NeedsFullPhotoOnDisk()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_NEEDSFULLPHOTOONDISK_OFFSET))(this);
		}

		::System::Boolean get_ProgressiveThumbnailDownscale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_PROGRESSIVETHUMBNAILDOWNSCALE_OFFSET))(this);
		}

		::System::Int32 get_ThumbnailMaxSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILMAXSIZE_OFFSET))(this);
		}

		::System::Void InitPaths(::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_INITPATHS_OFFSET))(this, A4B2482ACF53D42D);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_CLEAR_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_ThumbnailSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILSPRITE_OFFSET))(this);
		}

		static ::miHoYo::HYG::NPath GetCoverPhotoThumbnailFileSavePath(::System::String* AADD0D3A1538740E, ::System::UInt64 ED5C8C3E229BD1C4)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GETCOVERPHOTOTHUMBNAILFILESAVEPATH_OFFSET))(AADD0D3A1538740E, ED5C8C3E229BD1C4);
		}

		::System::Boolean get_HasCloudFileKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_HASCLOUDFILEKEY_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_ThumbnailTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILTEXTURE_OFFSET))(this);
		}

		::System::Void DownloadFromCloud(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_DOWNLOADFROMCLOUD_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void LoadPhotoThumbnailTextureAsync(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void PrimeFromTexture(::UnityEngine::Texture2D* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_PRIMEFROMTEXTURE_OFFSET))(this, FF234AD3F764F6AB);
		}

		static ::System::Int32 get_ThumbnailPhotoMaxSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET))();
		}

		::System::String* get_ThumbnailFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_THUMBNAILFILEPATH_OFFSET))(this);
		}

		static ::System::UInt64 GetFileKeyHash(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GETFILEKEYHASH_OFFSET))(E072C1C6AEFA83C0);
		}

		::System::UInt64 get_UniqueKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_UNIQUEKEY_OFFSET))(this);
		}

		::System::String* get_CloudFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_BLUEPRINTCOVERPHOTO_GET_CLOUDFILEKEY_OFFSET))(this);
		}
	};
}
