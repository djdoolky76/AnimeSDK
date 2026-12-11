#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/UploadContentSourceType.h"
#include "unitysdk/Proto/UploadSystemFeatureType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class ClientPhoto; }
namespace Proto { class PhotoLikeRsp; }
namespace Proto { class PhotoUnlikeRsp; }
namespace Proto { class PlayerPhotoNotify; }
namespace Proto { class UploadGetDownloadUrlRsp; }
namespace Proto { class UploadGetParamRsp; }
namespace Proto { class UploadImageDeviceStateNotify; }
namespace Proto { class UploadImageHashReportRsp; }
namespace Proto { class UploadImageHashSyncRsp; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ALBUMMODULE_ADDPHOTONPCCOMMENT_OFFSET UNITYSDK_OFFSET(0x9FCF1C0)
#define MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDLOCALORIGINS_OFFSET UNITYSDK_OFFSET(0x9FCFFC0)
#define MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDPHOTONPCCOMMENTS_OFFSET UNITYSDK_OFFSET(0x9FD4A10)
#define MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDPHOTOOWNERUIDS_OFFSET UNITYSDK_OFFSET(0x9FD2180)
#define MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDTASKPHOTOS_OFFSET UNITYSDK_OFFSET(0x9FCEA90)
#define MIHOYO_HYG_ALBUMMODULE_CLEARDOWNLOADURLCACHE_OFFSET UNITYSDK_OFFSET(0x9FD16E0)
#define MIHOYO_HYG_ALBUMMODULE_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0x9FD5080)
#define MIHOYO_HYG_ALBUMMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x9FD4FD0)
#define MIHOYO_HYG_ALBUMMODULE_CLEARUPLOADHASHSTATE_OFFSET UNITYSDK_OFFSET(0x9FCF810)
#define MIHOYO_HYG_ALBUMMODULE_COMPLETEDOWNLOADURLREQUEST_OFFSET UNITYSDK_OFFSET(0x9FD2D40)
#define MIHOYO_HYG_ALBUMMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x9FD0DE0)
#define MIHOYO_HYG_ALBUMMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x9FD5A80)
#define MIHOYO_HYG_ALBUMMODULE_FLUSHDOWNLOADURLREQUESTBATCH_OFFSET UNITYSDK_OFFSET(0x9FD3D00)
#define MIHOYO_HYG_ALBUMMODULE_GETDOWNLOADPHOTOURL_OFFSET UNITYSDK_OFFSET(0x9FD1290)
#define MIHOYO_HYG_ALBUMMODULE_GETPHOTONPCCOMMENTS_OFFSET UNITYSDK_OFFSET(0x9FD58B0)
#define MIHOYO_HYG_ALBUMMODULE_GETPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x9FD3BE0)
#define MIHOYO_HYG_ALBUMMODULE_GETUPLOADPHOTOPARAM_1_OFFSET UNITYSDK_OFFSET(0x9FD4EF0)
#define MIHOYO_HYG_ALBUMMODULE_GETUPLOADPHOTOPARAM_2_OFFSET UNITYSDK_OFFSET(0x9FD6530)
#define MIHOYO_HYG_ALBUMMODULE_GETUPLOADPHOTOPARAM_OFFSET UNITYSDK_OFFSET(0x9FD36A0)
#define MIHOYO_HYG_ALBUMMODULE_GET_ISUPLOADHASHDEVICESYNCED_OFFSET UNITYSDK_OFFSET(0x9FD0730)
#define MIHOYO_HYG_ALBUMMODULE_GET_PLAYERPHOTONOTIFY_OFFSET UNITYSDK_OFFSET(0x9FD46F0)
#define MIHOYO_HYG_ALBUMMODULE_HANDLEDOWNLOADURLBATCHRESPONSE_OFFSET UNITYSDK_OFFSET(0x9FD51D0)
#define MIHOYO_HYG_ALBUMMODULE_HASPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x9FD6800)
#define MIHOYO_HYG_ALBUMMODULE_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0x9FCFD40)
#define MIHOYO_HYG_ALBUMMODULE_ISDOWNLOADURLSESSIONCURRENT_OFFSET UNITYSDK_OFFSET(0x9FD0620)
#define MIHOYO_HYG_ALBUMMODULE_ISLOCALORIGIN_OFFSET UNITYSDK_OFFSET(0x9FD6160)
#define MIHOYO_HYG_ALBUMMODULE_ISUPLOADHASHSESSIONCURRENT_OFFSET UNITYSDK_OFFSET(0x9FD0CF0)
#define MIHOYO_HYG_ALBUMMODULE_LIKEPHOTO_OFFSET UNITYSDK_OFFSET(0x9FD4290)
#define MIHOYO_HYG_ALBUMMODULE_ONPLAYERPHOTONOTIFY_OFFSET UNITYSDK_OFFSET(0x9FD2630)
#define MIHOYO_HYG_ALBUMMODULE_ONUPLOADIMAGEDEVICESTATENOTIFY_OFFSET UNITYSDK_OFFSET(0x9FD6340)
#define MIHOYO_HYG_ALBUMMODULE_REGISTERUPLOADHASHHANDLER_OFFSET UNITYSDK_OFFSET(0x9FD0F90)
#define MIHOYO_HYG_ALBUMMODULE_REMOVEDOWNLOADURLCACHEENTRY_OFFSET UNITYSDK_OFFSET(0x9FD6230)
#define MIHOYO_HYG_ALBUMMODULE_REMOVELOCALORIGIN_OFFSET UNITYSDK_OFFSET(0x9FCF8B0)
#define MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTONPCCOMMENTS_1_OFFSET UNITYSDK_OFFSET(0x9FD6630)
#define MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTONPCCOMMENTS_OFFSET UNITYSDK_OFFSET(0x9FD3950)
#define MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTOOWNERUIDS_OFFSET UNITYSDK_OFFSET(0x9FD0740)
#define MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x9FD2980)
#define MIHOYO_HYG_ALBUMMODULE_REMOVETASKPHOTO_OFFSET UNITYSDK_OFFSET(0x9FD4520)
#define MIHOYO_HYG_ALBUMMODULE_REPORTIMAGEHASH_OFFSET UNITYSDK_OFFSET(0x9FD03A0)
#define MIHOYO_HYG_ALBUMMODULE_RESETPERSISTEDPHOTOMAPCACHES_OFFSET UNITYSDK_OFFSET(0x9FD0C50)
#define MIHOYO_HYG_ALBUMMODULE_SAVELOCALORIGINIDS_OFFSET UNITYSDK_OFFSET(0x9FCFC70)
#define MIHOYO_HYG_ALBUMMODULE_SAVEPHOTONPCCOMMENTMAP_OFFSET UNITYSDK_OFFSET(0x9FCF740)
#define MIHOYO_HYG_ALBUMMODULE_SAVEPHOTOOWNERMAP_OFFSET UNITYSDK_OFFSET(0x9FD0B80)
#define MIHOYO_HYG_ALBUMMODULE_SAVETASKPHOTOMAP_OFFSET UNITYSDK_OFFSET(0x9FCF0F0)
#define MIHOYO_HYG_ALBUMMODULE_SCHEDULEDOWNLOADURLFLUSH_OFFSET UNITYSDK_OFFSET(0x9FD1D30)
#define MIHOYO_HYG_ALBUMMODULE_SENDDOWNLOADURLREQUESTBATCH_OFFSET UNITYSDK_OFFSET(0x9FD3FA0)
#define MIHOYO_HYG_ALBUMMODULE_SENDUPLOADHASHSYNC_OFFSET UNITYSDK_OFFSET(0x9FD5740)
#define MIHOYO_HYG_ALBUMMODULE_SETLOCALORIGIN_OFFSET UNITYSDK_OFFSET(0x9FCFDF0)
#define MIHOYO_HYG_ALBUMMODULE_SETPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x9FD27A0)
#define MIHOYO_HYG_ALBUMMODULE_SETTASKPHOTO_OFFSET UNITYSDK_OFFSET(0x9FD2B50)
#define MIHOYO_HYG_ALBUMMODULE_SHAREPHOTOREVIEW_OFFSET UNITYSDK_OFFSET(0x9FD5D40)
#define MIHOYO_HYG_ALBUMMODULE_STARTUPLOADHASHSYNC_OFFSET UNITYSDK_OFFSET(0x9FD1F50)
#define MIHOYO_HYG_ALBUMMODULE_SYNCIMAGEHASHES_OFFSET UNITYSDK_OFFSET(0x9FD32B0)
#define MIHOYO_HYG_ALBUMMODULE_TRYGETTASKPHOTO_OFFSET UNITYSDK_OFFSET(0x9FD1150)
#define MIHOYO_HYG_ALBUMMODULE_TRYLOADLOCALORIGINIDS_OFFSET UNITYSDK_OFFSET(0x9FCFA80)
#define MIHOYO_HYG_ALBUMMODULE_TRYLOADPHOTONPCCOMMENTMAP_OFFSET UNITYSDK_OFFSET(0x9FCF580)
#define MIHOYO_HYG_ALBUMMODULE_TRYLOADPHOTOOWNERMAP_OFFSET UNITYSDK_OFFSET(0x9FD09D0)
#define MIHOYO_HYG_ALBUMMODULE_TRYLOADTASKPHOTOMAP_OFFSET UNITYSDK_OFFSET(0x9FCEF60)
#define MIHOYO_HYG_ALBUMMODULE_UNLIKEPHOTO_OFFSET UNITYSDK_OFFSET(0x9FD4780)
#define MIHOYO_HYG_ALBUMMODULE_UNREGISTERUPLOADHASHHANDLER_OFFSET UNITYSDK_OFFSET(0x9FD30E0)
#define MIHOYO_HYG_ALBUMMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD6400)
#define MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0x9FD5070)
#define MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0x9FD2970)
#define MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x9FD1F40)
#define MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0x9FD4770)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule_TypeDefinitionIndex = 23575;

