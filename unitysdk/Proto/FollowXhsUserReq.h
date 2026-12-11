#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FOLLOWXHSUSERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DAEF00)
#define PROTO_FOLLOWXHSUSERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DAF790)
#define PROTO_FOLLOWXHSUSERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DAF700)
#define PROTO_FOLLOWXHSUSERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DAF2B0)
#define PROTO_FOLLOWXHSUSERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DAF450)
#define PROTO_FOLLOWXHSUSERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DAF650)
#define PROTO_FOLLOWXHSUSERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DAEE50)
#define PROTO_FOLLOWXHSUSERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DAF020)
#define PROTO_FOLLOWXHSUSERREQ_GET_ISFOLLOW_OFFSET UNITYSDK_OFFSET(0x7DAF8F0)
#define PROTO_FOLLOWXHSUSERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DAEF20)
#define PROTO_FOLLOWXHSUSERREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7DAEE40)
#define PROTO_FOLLOWXHSUSERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DAF520)
#define PROTO_FOLLOWXHSUSERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DAF500)
#define PROTO_FOLLOWXHSUSERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DAF340)
#define PROTO_FOLLOWXHSUSERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DAEF60)
#define PROTO_FOLLOWXHSUSERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DAF900)
#define PROTO_FOLLOWXHSUSERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DAF140)
#define PROTO_FOLLOWXHSUSERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DAEFE0)
#define PROTO_FOLLOWXHSUSERREQ_SET_ISFOLLOW_OFFSET UNITYSDK_OFFSET(0x7DAF980)
#define PROTO_FOLLOWXHSUSERREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7DAEF10)
#define PROTO_FOLLOWXHSUSERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DAEFB0)
#define PROTO_FOLLOWXHSUSERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DAEED0)
#define PROTO_FOLLOWXHSUSERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DAF820)
#define PROTO_FOLLOWXHSUSERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DAEEB0)
#define PROTO_FOLLOWXHSUSERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DAEE60)

namespace Proto
{
	inline static constexpr unsigned int FollowXhsUserReq_TypeDefinitionIndex = 39231;

	class FollowXhsUserReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FollowXhsUserReq_TypeDefinitionIndex)->GetStaticField(0x1F5B0, 2);
		}
		::System::Boolean isFollow_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 targetUid_; // 0x24

		::System::Void _ctor(::Proto::FollowXhsUserReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserReq*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FollowXhsUserReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FollowXhsUserReq*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FollowXhsUserReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FollowXhsUserReq*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FollowXhsUserReq* Clone()
		{
			return ((::Proto::FollowXhsUserReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::FollowXhsUserReq* CreateInstance()
		{
			return ((::Proto::FollowXhsUserReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FollowXhsUserReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserReq*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FollowXhsUserReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserReq*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FollowXhsUserReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserReq*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsFollow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_GET_ISFOLLOW_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsFollow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_SET_ISFOLLOW_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
