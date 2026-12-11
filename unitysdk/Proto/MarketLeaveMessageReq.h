#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MarketMessageBoardAreaType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MARKETLEAVEMESSAGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB47A0)
#define PROTO_MARKETLEAVEMESSAGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FB52C0)
#define PROTO_MARKETLEAVEMESSAGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FB4CD0)
#define PROTO_MARKETLEAVEMESSAGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FB49B0)
#define PROTO_MARKETLEAVEMESSAGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB5460)
#define PROTO_MARKETLEAVEMESSAGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FB4C00)
#define PROTO_MARKETLEAVEMESSAGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FB4760)
#define PROTO_MARKETLEAVEMESSAGEREQ_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x7FB5130)
#define PROTO_MARKETLEAVEMESSAGEREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7FB5170)
#define PROTO_MARKETLEAVEMESSAGEREQ_GET_CROPTAGNAME_OFFSET UNITYSDK_OFFSET(0x7FB50C0)
#define PROTO_MARKETLEAVEMESSAGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB4640)
#define PROTO_MARKETLEAVEMESSAGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FB5180)
#define PROTO_MARKETLEAVEMESSAGEREQ_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FB50D0)
#define PROTO_MARKETLEAVEMESSAGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FB4D70)
#define PROTO_MARKETLEAVEMESSAGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB44D0)
#define PROTO_MARKETLEAVEMESSAGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FB4A60)
#define PROTO_MARKETLEAVEMESSAGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB50E0)
#define PROTO_MARKETLEAVEMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB47D0)
#define PROTO_MARKETLEAVEMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB4DD0)
#define PROTO_MARKETLEAVEMESSAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB4600)
#define PROTO_MARKETLEAVEMESSAGEREQ_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0x7FB47B0)
#define PROTO_MARKETLEAVEMESSAGEREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7FB4910)
#define PROTO_MARKETLEAVEMESSAGEREQ_SET_CROPTAGNAME_OFFSET UNITYSDK_OFFSET(0x7FB4960)
#define PROTO_MARKETLEAVEMESSAGEREQ_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FB47C0)
#define PROTO_MARKETLEAVEMESSAGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FB5140)
#define PROTO_MARKETLEAVEMESSAGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FB4770)
#define PROTO_MARKETLEAVEMESSAGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB51C0)
#define PROTO_MARKETLEAVEMESSAGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FB5290)
#define PROTO_MARKETLEAVEMESSAGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB4B90)

namespace Proto
{
	inline static constexpr unsigned int MarketLeaveMessageReq_TypeDefinitionIndex = 40124;

	class MarketLeaveMessageReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketLeaveMessageReq_TypeDefinitionIndex)->GetStaticField(0x1CF78, 2);
		}
		::System::String* content_; // 0x20
		::System::String* cropTagName_; // 0x28
		::System::UInt32 playerUid_; // 0x30
		::Proto::MarketMessageBoardAreaType areaType_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MarketLeaveMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MarketLeaveMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketLeaveMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AreaType(::Proto::MarketMessageBoardAreaType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageBoardAreaType))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_SET_AREATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MarketLeaveMessageReq* Clone()
		{
			return ((::Proto::MarketLeaveMessageReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_CropTagName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_SET_CROPTAGNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::MarketLeaveMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::MarketLeaveMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CropTagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_GET_CROPTAGNAME_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MarketLeaveMessageReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketLeaveMessageReq*&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::MarketMessageBoardAreaType get_AreaType()
		{
			return ((::Proto::MarketMessageBoardAreaType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_GET_AREATYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_GET_CONTENT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::MarketLeaveMessageReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketLeaveMessageReq*&))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MarketLeaveMessageReq* CreateInstance()
		{
			return ((::Proto::MarketLeaveMessageReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETLEAVEMESSAGEREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
