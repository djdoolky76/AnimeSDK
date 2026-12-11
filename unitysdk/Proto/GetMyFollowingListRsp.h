#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XhsUserBrief; }
namespace System { class String; }

#define PROTO_GETMYFOLLOWINGLISTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68BB1C0)
#define PROTO_GETMYFOLLOWINGLISTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68BBAF0)
#define PROTO_GETMYFOLLOWINGLISTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68BB8B0)
#define PROTO_GETMYFOLLOWINGLISTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68BACC0)
#define PROTO_GETMYFOLLOWINGLISTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68BB5C0)
#define PROTO_GETMYFOLLOWINGLISTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68BAF10)
#define PROTO_GETMYFOLLOWINGLISTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BBC70)
#define PROTO_GETMYFOLLOWINGLISTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68BB350)
#define PROTO_GETMYFOLLOWINGLISTRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x68BB5B0)
#define PROTO_GETMYFOLLOWINGLISTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68BBAB0)
#define PROTO_GETMYFOLLOWINGLISTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68BB1D0)
#define PROTO_GETMYFOLLOWINGLISTRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x68BBC80)
#define PROTO_GETMYFOLLOWINGLISTRSP_GET_USERLIST_OFFSET UNITYSDK_OFFSET(0x68BBA10)
#define PROTO_GETMYFOLLOWINGLISTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68BBA30)
#define PROTO_GETMYFOLLOWINGLISTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68BB1E0)
#define PROTO_GETMYFOLLOWINGLISTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68BAD50)
#define PROTO_GETMYFOLLOWINGLISTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68BB750)
#define PROTO_GETMYFOLLOWINGLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68BBF50)
#define PROTO_GETMYFOLLOWINGLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68BBC90)
#define PROTO_GETMYFOLLOWINGLISTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68BB310)
#define PROTO_GETMYFOLLOWINGLISTRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x68BB870)
#define PROTO_GETMYFOLLOWINGLISTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68BBA20)
#define PROTO_GETMYFOLLOWINGLISTRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x68BB5A0)
#define PROTO_GETMYFOLLOWINGLISTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68BB880)
#define PROTO_GETMYFOLLOWINGLISTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68BC070)
#define PROTO_GETMYFOLLOWINGLISTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68BB470)
#define PROTO_GETMYFOLLOWINGLISTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68BB7A0)
#define PROTO_GETMYFOLLOWINGLISTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68BADC0)

namespace Proto
{
	inline static constexpr unsigned int GetMyFollowingListRsp_TypeDefinitionIndex = 31977;

	class GetMyFollowingListRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowingListRsp_TypeDefinitionIndex)->GetStaticField(0x18198, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsUserBrief*>** StaticGet__repeated_userList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsUserBrief*>**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowingListRsp_TypeDefinitionIndex)->GetStaticField(0x181A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsUserBrief*>* userList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 targetUid_; // 0x2C
		::System::Boolean hasMore_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GetMyFollowingListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::GetMyFollowingListRsp* Clone()
		{
			return ((::Proto::GetMyFollowingListRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GetMyFollowingListRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_GET_HASMORE_OFFSET))(this);
		}

		static ::Proto::GetMyFollowingListRsp* CreateInstance()
		{
			return ((::Proto::GetMyFollowingListRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsUserBrief*>* get_UserList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsUserBrief*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_GET_USERLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyFollowingListRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyFollowingListRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::GetMyFollowingListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GetMyFollowingListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyFollowingListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::GetMyFollowingListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