	class AlbumModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet__localOriginPhotoIds()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(AlbumModule_TypeDefinitionIndex)->GetStaticField(0x96D8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet__photoIdToNpcComments()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(AlbumModule_TypeDefinitionIndex)->GetStaticField(0x96E0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>** StaticGet__photoIdToUid()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AlbumModule_TypeDefinitionIndex)->GetStaticField(0x96E8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>** StaticGet__taskPhotoMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AlbumModule_TypeDefinitionIndex)->GetStaticField(0x96F0, 2);
		}
		// static const ::System::Int32 DownloadUrlBatchMaxCount = 0x80; // 0x0
		// static const ::System::Single DownloadUrlBatchIntervalSeconds; // 0x0
		::HYGProtoTool::ProtoRef_1<::Proto::PlayerPhotoNotify*> _playerPhotoNotifyRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::HashSet_1<::System::String*>* _downloadUrlScheduledFileKeySet; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _downloadUrlCache; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* _downloadUrlScheduledFileKeys; // 0x30
		::System::String* _downloadUrlPlayerUid; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Action_2<::System::Boolean, ::System::String*>*>*>* _downloadUrlPendingCallbacks; // 0x40
		::System::Int32 _downloadUrlGeneration; // 0x48
		::System::Int32 _uploadHashGeneration; // 0x4C
		::System::Boolean _uploadHashSyncing; // 0x50
		::System::Boolean _uploadHashDeviceSynced; // 0x51
		::System::Byte _padding1[0x2];
		::System::Int32 _downloadUrlFlushTimerId; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE__CTOR_OFFSET))(this);
		}

		static ::System::Void CleanupUnusedTaskPhotos(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDTASKPHOTOS_OFFSET))(BCB6E8E0C659941E);
		}

		static ::System::Void AddPhotoNpcComment(::System::UInt64 F33E3A874A05CBD2, ::System::UInt32 B5E838D11F7E6DA5, ::System::String* EC265B3121588D8C)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_ADDPHOTONPCCOMMENT_OFFSET))(F33E3A874A05CBD2, B5E838D11F7E6DA5, EC265B3121588D8C);
		}

		::System::Void ClearUploadHashState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEARUPLOADHASHSTATE_OFFSET))(this);
		}

		static ::System::Void RemoveLocalOrigin(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVELOCALORIGIN_OFFSET))(F33E3A874A05CBD2);
		}

		::System::Void InitOnLevelInit(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_INITONLEVELINIT_OFFSET))(this, A36DA081A8D8D37C);
		}

		static ::System::Void SetLocalOrigin(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SETLOCALORIGIN_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void CleanupUnusedLocalOrigins(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDLOCALORIGINS_OFFSET))(BCB6E8E0C659941E);
		}

		::System::Void ReportImageHash(::System::String* A41BE9028678D9E9, ::System::Action_1<::Proto::UploadImageHashReportRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::Proto::UploadImageHashReportRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REPORTIMAGEHASH_OFFSET))(this, A41BE9028678D9E9, B3D271288425E9AB);
		}

		::System::Boolean IsDownloadUrlSessionCurrent(::System::Int32 ECBB38FD90D66ED5, ::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_ISDOWNLOADURLSESSIONCURRENT_OFFSET))(this, ECBB38FD90D66ED5, A4B2482ACF53D42D);
		}

		::System::Boolean get_IsUploadHashDeviceSynced()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GET_ISUPLOADHASHDEVICESYNCED_OFFSET))(this);
		}

		static ::System::Void RemovePhotoOwnerUids(::System::Collections::Generic::List_1<::System::UInt64>* FD12C89B95E6FE69)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTOOWNERUIDS_OFFSET))(FD12C89B95E6FE69);
		}

		static ::System::Void SaveTaskPhotoMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SAVETASKPHOTOMAP_OFFSET))();
		}

		static ::System::Void ResetPersistedPhotoMapCaches()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_RESETPERSISTEDPHOTOMAPCACHES_OFFSET))();
		}

		::System::Boolean IsUploadHashSessionCurrent(::System::Int32 ECBB38FD90D66ED5, ::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_ISUPLOADHASHSESSIONCURRENT_OFFSET))(this, ECBB38FD90D66ED5, A4B2482ACF53D42D);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CREATE_OFFSET))(this);
		}

		static ::System::Boolean TryGetTaskPhoto(::System::UInt64 F33E3A874A05CBD2, ::System::UInt32& E4E28AFF57F21B8A, ::System::UInt32& E482C605E5D49F58)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_TRYGETTASKPHOTO_OFFSET))(F33E3A874A05CBD2, E4E28AFF57F21B8A, E482C605E5D49F58);
		}

		::System::Void GetDownloadPhotoUrl(::System::String* E072C1C6AEFA83C0, ::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GETDOWNLOADPHOTOURL_OFFSET))(this, E072C1C6AEFA83C0, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void StartUploadHashSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_STARTUPLOADHASHSYNC_OFFSET))(this);
		}

		static ::System::Void SaveLocalOriginIds()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SAVELOCALORIGINIDS_OFFSET))();
		}

		static ::System::Void CleanupUnusedPhotoOwnerUids(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDPHOTOOWNERUIDS_OFFSET))(BCB6E8E0C659941E);
		}

		::System::Void OnPlayerPhotoNotify(::Proto::PlayerPhotoNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPhotoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_ONPLAYERPHOTONOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::System::Void SetPhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2, ::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SETPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2, AADD0D3A1538740E);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		static ::System::Void RemovePhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void SetTaskPhoto(::System::UInt64 F33E3A874A05CBD2, ::System::UInt32 E4E28AFF57F21B8A, ::System::UInt32 E482C605E5D49F58)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SETTASKPHOTO_OFFSET))(F33E3A874A05CBD2, E4E28AFF57F21B8A, E482C605E5D49F58);
		}

		::System::Void CompleteDownloadUrlRequest(::System::String* E072C1C6AEFA83C0, ::System::Boolean B43ACA30C7AD4716, ::System::String* F5A00129B31EBC0C, ::System::Int32 ECBB38FD90D66ED5, ::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_COMPLETEDOWNLOADURLREQUEST_OFFSET))(this, E072C1C6AEFA83C0, B43ACA30C7AD4716, F5A00129B31EBC0C, ECBB38FD90D66ED5, A4B2482ACF53D42D);
		}

		::System::Void UnregisterUploadHashHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_UNREGISTERUPLOADHASHHANDLER_OFFSET))(this);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt64>* TryLoadLocalOriginIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_TRYLOADLOCALORIGINIDS_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* TryLoadPhotoOwnerMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_TRYLOADPHOTOOWNERMAP_OFFSET))();
		}

		::System::Void ScheduleDownloadUrlFlush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SCHEDULEDOWNLOADURLFLUSH_OFFSET))(this);
		}

		::System::Void SyncImageHashes(::System::Collections::Generic::List_1<::System::String*>* A815088583238653, ::System::Action_1<::Proto::UploadImageHashSyncRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Action_1<::Proto::UploadImageHashSyncRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SYNCIMAGEHASHES_OFFSET))(this, A815088583238653, B3D271288425E9AB);
		}

		::System::Void GetUploadPhotoParam(::System::UInt64 F33E3A874A05CBD2, ::System::String* A41BE9028678D9E9, ::Proto::UploadContentSourceType E98ECB21E1E98506, ::Proto::UploadSystemFeatureType E107A7747C6A969E, ::System::Action_1<::Proto::UploadGetParamRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::Proto::UploadContentSourceType, ::Proto::UploadSystemFeatureType, ::System::Action_1<::Proto::UploadGetParamRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GETUPLOADPHOTOPARAM_OFFSET))(this, F33E3A874A05CBD2, A41BE9028678D9E9, E98ECB21E1E98506, E107A7747C6A969E, B3D271288425E9AB);
		}

		static ::System::Void RemovePhotoNpcComments(::System::Collections::Generic::List_1<::System::UInt64>* FD12C89B95E6FE69)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTONPCCOMMENTS_OFFSET))(FD12C89B95E6FE69);
		}

		static ::System::UInt32 GetPhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GETPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void SavePhotoNpcCommentMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SAVEPHOTONPCCOMMENTMAP_OFFSET))();
		}

		::System::Void FlushDownloadUrlRequestBatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_FLUSHDOWNLOADURLREQUESTBATCH_OFFSET))(this);
		}

		::System::Void LikePhoto(::Proto::ClientPhoto* A39B707EBC248069, ::System::Action_1<::Proto::PhotoLikeRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientPhoto*, ::System::Action_1<::Proto::PhotoLikeRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_LIKEPHOTO_OFFSET))(this, A39B707EBC248069, B3D271288425E9AB);
		}

		static ::System::Void RemoveTaskPhoto(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVETASKPHOTO_OFFSET))(F33E3A874A05CBD2);
		}

		::Proto::PlayerPhotoNotify* get_playerPhotoNotify()
		{
			return ((::Proto::PlayerPhotoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GET_PLAYERPHOTONOTIFY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InitOnLevelInit(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_INITONLEVELINIT_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnlikePhoto(::System::UInt64 F33E3A874A05CBD2, ::System::Action_1<::Proto::PhotoUnlikeRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action_1<::Proto::PhotoUnlikeRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_UNLIKEPHOTO_OFFSET))(this, F33E3A874A05CBD2, B3D271288425E9AB);
		}

		static ::System::Void CleanupUnusedPhotoNpcComments(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEANUPUNUSEDPHOTONPCCOMMENTS_OFFSET))(BCB6E8E0C659941E);
		}

		::System::Void GetUploadPhotoParam_1(::System::UInt64 F33E3A874A05CBD2, ::System::Action_1<::Proto::UploadGetParamRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action_1<::Proto::UploadGetParamRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GETUPLOADPHOTOPARAM_1_OFFSET))(this, F33E3A874A05CBD2, B3D271288425E9AB);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void __iFixBaseProxy_ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void HandleDownloadUrlBatchResponse(::System::Collections::Generic::List_1<::System::String*>* EE07B3C4EF41AB68, ::System::Int32 ECBB38FD90D66ED5, ::System::String* A4B2482ACF53D42D, ::Proto::UploadGetDownloadUrlRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::String*, ::Proto::UploadGetDownloadUrlRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_HANDLEDOWNLOADURLBATCHRESPONSE_OFFSET))(this, EE07B3C4EF41AB68, ECBB38FD90D66ED5, A4B2482ACF53D42D, B211F7802949BF11);
		}

		::System::Void SendUploadHashSync(::System::Int32 ECBB38FD90D66ED5, ::System::String* A4B2482ACF53D42D, ::System::Collections::Generic::List_1<::System::String*>* A86691B4DE0FF214)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SENDUPLOADHASHSYNC_OFFSET))(this, ECBB38FD90D66ED5, A4B2482ACF53D42D, A86691B4DE0FF214);
		}

		static ::System::Void SavePhotoOwnerMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SAVEPHOTOOWNERMAP_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetPhotoNpcComments(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GETPHOTONPCCOMMENTS_OFFSET))(F33E3A874A05CBD2);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void SharePhotoReview(::System::Collections::Generic::IList_1<::System::String*>* A0D976B3E48B0151, ::System::Collections::Generic::IList_1<::System::UInt64>* FD12C89B95E6FE69)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*, ::System::Collections::Generic::IList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SHAREPHOTOREVIEW_OFFSET))(this, A0D976B3E48B0151, FD12C89B95E6FE69);
		}

		static ::System::Boolean IsLocalOrigin(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_ISLOCALORIGIN_OFFSET))(F33E3A874A05CBD2);
		}

		::System::Void RemoveDownloadUrlCacheEntry(::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVEDOWNLOADURLCACHEENTRY_OFFSET))(this, E072C1C6AEFA83C0);
		}

		::System::Void OnUploadImageDeviceStateNotify(::Proto::UploadImageDeviceStateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageDeviceStateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_ONUPLOADIMAGEDEVICESTATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* TryLoadPhotoNpcCommentMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_TRYLOADPHOTONPCCOMMENTMAP_OFFSET))();
		}

		::System::Void RegisterUploadHashHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REGISTERUPLOADHASHHANDLER_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* TryLoadTaskPhotoMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_TRYLOADTASKPHOTOMAP_OFFSET))();
		}

		::System::Void GetUploadPhotoParam_2(::System::UInt64 F33E3A874A05CBD2, ::System::String* A41BE9028678D9E9, ::Proto::UploadContentSourceType E98ECB21E1E98506, ::System::Action_1<::Proto::UploadGetParamRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::Proto::UploadContentSourceType, ::System::Action_1<::Proto::UploadGetParamRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_GETUPLOADPHOTOPARAM_2_OFFSET))(this, F33E3A874A05CBD2, A41BE9028678D9E9, E98ECB21E1E98506, B3D271288425E9AB);
		}

		::System::Void ClearDownloadUrlCache(::System::Boolean BCB8FFA352E220CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_CLEARDOWNLOADURLCACHE_OFFSET))(this, BCB8FFA352E220CB);
		}

		::System::Void SendDownloadUrlRequestBatch(::System::Collections::Generic::List_1<::System::String*>* A0D976B3E48B0151, ::System::Int32 ECBB38FD90D66ED5, ::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_SENDDOWNLOADURLREQUESTBATCH_OFFSET))(this, A0D976B3E48B0151, ECBB38FD90D66ED5, A4B2482ACF53D42D);
		}

		static ::System::Void RemovePhotoNpcComments_1(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_REMOVEPHOTONPCCOMMENTS_1_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Boolean HasPhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE_HASPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2);
		}
	};
}
