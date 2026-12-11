#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SOCIALSAVEDATA_ADDCHATRECORDUID_OFFSET UNITYSDK_OFFSET(0xAC156E0)
#define MIHOYO_HYG_SOCIALSAVEDATA_ADDFRIENDREQUESTREDPOINTUID_OFFSET UNITYSDK_OFFSET(0xAC15540)
#define MIHOYO_HYG_SOCIALSAVEDATA_ADDNEWMSGREDPOINTUID_OFFSET UNITYSDK_OFFSET(0xAC15E20)
#define MIHOYO_HYG_SOCIALSAVEDATA_CLEARFRIENDREQUESTREDPOINTUID_OFFSET UNITYSDK_OFFSET(0xAC14AC0)
#define MIHOYO_HYG_SOCIALSAVEDATA_DELETECHATRECORDUID_OFFSET UNITYSDK_OFFSET(0xAC16020)
#define MIHOYO_HYG_SOCIALSAVEDATA_DELETEFRIENDREQUESTREDPOINTUID_OFFSET UNITYSDK_OFFSET(0xAC15B80)
#define MIHOYO_HYG_SOCIALSAVEDATA_DELETENEWMSGREDPOINTUID_OFFSET UNITYSDK_OFFSET(0xAC15A30)
#define MIHOYO_HYG_SOCIALSAVEDATA_GETCHATRECORDUIDLIST_OFFSET UNITYSDK_OFFSET(0xAC15D40)
#define MIHOYO_HYG_SOCIALSAVEDATA_GETFRIENDREQUESTREDPOINTUIDLIST_OFFSET UNITYSDK_OFFSET(0xAC161E0)
#define MIHOYO_HYG_SOCIALSAVEDATA_GETNEWMSGREDPOINTBYUID_OFFSET UNITYSDK_OFFSET(0xAC15880)
#define MIHOYO_HYG_SOCIALSAVEDATA_GETNEWMSGREDPOINTUIDDIC_OFFSET UNITYSDK_OFFSET(0xAC162C0)
#define MIHOYO_HYG_SOCIALSAVEDATA_LOADSAVEDATA_OFFSET UNITYSDK_OFFSET(0xAC14BC0)
#define MIHOYO_HYG_SOCIALSAVEDATA_UPLOADSAVEDATA_OFFSET UNITYSDK_OFFSET(0xAC14FF0)
#define MIHOYO_HYG_SOCIALSAVEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC163A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialSaveData_TypeDefinitionIndex = 4531;

	class SocialSaveData : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>** StaticGet__newMsgRedPointUIDDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SocialSaveData_TypeDefinitionIndex)->GetStaticField(0xB1D8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet__friendRequestRedPointUIDList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialSaveData_TypeDefinitionIndex)->GetStaticField(0xB1E0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet__chatRecordUIDList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialSaveData_TypeDefinitionIndex)->GetStaticField(0xB1E8, 2);
		}
		static ::System::Boolean* StaticGet__loaded()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SocialSaveData_TypeDefinitionIndex)->GetStaticField(0x7A20, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA__CCTOR_OFFSET))();
		}

		static ::System::Void ClearFriendRequestRedPointUID()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_CLEARFRIENDREQUESTREDPOINTUID_OFFSET))();
		}

		static ::System::Void AddFriendRequestRedPointUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_ADDFRIENDREQUESTREDPOINTUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Void AddChatRecordUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_ADDCHATRECORDUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Int32 GetNewMsgRedPointByUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_GETNEWMSGREDPOINTBYUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Void DeleteNewMsgRedPointUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_DELETENEWMSGREDPOINTUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Void DeleteFriendRequestRedPointUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_DELETEFRIENDREQUESTREDPOINTUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetChatRecordUIDList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_GETCHATRECORDUIDLIST_OFFSET))();
		}

		static ::System::Void LoadSaveData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_LOADSAVEDATA_OFFSET))();
		}

		static ::System::Void AddNewMsgRedPointUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_ADDNEWMSGREDPOINTUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Void UploadSaveData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_UPLOADSAVEDATA_OFFSET))();
		}

		static ::System::Void DeleteChatRecordUID(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_DELETECHATRECORDUID_OFFSET))(AADD0D3A1538740E);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetFriendRequestRedPointUIDList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_GETFRIENDREQUESTREDPOINTUIDLIST_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GetNewMsgRedPointUIDDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALSAVEDATA_GETNEWMSGREDPOINTUIDDIC_OFFSET))();
		}
	};
}
