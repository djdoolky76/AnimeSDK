#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ClientPhoto; }
namespace Proto { class PhotoLikeRsp; }
namespace Proto { class PhotoUnlikeRsp; }
namespace Proto { class PlayerPhotoNotify; }
namespace Proto { class UploadGetParamRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_ADDPHOTONPCCOMMENT_OFFSET UNITYSDK_OFFSET(0x8A9F760)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_CLEANUPUNUSEDLOCALORIGINS_OFFSET UNITYSDK_OFFSET(0x8A9F620)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_CLEANUPUNUSEDPHOTONPCCOMMENTS_OFFSET UNITYSDK_OFFSET(0x8A9F6C0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_CLEANUPUNUSEDPHOTOOWNERUIDS_OFFSET UNITYSDK_OFFSET(0x8AA0210)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GETPHOTONPCCOMMENTS_OFFSET UNITYSDK_OFFSET(0x8AA00D0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GETPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x8AA0030)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GETUPLOADPHOTOPARAM_OFFSET UNITYSDK_OFFSET(0x8A9F2E0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GET_PLAYERPHOTONOTIFY_OFFSET UNITYSDK_OFFSET(0x8A9FAB0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_HASPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x8A9FF90)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_ISLOCALORIGIN_OFFSET UNITYSDK_OFFSET(0x8AA0170)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x8A9FE50)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_LIKEPHOTO_OFFSET UNITYSDK_OFFSET(0x8A9FC60)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVELOCALORIGIN_OFFSET UNITYSDK_OFFSET(0x8A9FA10)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTONPCCOMMENTS_1_OFFSET UNITYSDK_OFFSET(0x8A9FBC0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTONPCCOMMENTS_OFFSET UNITYSDK_OFFSET(0x8A9F430)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTOOWNERUIDS_OFFSET UNITYSDK_OFFSET(0x8A9FDB0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x8A9F970)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_SETLOCALORIGIN_OFFSET UNITYSDK_OFFSET(0x8A9F580)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_SETPHOTOOWNERUID_OFFSET UNITYSDK_OFFSET(0x8A9F4D0)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_UNLIKEPHOTO_OFFSET UNITYSDK_OFFSET(0x8A9F820)
#define MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8A9FF80)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsAlbumModuleUtil_TypeDefinitionIndex = 20367;

	class CsAlbumModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void GetUploadPhotoParam(::System::UInt64 F33E3A874A05CBD2, ::System::Action_1<::Proto::UploadGetParamRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Action_1<::Proto::UploadGetParamRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GETUPLOADPHOTOPARAM_OFFSET))(F33E3A874A05CBD2, B3D271288425E9AB);
		}

		static ::System::Void RemovePhotoNpcComments(::System::Collections::Generic::List_1<::System::UInt64>* FD12C89B95E6FE69)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTONPCCOMMENTS_OFFSET))(FD12C89B95E6FE69);
		}

		static ::System::Void SetPhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2, ::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_SETPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2, AADD0D3A1538740E);
		}

		static ::System::Void SetLocalOrigin(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_SETLOCALORIGIN_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void CleanupUnusedLocalOrigins(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_CLEANUPUNUSEDLOCALORIGINS_OFFSET))(BCB6E8E0C659941E);
		}

		static ::System::Void CleanupUnusedPhotoNpcComments(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_CLEANUPUNUSEDPHOTONPCCOMMENTS_OFFSET))(BCB6E8E0C659941E);
		}

		static ::System::Void AddPhotoNpcComment(::System::UInt64 F33E3A874A05CBD2, ::System::UInt32 B5E838D11F7E6DA5, ::System::String* EC265B3121588D8C)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_ADDPHOTONPCCOMMENT_OFFSET))(F33E3A874A05CBD2, B5E838D11F7E6DA5, EC265B3121588D8C);
		}

		static ::System::Void UnlikePhoto(::System::UInt64 F33E3A874A05CBD2, ::System::Action_1<::Proto::PhotoUnlikeRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Action_1<::Proto::PhotoUnlikeRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_UNLIKEPHOTO_OFFSET))(F33E3A874A05CBD2, B3D271288425E9AB);
		}

		static ::System::Void RemovePhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void RemoveLocalOrigin(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVELOCALORIGIN_OFFSET))(F33E3A874A05CBD2);
		}

		static ::Proto::PlayerPhotoNotify* get_playerPhotoNotify()
		{
			return ((::Proto::PlayerPhotoNotify*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GET_PLAYERPHOTONOTIFY_OFFSET))();
		}

		static ::System::Void RemovePhotoNpcComments_1(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTONPCCOMMENTS_1_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void LikePhoto(::Proto::ClientPhoto* A39B707EBC248069, ::System::Action_1<::Proto::PhotoLikeRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::Proto::ClientPhoto*, ::System::Action_1<::Proto::PhotoLikeRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_LIKEPHOTO_OFFSET))(A39B707EBC248069, B3D271288425E9AB);
		}

		static ::System::Void RemovePhotoOwnerUids(::System::Collections::Generic::List_1<::System::UInt64>* FD12C89B95E6FE69)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_REMOVEPHOTOOWNERUIDS_OFFSET))(FD12C89B95E6FE69);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean HasPhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_HASPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::UInt32 GetPhotoOwnerUid(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GETPHOTOOWNERUID_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetPhotoNpcComments(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_GETPHOTONPCCOMMENTS_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Boolean IsLocalOrigin(::System::UInt64 F33E3A874A05CBD2)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_ISLOCALORIGIN_OFFSET))(F33E3A874A05CBD2);
		}

		static ::System::Void CleanupUnusedPhotoOwnerUids(::System::Collections::Generic::HashSet_1<::System::UInt64>* BCB6E8E0C659941E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSALBUMMODULEUTIL_CLEANUPUNUSEDPHOTOOWNERUIDS_OFFSET))(BCB6E8E0C659941E);
		}
	};
}
