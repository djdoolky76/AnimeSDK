#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF4A6C0B12563254_B0E31930A9EDD487.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/CloudPhotoDownloadState.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto_DownloadSaveTasks.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto_ThumbnailPipeline.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ADOPTPHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x86442C0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ADOPTTHUMBNAILTEXTURE_OFFSET UNITYSDK_OFFSET(0x8642490)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELANDDISPOSE_OFFSET UNITYSDK_OFFSET(0x8642690)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELDOWNLOADINTERNAL_OFFSET UNITYSDK_OFFSET(0x8643160)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELPHOTOCOMPRESSION_OFFSET UNITYSDK_OFFSET(0x8643920)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELTHUMBNAILCOMPRESSION_OFFSET UNITYSDK_OFFSET(0x8642780)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CLEARPHOTORESOURCES_OFFSET UNITYSDK_OFFSET(0x86432F0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CLEARTHUMBNAILRESOURCES_OFFSET UNITYSDK_OFFSET(0x8643470)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_COMPLETEPHOTOLOAD_OFFSET UNITYSDK_OFFSET(0x8641EF0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_COMPLETETHUMBNAILLOAD_OFFSET UNITYSDK_OFFSET(0x8644570)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CREATESPRITE_OFFSET UNITYSDK_OFFSET(0x86447B0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DELETECORRUPTEDLOCALPHOTO_OFFSET UNITYSDK_OFFSET(0x8644BC0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DESTROY_OFFSET UNITYSDK_OFFSET(0x8643A60)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADFROMCLOUDINTERNAL_OFFSET UNITYSDK_OFFSET(0x8645960)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EXPIREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0x8644D40)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_FAILDOWNLOAD_OFFSET UNITYSDK_OFFSET(0x86435F0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GENERATETHUMBNAILFROMDATA_OFFSET UNITYSDK_OFFSET(0x8645D60)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GENERATETHUMBNAILFROMTEXTURE_OFFSET UNITYSDK_OFFSET(0x8642E40)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_CANAUTODOWNLOADONLOAD_OFFSET UNITYSDK_OFFSET(0x8645FE0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_DOWNLOADSTATE_OFFSET UNITYSDK_OFFSET(0x8644560)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_GENERATETHUMBNAILONLYWHENREQUESTED_OFFSET UNITYSDK_OFFSET(0x8646430)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_HASCLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0x8643BB0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_HASLOCALPHOTOCACHE_OFFSET UNITYSDK_OFFSET(0x8642DB0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_HASLOCALTHUMBNAILCACHE_OFFSET UNITYSDK_OFFSET(0x8642420)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_ISLOADINGPHOTO_OFFSET UNITYSDK_OFFSET(0x86440E0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_ISLOADINGTHUMBNAIL_OFFSET UNITYSDK_OFFSET(0x8645450)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_LOGCONTEXT_OFFSET UNITYSDK_OFFSET(0x8642BB0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_NEEDSFULLPHOTOONDISK_OFFSET UNITYSDK_OFFSET(0x8645020)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PHOTOFILEPATH_OFFSET UNITYSDK_OFFSET(0x8641D30)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0x8645160)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x8642E30)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PROGRESSIVETHUMBNAILDOWNSCALE_OFFSET UNITYSDK_OFFSET(0x8645FF0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_RECOVERFROMCORRUPTEDLOCALCACHE_OFFSET UNITYSDK_OFFSET(0x86447A0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_UPLOADFILEPATH_OFFSET UNITYSDK_OFFSET(0x8642410)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_INVOKECALLBACKS_1_OFFSET UNITYSDK_OFFSET(0x86436F0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_INVOKECALLBACKS_OFFSET UNITYSDK_OFFSET(0x8641AF0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISDOWNLOADCURRENT_OFFSET UNITYSDK_OFFSET(0x8645360)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISEXPIREDCLOUDFILEKEY_OFFSET UNITYSDK_OFFSET(0x8644AE0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISPHOTOLOADCURRENT_OFFSET UNITYSDK_OFFSET(0x8645180)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISTHUMBNAILLOADCURRENT_OFFSET UNITYSDK_OFFSET(0x8641D40)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_LOADPHOTOTEXTUREASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x8645590)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_LOADTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0x8642BE0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_LOADTHUMBNAILTEXTUREASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x8643D40)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ONREMOTENOTFOUND_OFFSET UNITYSDK_OFFSET(0x8643E60)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ONUPLOADVERSIONSAVED_OFFSET UNITYSDK_OFFSET(0x86444C0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_REGENERATETHUMBNAILFROMLOCALPHOTO_OFFSET UNITYSDK_OFFSET(0x8645460)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RELEASEPENDINGDATA_OFFSET UNITYSDK_OFFSET(0x8644A30)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_REPLACEPHOTO_OFFSET UNITYSDK_OFFSET(0x8645810)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_REPLACETHUMBNAIL_OFFSET UNITYSDK_OFFSET(0x86456C0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RESETCLOUDSTATE_OFFSET UNITYSDK_OFFSET(0x8643090)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RESETPHOTOLOADTOKEN_OFFSET UNITYSDK_OFFSET(0x8644900)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RESETTHUMBNAILLOADTOKEN_OFFSET UNITYSDK_OFFSET(0x8645030)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SET_DOWNLOADSTATE_OFFSET UNITYSDK_OFFSET(0x8645350)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SET_PHOTOSPRITE_OFFSET UNITYSDK_OFFSET(0x8645330)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SET_PHOTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x8645170)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_STARTPHOTOCOMPRESSION_OFFSET UNITYSDK_OFFSET(0x86421A0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_STARTTHUMBNAILCOMPRESSION_OFFSET UNITYSDK_OFFSET(0x86428D0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_TRYPROCESSDOWNLOADEDDATA_OFFSET UNITYSDK_OFFSET(0x8646000)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_WAITFORSAVESASYNC_OFFSET UNITYSDK_OFFSET(0x86440F0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_WAITFORTHUMBNAILREADYASYNC_OFFSET UNITYSDK_OFFSET(0x8643BE0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x8643F00)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_TypeDefinitionIndex = 280;

	class CloudCachedPhoto : public ::System::Object
	{
	public:
		// static const ::System::Int32 ThumbnailReadyTimeoutMilliseconds = 0x1388; // 0x0
		// static const ::System::Int32 ThumbnailCompressionPriority = 0x0; // 0x0
		// static const ::System::Int32 FullPhotoCompressionPriority = 0x64; // 0x0
		::Il2CppArray<::System::Byte>* _pendingDecodedData; // 0x10
		::System::Collections::Generic::List_1<::System::Action_1<::System::Boolean>*>* _downloadCallbacks; // 0x18
		::UnityEngine::Texture2D* _photoCompressionSource; // 0x20
		::System::Threading::Tasks::TaskCompletionSource_1<::System::Boolean>* _thumbnailCompressionCompletion; // 0x28
		::System::Threading::CancellationTokenSource* _photoLoadCts; // 0x30
		::System::Collections::Generic::List_1<::System::Action_2<::System::Boolean, ::System::String*>*>* _photoLoadCallbacks; // 0x38
		::System::String* _expiredFileKey; // 0x40
		::System::Threading::CancellationTokenSource* _thumbnailLoadCts; // 0x48
		::System::Collections::Generic::List_1<::System::Action_2<::System::Boolean, ::System::String*>*>* _thumbnailLoadCallbacks; // 0x50
		::UnityEngine::Texture2D* _thumbnailCompressionSource; // 0x58
		::FF4A6C0B12563254_B0E31930A9EDD487 _photoCompressionTicket; // 0x60
		::System::Boolean _isLoadingThumbnail; // 0x68
		::System::Boolean _isLoadingPhoto; // 0x69
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::Album::CloudPhotoDownloadState _downloadState_k__BackingField; // 0x6C
		::FF4A6C0B12563254_B0E31930A9EDD487 _thumbnailCompressionTicket; // 0x70
		::System::UInt32 _downloadTaskId; // 0x78
		::System::Int32 _downloadVersion; // 0x7C
		::System::Int32 _thumbnailLoadVersion; // 0x80
		::System::Int32 _photoLoadVersion; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO__CTOR_OFFSET))(this);
		}

		::System::Void InvokeCallbacks(::System::Collections::Generic::List_1<::System::Action_2<::System::Boolean, ::System::String*>*>* B29A3AC8C897E690, ::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Action_2<::System::Boolean, ::System::String*>*>*, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_INVOKECALLBACKS_OFFSET))(this, B29A3AC8C897E690, B43ACA30C7AD4716, E072C1C6AEFA83C0, AB15D141AA907F63);
		}

		::System::String* get_PhotoFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PHOTOFILEPATH_OFFSET))(this);
		}

		::System::Boolean IsThumbnailLoadCurrent(::System::Int32 BA5D5CDA73A672EC, ::System::String* E072C1C6AEFA83C0, ::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Boolean EC5357E946661E06)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Texture2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISTHUMBNAILLOADCURRENT_OFFSET))(this, BA5D5CDA73A672EC, E072C1C6AEFA83C0, B8D498C47B287F78, EC5357E946661E06);
		}

		::System::Void CompletePhotoLoad(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Boolean F2E2406B1564CE36)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_COMPLETEPHOTOLOAD_OFFSET))(this, B8D498C47B287F78, F2E2406B1564CE36);
		}

		::System::String* get_UploadFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_UPLOADFILEPATH_OFFSET))(this);
		}

		::System::Boolean get_HasLocalThumbnailCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_HASLOCALTHUMBNAILCACHE_OFFSET))(this);
		}

		::System::Void AdoptThumbnailTexture(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ADOPTTHUMBNAILTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::String* get_LogContext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_LOGCONTEXT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>* LoadTextureAsync(::System::String* F3750C4E81B54C2E, ::System::Threading::CancellationToken A4C19CAA06F8B520, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_LOADTEXTUREASYNC_OFFSET))(this, F3750C4E81B54C2E, A4C19CAA06F8B520, AB15D141AA907F63);
		}

		::System::Boolean get_HasLocalPhotoCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_HASLOCALPHOTOCACHE_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_PhotoTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PHOTOTEXTURE_OFFSET))(this);
		}

		::miHoYo::HYG::Album::CloudCachedPhoto_ThumbnailPipeline GenerateThumbnailFromTexture(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::Album::CloudCachedPhoto_ThumbnailPipeline(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GENERATETHUMBNAILFROMTEXTURE_OFFSET))(this, FF234AD3F764F6AB, EFF8DE3240CAF48C);
		}

		::System::Void ResetCloudState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RESETCLOUDSTATE_OFFSET))(this);
		}

		::System::Void FailDownload(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_FAILDOWNLOAD_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void StartPhotoCompression(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::Int32 BA5D5CDA73A672EC, ::System::String* E072C1C6AEFA83C0, ::System::Boolean A61A1910BB092F9E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_STARTPHOTOCOMPRESSION_OFFSET))(this, FF234AD3F764F6AB, BA5D5CDA73A672EC, E072C1C6AEFA83C0, A61A1910BB092F9E);
		}

		::System::Void CancelPhotoCompression()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELPHOTOCOMPRESSION_OFFSET))(this);
		}

		::System::Boolean get_HasCloudFileKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_HASCLOUDFILEKEY_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WaitForThumbnailReadyAsync(::System::Threading::Tasks::Task_1<::System::Boolean>* BBB93D19B9EEFDB8)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::Tasks::Task_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_WAITFORTHUMBNAILREADYASYNC_OFFSET))(this, BBB93D19B9EEFDB8);
		}

		::System::Void LoadThumbnailTextureAsyncInternal(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_LOADTHUMBNAILTEXTUREASYNCINTERNAL_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnRemoteNotFound(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ONREMOTENOTFOUND_OFFSET))(this, E072C1C6AEFA83C0);
		}

		static ::System::Void Destroy(::UnityEngine::Object* EF4F0311870AC282)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DESTROY_OFFSET))(EF4F0311870AC282);
		}

		::System::Void ClearPhotoResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CLEARPHOTORESOURCES_OFFSET))(this);
		}

		::System::Boolean get_IsLoadingPhoto()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_ISLOADINGPHOTO_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* WaitForSavesAsync(::miHoYo::HYG::Album::CloudCachedPhoto_DownloadSaveTasks AABFBDD7F5FBDAC4)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::Album::CloudCachedPhoto_DownloadSaveTasks))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_WAITFORSAVESASYNC_OFFSET))(this, AABFBDD7F5FBDAC4);
		}

		::System::Void AdoptPhotoTexture(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ADOPTPHOTOTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void OnUploadVersionSaved(::Il2CppArray<::System::Byte>* B2386D72DF56B69A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ONUPLOADVERSIONSAVED_OFFSET))(this, B2386D72DF56B69A);
		}

		static ::System::Void CancelAndDispose(::System::Threading::CancellationTokenSource*& B3FD15E4BB9B0EB9)
		{
			return ((::System::Void(*)(::System::Threading::CancellationTokenSource*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELANDDISPOSE_OFFSET))(B3FD15E4BB9B0EB9);
		}

		::miHoYo::HYG::Album::CloudPhotoDownloadState get_downloadState()
		{
			return ((::miHoYo::HYG::Album::CloudPhotoDownloadState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_DOWNLOADSTATE_OFFSET))(this);
		}

		::System::Void CompleteThumbnailLoad(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Boolean F2E2406B1564CE36)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_COMPLETETHUMBNAILLOAD_OFFSET))(this, B8D498C47B287F78, F2E2406B1564CE36);
		}

		::System::Boolean get_RecoverFromCorruptedLocalCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_RECOVERFROMCORRUPTEDLOCALCACHE_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* CreateSprite(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CREATESPRITE_OFFSET))(B8D498C47B287F78);
		}

		::System::Threading::CancellationToken ResetPhotoLoadToken()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RESETPHOTOLOADTOKEN_OFFSET))(this);
		}

		::System::Void ReleasePendingData(::Il2CppArray<::System::Byte>* B0553C72CD9D1238)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RELEASEPENDINGDATA_OFFSET))(this, B0553C72CD9D1238);
		}

		::System::Boolean IsExpiredCloudFileKey(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISEXPIREDCLOUDFILEKEY_OFFSET))(this, E072C1C6AEFA83C0);
		}

		::System::Void DeleteCorruptedLocalPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DELETECORRUPTEDLOCALPHOTO_OFFSET))(this);
		}

		::System::Void ExpireDownload(::System::Int32 BA5D5CDA73A672EC, ::System::String* EC5C93D876B3F800, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EXPIREDOWNLOAD_OFFSET))(this, BA5D5CDA73A672EC, EC5C93D876B3F800, E4F2DCCA5EBA2BCF);
		}

		::System::Boolean get_NeedsFullPhotoOnDisk()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_NEEDSFULLPHOTOONDISK_OFFSET))(this);
		}

		::System::Threading::CancellationToken ResetThumbnailLoadToken()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_RESETTHUMBNAILLOADTOKEN_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_PhotoSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PHOTOSPRITE_OFFSET))(this);
		}

		::System::Void set_PhotoTexture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SET_PHOTOTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsPhotoLoadCurrent(::System::Int32 BA5D5CDA73A672EC, ::System::String* E072C1C6AEFA83C0, ::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Boolean EC5357E946661E06)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Texture2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISPHOTOLOADCURRENT_OFFSET))(this, BA5D5CDA73A672EC, E072C1C6AEFA83C0, B8D498C47B287F78, EC5357E946661E06);
		}

		::System::Void set_PhotoSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SET_PHOTOSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* StartThumbnailCompression(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::Int32 BA5D5CDA73A672EC, ::System::String* E072C1C6AEFA83C0, ::System::Boolean A61A1910BB092F9E)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::UnityEngine::Texture2D*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_STARTTHUMBNAILCOMPRESSION_OFFSET))(this, FF234AD3F764F6AB, BA5D5CDA73A672EC, E072C1C6AEFA83C0, A61A1910BB092F9E);
		}

		::System::Void CancelDownloadInternal(::System::Boolean BB6E717B3078B416)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELDOWNLOADINTERNAL_OFFSET))(this, BB6E717B3078B416);
		}

		::System::Void set_downloadState(::miHoYo::HYG::Album::CloudPhotoDownloadState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::CloudPhotoDownloadState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_SET_DOWNLOADSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsDownloadCurrent(::System::Int32 BA5D5CDA73A672EC, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_ISDOWNLOADCURRENT_OFFSET))(this, BA5D5CDA73A672EC, E072C1C6AEFA83C0);
		}

		::System::Boolean get_IsLoadingThumbnail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_ISLOADINGTHUMBNAIL_OFFSET))(this);
		}

		::System::Void RegenerateThumbnailFromLocalPhoto(::System::Int32 BA5D5CDA73A672EC, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_REGENERATETHUMBNAILFROMLOCALPHOTO_OFFSET))(this, BA5D5CDA73A672EC, E072C1C6AEFA83C0);
		}

		::System::Void InvokeCallbacks_1(::System::Collections::Generic::List_1<::System::Action_1<::System::Boolean>*>* B29A3AC8C897E690, ::System::Boolean B43ACA30C7AD4716, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Action_1<::System::Boolean>*>*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_INVOKECALLBACKS_1_OFFSET))(this, B29A3AC8C897E690, B43ACA30C7AD4716, AB15D141AA907F63);
		}

		::System::Void LoadPhotoTextureAsyncInternal(::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_LOADPHOTOTEXTUREASYNCINTERNAL_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void ClearThumbnailResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CLEARTHUMBNAILRESOURCES_OFFSET))(this);
		}

		::System::Void ReplaceThumbnail(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_REPLACETHUMBNAIL_OFFSET))(this, B8D498C47B287F78, E6FC202C970E78C9);
		}

		::System::Void CancelThumbnailCompression()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_CANCELTHUMBNAILCOMPRESSION_OFFSET))(this);
		}

		::System::Void ReplacePhoto(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_REPLACEPHOTO_OFFSET))(this, B8D498C47B287F78, E6FC202C970E78C9);
		}

		::System::Void DownloadFromCloudInternal(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_DOWNLOADFROMCLOUDINTERNAL_OFFSET))(this, B3D271288425E9AB);
		}

		::miHoYo::HYG::Album::CloudCachedPhoto_ThumbnailPipeline GenerateThumbnailFromData(::Il2CppArray<::System::Byte>* F094687B0B8E9775)
		{
			return ((::miHoYo::HYG::Album::CloudCachedPhoto_ThumbnailPipeline(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GENERATETHUMBNAILFROMDATA_OFFSET))(this, F094687B0B8E9775);
		}

		::System::Boolean get_CanAutoDownloadOnLoad()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_CANAUTODOWNLOADONLOAD_OFFSET))(this);
		}

		::System::Boolean get_ProgressiveThumbnailDownscale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_PROGRESSIVETHUMBNAILDOWNSCALE_OFFSET))(this);
		}

		::System::Boolean TryProcessDownloadedData(::Il2CppArray<::System::Byte>* B0553C72CD9D1238, ::miHoYo::HYG::Album::CloudCachedPhoto_DownloadSaveTasks& AABFBDD7F5FBDAC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::miHoYo::HYG::Album::CloudCachedPhoto_DownloadSaveTasks&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_TRYPROCESSDOWNLOADEDDATA_OFFSET))(this, B0553C72CD9D1238, AABFBDD7F5FBDAC4);
		}

		::System::Boolean get_GenerateThumbnailOnlyWhenRequested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_GET_GENERATETHUMBNAILONLYWHENREQUESTED_OFFSET))(this);
		}
	};
}
