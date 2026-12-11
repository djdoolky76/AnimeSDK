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

#define PROTO_GETMYFOLLOWERLISTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D20F0)
#define PROTO_GETMYFOLLOWERLISTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D23F0)
#define PROTO_GETMYFOLLOWERLISTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D2D30)
#define PROTO_GETMYFOLLOWERLISTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69D2AE0)
#define PROTO_GETMYFOLLOWERLISTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D2710)
#define PROTO_GETMYFOLLOWERLISTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D3030)
#define PROTO_GETMYFOLLOWERLISTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D26F0)
#define PROTO_GETMYFOLLOWERLISTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D29C0)
#define PROTO_GETMYFOLLOWERLISTRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x69D34B0)
#define PROTO_GETMYFOLLOWERLISTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D3320)
#define PROTO_GETMYFOLLOWERLISTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D3360)
#define PROTO_GETMYFOLLOWERLISTRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x69D20E0)
#define PROTO_GETMYFOLLOWERLISTRSP_GET_USERLIST_OFFSET UNITYSDK_OFFSET(0x69D3370)
#define PROTO_GETMYFOLLOWERLISTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D2E90)
#define PROTO_GETMYFOLLOWERLISTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D25C0)
#define PROTO_GETMYFOLLOWERLISTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D2B70)
#define PROTO_GETMYFOLLOWERLISTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D2570)
#define PROTO_GETMYFOLLOWERLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D2F10)
#define PROTO_GETMYFOLLOWERLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D2130)
#define PROTO_GETMYFOLLOWERLISTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D2980)
#define PROTO_GETMYFOLLOWERLISTRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x69D3310)
#define PROTO_GETMYFOLLOWERLISTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D2700)
#define PROTO_GETMYFOLLOWERLISTRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x69D2970)
#define PROTO_GETMYFOLLOWERLISTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D2100)
#define PROTO_GETMYFOLLOWERLISTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D32E0)
#define PROTO_GETMYFOLLOWERLISTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D3380)
#define PROTO_GETMYFOLLOWERLISTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D28A0)
#define PROTO_GETMYFOLLOWERLISTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69D2BE0)

namespace Proto
{
	inline static constexpr unsigned int GetMyFollowerListRsp_TypeDefinitionIndex = 32676;

	class GetMyFollowerListRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowerListRsp_TypeDefinitionIndex)->GetStaticField(0x187D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsUserBrief*>** StaticGet__repeated_userList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsUserBrief*>**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowerListRsp_TypeDefinitionIndex)->GetStaticField(0x187D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsUserBrief*>* userList_; // 0x20
		::System::UInt32 targetUid_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::Boolean hasMore_; // 0x30

		::System::Void _ctor(::Proto::GetMyFollowerListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP__CCTOR_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyFollowerListRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyFollowerListRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GetMyFollowerListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyFollowerListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GetMyFollowerListRsp* CreateInstance()
		{
			return ((::Proto::GetMyFollowerListRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GetMyFollowerListRsp* Clone()
		{
			return ((::Proto::GetMyFollowerListRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::GetMyFollowerListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GetMyFollowerListRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::GetMyFollowerListRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsUserBrief*>* get_UserList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsUserBrief*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_GET_USERLIST_OFFSET))(this);
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTRSP_GET_HASMORE_OFFSET))(this);
		}
	};
}
