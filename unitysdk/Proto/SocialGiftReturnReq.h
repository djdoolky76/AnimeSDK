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

#define PROTO_SOCIALGIFTRETURNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8266AE0)
#define PROTO_SOCIALGIFTRETURNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8266B20)
#define PROTO_SOCIALGIFTRETURNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8266E50)
#define PROTO_SOCIALGIFTRETURNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8267020)
#define PROTO_SOCIALGIFTRETURNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8267100)
#define PROTO_SOCIALGIFTRETURNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8266A30)
#define PROTO_SOCIALGIFTRETURNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82672E0)
#define PROTO_SOCIALGIFTRETURNREQ_GET_DBINSERTID_OFFSET UNITYSDK_OFFSET(0x8266FC0)
#define PROTO_SOCIALGIFTRETURNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82671C0)
#define PROTO_SOCIALGIFTRETURNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82672F0)
#define PROTO_SOCIALGIFTRETURNREQ_GET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0x8266B10)
#define PROTO_SOCIALGIFTRETURNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8267340)
#define PROTO_SOCIALGIFTRETURNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8266900)
#define PROTO_SOCIALGIFTRETURNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8266920)
#define PROTO_SOCIALGIFTRETURNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8266FD0)
#define PROTO_SOCIALGIFTRETURNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82674E0)
#define PROTO_SOCIALGIFTRETURNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8266C70)
#define PROTO_SOCIALGIFTRETURNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8267470)
#define PROTO_SOCIALGIFTRETURNREQ_SET_DBINSERTID_OFFSET UNITYSDK_OFFSET(0x8267330)
#define PROTO_SOCIALGIFTRETURNREQ_SET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0x82671B0)
#define PROTO_SOCIALGIFTRETURNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82674B0)
#define PROTO_SOCIALGIFTRETURNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8266E20)
#define PROTO_SOCIALGIFTRETURNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8266EF0)
#define PROTO_SOCIALGIFTRETURNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82670B0)
#define PROTO_SOCIALGIFTRETURNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8266AF0)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftReturnReq_TypeDefinitionIndex = 28504;

	class SocialGiftReturnReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftReturnReq_TypeDefinitionIndex)->GetStaticField(0x1E4D8, 2);
		}
		::System::UInt64 dbInsertId_; // 0x20
		::System::UInt32 sourceUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SocialGiftReturnReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SocialGiftReturnReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialGiftReturnReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SourceUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_GET_SOURCEUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftReturnReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_DbInsertId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_GET_DBINSERTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftReturnReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftReturnReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SocialGiftReturnReq* Clone()
		{
			return ((::Proto::SocialGiftReturnReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::SocialGiftReturnReq* CreateInstance()
		{
			return ((::Proto::SocialGiftReturnReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SourceUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_SET_SOURCEUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SocialGiftReturnReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftReturnReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_DbInsertId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_SET_DBINSERTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
