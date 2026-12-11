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

#define PROTO_DELFRIENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74E00A0)
#define PROTO_DELFRIENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74DF690)
#define PROTO_DELFRIENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74E0010)
#define PROTO_DELFRIENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74DFD40)
#define PROTO_DELFRIENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74DFF10)
#define PROTO_DELFRIENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74DFAB0)
#define PROTO_DELFRIENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74DF830)
#define PROTO_DELFRIENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74DF710)
#define PROTO_DELFRIENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74DFB50)
#define PROTO_DELFRIENDREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x74DF990)
#define PROTO_DELFRIENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74DF9A0)
#define PROTO_DELFRIENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74DF840)
#define PROTO_DELFRIENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74DF9B0)
#define PROTO_DELFRIENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74DFFC0)
#define PROTO_DELFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74DFB90)
#define PROTO_DELFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74DFBF0)
#define PROTO_DELFRIENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74DFD00)
#define PROTO_DELFRIENDREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x74E00B0)
#define PROTO_DELFRIENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74DFE10)
#define PROTO_DELFRIENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74E00C0)
#define PROTO_DELFRIENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74DFE40)
#define PROTO_DELFRIENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74DFDD0)
#define PROTO_DELFRIENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74DF970)

namespace Proto
{
	inline static constexpr unsigned int DelFriendReq_TypeDefinitionIndex = 37815;

	class DelFriendReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelFriendReq_TypeDefinitionIndex)->GetStaticField(0x1E2E0, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DelFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendReq*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DelFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelFriendReq*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::DelFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendReq*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DelFriendReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendReq*&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DelFriendReq* Clone()
		{
			return ((::Proto::DelFriendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::DelFriendReq* CreateInstance()
		{
			return ((::Proto::DelFriendReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DelFriendReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelFriendReq*&))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DelFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelFriendReq*))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
