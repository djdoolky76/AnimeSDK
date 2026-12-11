#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/UploadContentSourceType.h"
#include "unitysdk/Proto/UploadSystemFeatureType.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto.h"
#include "unitysdk/miHoYo/HYG/Album/FavoriteOperationState.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoUploadState.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class PhotoStorage_ImagePixelSnapshot; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xD29CD20)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xD2A1400)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CANCELDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD2A0B10)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CANCONTINUENEWCOPYUPLOAD_OFFSET UNITYSDK_OFFSET(0xD29E800)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CAPTURETHUMBNAILSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xD2A10C0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CAPTUREUPLOADSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xD2A0BC0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEANALLTEMPDECRYPTEDFILES_OFFSET UNITYSDK_OFFSET(0xD2A0FB0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEARCLOUDDATA_OFFSET UNITYSDK_OFFSET(0xD29DC40)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEARPHOTO_OFFSET UNITYSDK_OFFSET(0xD29FB30)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEARTHUMBNAIL_OFFSET UNITYSDK_OFFSET(0xD29E750)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0xD29D9D0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETECORRUPTEDLOCALPHOTO_OFFSET UNITYSDK_OFFSET(0xD29D230)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTOINTERNAL_OFFSET UNITYSDK_OFFSET(0xD29D2E0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTOTHUMBNAILINTERNAL_OFFSET UNITYSDK_OFFSET(0xD29D430)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTOUPLOADINTERNAL_OFFSET UNITYSDK_OFFSET(0xD29FDE0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTO_OFFSET UNITYSDK_OFFSET(0xD29FBD0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETETEMPDECRYPTEDFILE_OFFSET UNITYSDK_OFFSET(0xD29DAE0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_DOWNLOADFROMCLOUD_OFFSET UNITYSDK_OFFSET(0xD29F140)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_ENCODEANDSAVEASYNC_OFFSET UNITYSDK_OFFSET(0xD29F1F0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_EXECUTEUPLOAD_OFFSET UNITYSDK_OFFSET(0xD29D580)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_FILLCLOUDDATA_OFFSET UNITYSDK_OFFSET(0xD29F3C0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETDECRYPTEDPHOTO_OFFSET UNITYSDK_OFFSET(0xD2A01E0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETORCREATETEMPDECRYPTEDFILE_OFFSET UNITYSDK_OFFSET(0xD29FFD0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETPHOTODATAFORUPLOAD_OFFSET UNITYSDK_OFFSET(0xD29E8C0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETSELFUID_OFFSET UNITYSDK_OFFSET(0xD29DE40)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_CANAUTODOWNLOADONLOAD_OFFSET UNITYSDK_OFFSET(0xD2A0310)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_CLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0xD29E270)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_HASCLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0xD29D140)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_HASLOCALCACHE_OFFSET UNITYSDK_OFFSET(0xD29D0F0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_ISCLOUDFILEKEYEXPIRED_OFFSET UNITYSDK_OFFSET(0xD29D160)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_ISFAVORITEOPERATIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD29F110)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_LOGCONTEXT_OFFSET UNITYSDK_OFFSET(0xD29CAF0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_NEEDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD29D080)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOFILEPATH_OFFSET UNITYSDK_OFFSET(0xD29F120)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0xD29CAD0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD29E280)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOUPLOADPATH_OFFSET UNITYSDK_OFFSET(0xD29CDC0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_RECOVERFROMCORRUPTEDLOCALCACHE_OFFSET UNITYSDK_OFFSET(0xD2A0FA0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_SHOULDKEEPAFTERUNFAVORITE_OFFSET UNITYSDK_OFFSET(0xD29FF90)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILFILEPATH_OFFSET UNITYSDK_OFFSET(0xD29DF10)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET UNITYSDK_OFFSET(0xD2A10B0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILMAXSIZE_OFFSET UNITYSDK_OFFSET(0xD29D170)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET UNITYSDK_OFFSET(0xD29D1D0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0xD29DD90)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0xD29FFC0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_UPLOADFILEPATH_OFFSET UNITYSDK_OFFSET(0xD2A03F0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_INVALIDATECACHEDTHUMBNAILSIZE_OFFSET UNITYSDK_OFFSET(0xD29DDA0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_ISUPLOADCURRENT_OFFSET UNITYSDK_OFFSET(0xD29D900)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_LOADPHOTOTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xD2A05E0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xD29CF30)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_ONREMOTENOTFOUND_OFFSET UNITYSDK_OFFSET(0xD2A0450)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_ONUPLOADCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD2A0740)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_ONUPLOADVERSIONSAVED_OFFSET UNITYSDK_OFFSET(0xD29F4A0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_PHOTOFILEEXIST_OFFSET UNITYSDK_OFFSET(0xD29CE20)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_REGISTERUPLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0xD29CB20)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_SAVEPHOTOTOPHOTOALBUM_OFFSET UNITYSDK_OFFSET(0xD2A0EA0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_SAVEPHOTO_OFFSET UNITYSDK_OFFSET(0xD29DF20)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0xD29F100)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD2A0BB0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_THUMBNAILSPRITE_OFFSET UNITYSDK_OFFSET(0xD2A05D0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_THUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0xD29CAE0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_1_OFFSET UNITYSDK_OFFSET(0xD29E360)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_2_OFFSET UNITYSDK_OFFSET(0xD29FA50)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_3_OFFSET UNITYSDK_OFFSET(0xD2A0320)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_OFFSET UNITYSDK_OFFSET(0xD29E290)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADTOCLOUD_1_OFFSET UNITYSDK_OFFSET(0xD29F6B0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADTOCLOUD_OFFSET UNITYSDK_OFFSET(0xD29F5F0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0xD29F3B0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___IFIXBASEPROXY_DELETECORRUPTEDLOCALPHOTO_OFFSET UNITYSDK_OFFSET(0xD29F130)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___IFIXBASEPROXY_ONREMOTENOTFOUND_OFFSET UNITYSDK_OFFSET(0xD29DD80)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___IFIXBASEPROXY_ONUPLOADVERSIONSAVED_OFFSET UNITYSDK_OFFSET(0xD29FB20)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto_TypeDefinitionIndex = 17873;

	class AlbumPhoto : public ::miHoYo::HYG::Album::CloudCachedPhoto
	{
	public:
		static ::System::Int32* StaticGet__cachedThumbnailSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AlbumPhoto_TypeDefinitionIndex)->GetStaticField(0x94C0, 1);
		}
		// static const ::System::Single ThumbnailCanvasWidth; // 0x0
		// static const ::System::Int32 ThumbnailJpegQuality = 0x55; // 0x0
		::System::String* tempCloudFileKey; // 0x88
		::System::String* photoPath; // 0x90
		::System::String* cloudFileKey; // 0x98
		::UnityEngine::Texture2D* photoThumbnailTexture; // 0xA0
		::System::String* photoComment; // 0xA8
		::System::String* _tempDecryptedPath; // 0xB0
		::UnityEngine::Texture2D* photoTexture; // 0xB8
		::System::String* photoThumbnailPath; // 0xC0
		::UnityEngine::Sprite* photoSprite; // 0xC8
		::UnityEngine::Sprite* photoThumbnailSprite; // 0xD0
		::System::Collections::Generic::List_1<::System::Action_2<::System::Boolean, ::System::String*>*>* _uploadCallbacks; // 0xD8
		::miHoYo::HYG::Album::FavoriteOperationState favoriteOperationState; // 0xE0
		::System::UInt32 ownerUid; // 0xE4
		::System::UInt32 taskPhotoIndex; // 0xE8
		::System::Byte _padding0[0x4];
		::System::UInt64 photoId; // 0xF0
		::System::Boolean isFavorite; // 0xF8
		::System::Boolean isLocalOrigin; // 0xF9
		::System::Byte _padding1[0x2];
		::System::Int32 _uploadVersion; // 0xFC
		::System::UInt32 taskId; // 0x100
		::miHoYo::HYG::Album::PhotoUploadState uploadState; // 0x104
		::System::Single uploadProgress; // 0x108
		::System::UInt32 photoCommentNpcId; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO__CTOR_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_PhotoSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOSPRITE_OFFSET))(this);
		}

		::System::Void set_ThumbnailTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_THUMBNAILTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LogContext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_LOGCONTEXT_OFFSET))(this);
		}

		::System::Void RegisterUploadCallback(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_REGISTERUPLOADCALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_AFTERALLOCATE_OFFSET))(this);
		}

		::System::String* get_photoUploadPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOUPLOADPATH_OFFSET))(this);
		}

		::System::Boolean PhotoFileExist()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_PHOTOFILEEXIST_OFFSET))(this);
		}

		::System::Void LoadPhotoThumbnailTextureAsync(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_LOADPHOTOTHUMBNAILTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Boolean get_NeedDownload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_NEEDDOWNLOAD_OFFSET))(this);
		}

		::System::Int32 get_ThumbnailMaxSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILMAXSIZE_OFFSET))(this);
		}

		::System::Void DeleteCorruptedLocalPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETECORRUPTEDLOCALPHOTO_OFFSET))(this);
		}

		::System::Void ExecuteUpload(::System::Int32 BA5D5CDA73A672EC, ::System::UInt64 F8ACF4357B170307, ::System::String* E1507C4815E58321, ::System::String* E072C1C6AEFA83C0, ::Il2CppArray<::System::Byte>* FE19C21B760263AC, ::System::String* FD790FDF88129595)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_EXECUTEUPLOAD_OFFSET))(this, BA5D5CDA73A672EC, F8ACF4357B170307, E1507C4815E58321, E072C1C6AEFA83C0, FE19C21B760263AC, FD790FDF88129595);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRemoteNotFound(::System::String* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___IFIXBASEPROXY_ONREMOTENOTFOUND_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Sprite* get_ThumbnailSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILSPRITE_OFFSET))(this);
		}

		static ::System::Int32 get_ThumbnailPhotoMaxSize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILPHOTOMAXSIZE_OFFSET))();
		}

		static ::System::Void InvalidateCachedThumbnailSize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_INVALIDATECACHEDTHUMBNAILSIZE_OFFSET))();
		}

		static ::System::UInt32 GetSelfUid()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETSELFUID_OFFSET))();
		}

		::System::String* get_ThumbnailFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILFILEPATH_OFFSET))(this);
		}

		::System::Void DeletePhotoThumbnailInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTOTHUMBNAILINTERNAL_OFFSET))(this);
		}

		::System::Boolean SavePhoto(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_SAVEPHOTO_OFFSET))(this, B3D271288425E9AB);
		}

		::System::String* get_CloudFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_CLOUDFILEKEY_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_PhotoTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOTEXTURE_OFFSET))(this);
		}

		::System::Void UploadNewCopyToCloud(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void ClearThumbnail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEARTHUMBNAIL_OFFSET))(this);
		}

		::System::Void UploadNewCopyToCloud_1(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB, ::Proto::UploadContentSourceType E98ECB21E1E98506, ::Proto::UploadSystemFeatureType E107A7747C6A969E, ::System::Func_1<::System::Boolean>* F6E46B8DB81C3C38)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*, ::Proto::UploadContentSourceType, ::Proto::UploadSystemFeatureType, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_1_OFFSET))(this, B3D271288425E9AB, E98ECB21E1E98506, E107A7747C6A969E, F6E46B8DB81C3C38);
		}

		::System::Void set_PhotoSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_PHOTOSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFavoriteOperationInProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_ISFAVORITEOPERATIONINPROGRESS_OFFSET))(this);
		}

		::System::String* get_PhotoFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_PHOTOFILEPATH_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DeleteCorruptedLocalPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___IFIXBASEPROXY_DELETECORRUPTEDLOCALPHOTO_OFFSET))(this);
		}

		::System::Boolean get_HasLocalCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_HASLOCALCACHE_OFFSET))(this);
		}

		::System::Void DownloadFromCloud(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DOWNLOADFROMCLOUD_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Void EncodeAndSaveAsync(::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* B0E0EA74E03F4A6B, ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* EBB89492EF8288FC, ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* A8C0D356483C4EAE, ::System::String* E4DC2EE7A56FF08F, ::System::String* B3AE6CB156D44448, ::System::String* EEBC8516BA238AB3, ::System::UInt64 A9A08FCC1E02D2BC, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*, ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*, ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*, ::System::String*, ::System::String*, ::System::String*, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_ENCODEANDSAVEASYNC_OFFSET))(B0E0EA74E03F4A6B, EBB89492EF8288FC, A8C0D356483C4EAE, E4DC2EE7A56FF08F, B3AE6CB156D44448, EEBC8516BA238AB3, A9A08FCC1E02D2BC, B3D271288425E9AB);
		}

		::System::Void FillCloudData(::System::String* E072C1C6AEFA83C0, ::System::Boolean A252FD911874765D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_FILLCLOUDDATA_OFFSET))(this, E072C1C6AEFA83C0, A252FD911874765D);
		}

		::System::Void OnUploadVersionSaved(::Il2CppArray<::System::Byte>* B2386D72DF56B69A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_ONUPLOADVERSIONSAVED_OFFSET))(this, B2386D72DF56B69A);
		}

		::System::Void UploadToCloud(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB, ::Proto::UploadContentSourceType E98ECB21E1E98506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*, ::Proto::UploadContentSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADTOCLOUD_OFFSET))(this, B3D271288425E9AB, E98ECB21E1E98506);
		}

		::System::Void UploadNewCopyToCloud_2(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB, ::Proto::UploadContentSourceType E98ECB21E1E98506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*, ::Proto::UploadContentSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_2_OFFSET))(this, B3D271288425E9AB, E98ECB21E1E98506);
		}

		::System::Void __iFixBaseProxy_OnUploadVersionSaved(::Il2CppArray<::System::Byte>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___IFIXBASEPROXY_ONUPLOADVERSIONSAVED_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEARPHOTO_OFFSET))(this);
		}

		::System::Void DeletePhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTO_OFFSET))(this);
		}

		::System::Boolean get_ShouldKeepAfterUnfavorite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_SHOULDKEEPAFTERUNFAVORITE_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_ThumbnailTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILTEXTURE_OFFSET))(this);
		}

		::System::String* GetOrCreateTempDecryptedFile()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETORCREATETEMPDECRYPTEDFILE_OFFSET))(this);
		}

		::System::Boolean get_CanAutoDownloadOnLoad()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_CANAUTODOWNLOADONLOAD_OFFSET))(this);
		}

		::System::Void DeletePhotoInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTOINTERNAL_OFFSET))(this);
		}

		::System::Void DeletePhotoUploadInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETEPHOTOUPLOADINTERNAL_OFFSET))(this);
		}

		::System::Void UploadNewCopyToCloud_3(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB, ::Proto::UploadContentSourceType E98ECB21E1E98506, ::Proto::UploadSystemFeatureType E107A7747C6A969E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*, ::Proto::UploadContentSourceType, ::Proto::UploadSystemFeatureType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADNEWCOPYTOCLOUD_3_OFFSET))(this, B3D271288425E9AB, E98ECB21E1E98506, E107A7747C6A969E);
		}

		::Il2CppArray<::System::Byte>* GetPhotoDataForUpload()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETPHOTODATAFORUPLOAD_OFFSET))(this);
		}

		::System::String* get_UploadFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_UPLOADFILEPATH_OFFSET))(this);
		}

		::System::Boolean IsUploadCurrent(::System::Int32 BA5D5CDA73A672EC, ::System::UInt64 F8ACF4357B170307)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_ISUPLOADCURRENT_OFFSET))(this, BA5D5CDA73A672EC, F8ACF4357B170307);
		}

		::System::Void OnRemoteNotFound(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_ONREMOTENOTFOUND_OFFSET))(this, E072C1C6AEFA83C0);
		}

		::System::Void set_ThumbnailSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_THUMBNAILSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LoadPhotoTextureAsync(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_LOADPHOTOTEXTUREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Boolean get_IsCloudFileKeyExpired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_ISCLOUDFILEKEYEXPIRED_OFFSET))(this);
		}

		::System::Void DeleteTempDecryptedFile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_DELETETEMPDECRYPTEDFILE_OFFSET))(this);
		}

		::System::Void UploadToCloud_1(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB, ::Proto::UploadContentSourceType E98ECB21E1E98506, ::Proto::UploadSystemFeatureType E107A7747C6A969E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*, ::Proto::UploadContentSourceType, ::Proto::UploadSystemFeatureType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_UPLOADTOCLOUD_1_OFFSET))(this, B3D271288425E9AB, E98ECB21E1E98506, E107A7747C6A969E);
		}

		static ::System::Boolean CanContinueNewCopyUpload(::System::Func_1<::System::Boolean>* F6E46B8DB81C3C38)
		{
			return ((::System::Boolean(*)(::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CANCONTINUENEWCOPYUPLOAD_OFFSET))(F6E46B8DB81C3C38);
		}

		::System::Void CancelDownload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CANCELDOWNLOAD_OFFSET))(this);
		}

		::System::Void set_PhotoTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_SET_PHOTOTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* CaptureUploadSnapshot(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::UInt64 A9A08FCC1E02D2BC)
		{
			return ((::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*(*)(::UnityEngine::Texture2D*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CAPTUREUPLOADSNAPSHOT_OFFSET))(FF234AD3F764F6AB, A9A08FCC1E02D2BC);
		}

		::System::Boolean SavePhotoToPhotoAlbum(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_SAVEPHOTOTOPHOTOALBUM_OFFSET))(this, B3D271288425E9AB);
		}

		::Il2CppArray<::System::Byte>* GetDecryptedPhoto()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GETDECRYPTEDPHOTO_OFFSET))(this);
		}

		::System::Boolean get_HasCloudFileKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_HASCLOUDFILEKEY_OFFSET))(this);
		}

		::System::Boolean get_RecoverFromCorruptedLocalCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_RECOVERFROMCORRUPTEDLOCALCACHE_OFFSET))(this);
		}

		static ::System::Void CleanAllTempDecryptedFiles()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEANALLTEMPDECRYPTEDFILES_OFFSET))();
		}

		::System::Int32 get_ThumbnailJpegQualityValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_GET_THUMBNAILJPEGQUALITYVALUE_OFFSET))(this);
		}

		static ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* CaptureThumbnailSnapshot(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::UInt64 A9A08FCC1E02D2BC)
		{
			return ((::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*(*)(::UnityEngine::Texture2D*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CAPTURETHUMBNAILSNAPSHOT_OFFSET))(FF234AD3F764F6AB, A9A08FCC1E02D2BC);
		}

		::System::Void OnUploadComplete(::System::Int32 BA5D5CDA73A672EC, ::System::UInt64 F8ACF4357B170307, ::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_ONUPLOADCOMPLETE_OFFSET))(this, BA5D5CDA73A672EC, F8ACF4357B170307, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void ClearCloudData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO_CLEARCLOUDDATA_OFFSET))(this);
		}
	};
}
