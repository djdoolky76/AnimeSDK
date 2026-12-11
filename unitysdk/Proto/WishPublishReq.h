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

#define PROTO_WISHPUBLISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61E4240)
#define PROTO_WISHPUBLISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61E3CA0)
#define PROTO_WISHPUBLISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x61E3C00)
#define PROTO_WISHPUBLISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x61E40D0)
#define PROTO_WISHPUBLISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E3E70)
#define PROTO_WISHPUBLISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61E3B20)
#define PROTO_WISHPUBLISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E47B0)
#define PROTO_WISHPUBLISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E3F70)
#define PROTO_WISHPUBLISHREQ_GET_FALLBACKID_OFFSET UNITYSDK_OFFSET(0x61E4910)
#define PROTO_WISHPUBLISHREQ_GET_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x61E4670)
#define PROTO_WISHPUBLISHREQ_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x61E4250)
#define PROTO_WISHPUBLISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61E4170)
#define PROTO_WISHPUBLISHREQ_GET_UID_OFFSET UNITYSDK_OFFSET(0x61E3BF0)
#define PROTO_WISHPUBLISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61E47E0)
#define PROTO_WISHPUBLISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E4620)
#define PROTO_WISHPUBLISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61E39F0)
#define PROTO_WISHPUBLISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E3F20)
#define PROTO_WISHPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E4680)
#define PROTO_WISHPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61E4330)
#define PROTO_WISHPUBLISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E4090)
#define PROTO_WISHPUBLISHREQ_SET_FALLBACKID_OFFSET UNITYSDK_OFFSET(0x61E41E0)
#define PROTO_WISHPUBLISHREQ_SET_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x61E47C0)
#define PROTO_WISHPUBLISHREQ_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x61E41F0)
#define PROTO_WISHPUBLISHREQ_SET_UID_OFFSET UNITYSDK_OFFSET(0x61E47D0)
#define PROTO_WISHPUBLISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61E41B0)
#define PROTO_WISHPUBLISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x61E4780)
#define PROTO_WISHPUBLISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x61E4260)
#define PROTO_WISHPUBLISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61E3E50)
#define PROTO_WISHPUBLISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x61E3DF0)

namespace Proto
{
	inline static constexpr unsigned int WishPublishReq_TypeDefinitionIndex = 25971;

	class WishPublishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WishPublishReq_TypeDefinitionIndex)->GetStaticField(0x11C80, 2);
		}
		::System::String* message_; // 0x20
		::System::UInt32 fallbackId_; // 0x28
		::System::Boolean isAnonymous_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 uid_; // 0x30

		::System::Void _ctor(::Proto::WishPublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishReq*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WishPublishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishReq*&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_GET_UID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WishPublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishReq*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::WishPublishReq* CreateInstance()
		{
			return ((::Proto::WishPublishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WishPublishReq* Clone()
		{
			return ((::Proto::WishPublishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FallbackId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_SET_FALLBACKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_GET_MESSAGE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WishPublishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WishPublishReq*&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::WishPublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishReq*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsAnonymous()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_GET_ISANONYMOUS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WishPublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WishPublishReq*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsAnonymous(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_SET_ISANONYMOUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_FallbackId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ_GET_FALLBACKID_OFFSET))(this);
		}
	};
}
