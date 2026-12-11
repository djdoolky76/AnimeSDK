#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendRequestOp.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FRIENDREQUESTOPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71D1A00)
#define PROTO_FRIENDREQUESTOPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71D2320)
#define PROTO_FRIENDREQUESTOPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71D1B10)
#define PROTO_FRIENDREQUESTOPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71D1BA0)
#define PROTO_FRIENDREQUESTOPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D1DA0)
#define PROTO_FRIENDREQUESTOPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71D1A60)
#define PROTO_FRIENDREQUESTOPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71D1EE0)
#define PROTO_FRIENDREQUESTOPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D18D0)
#define PROTO_FRIENDREQUESTOPREQ_GET_OP_OFFSET UNITYSDK_OFFSET(0x71D1D90)
#define PROTO_FRIENDREQUESTOPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71D2260)
#define PROTO_FRIENDREQUESTOPREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x71D19F0)
#define PROTO_FRIENDREQUESTOPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71D1FC0)
#define PROTO_FRIENDREQUESTOPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D1A10)
#define PROTO_FRIENDREQUESTOPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71D1C30)
#define PROTO_FRIENDREQUESTOPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D1E50)
#define PROTO_FRIENDREQUESTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D22A0)
#define PROTO_FRIENDREQUESTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71D20F0)
#define PROTO_FRIENDREQUESTOPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D1890)
#define PROTO_FRIENDREQUESTOPREQ_SET_OP_OFFSET UNITYSDK_OFFSET(0x71D1ED0)
#define PROTO_FRIENDREQUESTOPREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x71D1EC0)
#define PROTO_FRIENDREQUESTOPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D1860)
#define PROTO_FRIENDREQUESTOPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71D1A30)
#define PROTO_FRIENDREQUESTOPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D1EF0)
#define PROTO_FRIENDREQUESTOPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71D1D40)
#define PROTO_FRIENDREQUESTOPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71D1EA0)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestOpReq_TypeDefinitionIndex = 36423;

	class FriendRequestOpReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestOpReq_TypeDefinitionIndex)->GetStaticField(0x1D168, 2);
		}
		::Proto::FriendRequestOp op_; // 0x20
		::System::UInt32 targetUid_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendRequestOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::FriendRequestOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRequestOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendRequestOpReq* Clone()
		{
			return ((::Proto::FriendRequestOpReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_CLONE_OFFSET))(this);
		}

		::Proto::FriendRequestOp get_Op()
		{
			return ((::Proto::FriendRequestOp(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_GET_OP_OFFSET))(this);
		}

		static ::Proto::FriendRequestOpReq* CreateInstance()
		{
			return ((::Proto::FriendRequestOpReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Op(::Proto::FriendRequestOp E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOp))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_SET_OP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendRequestOpReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRequestOpReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FriendRequestOpReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRequestOpReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRequestOpReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRequestOpReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTOPREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
