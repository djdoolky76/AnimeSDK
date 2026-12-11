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

#define PROTO_GETFISHEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6513710)
#define PROTO_GETFISHEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6513E00)
#define PROTO_GETFISHEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65139A0)
#define PROTO_GETFISHEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6513720)
#define PROTO_GETFISHEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6513D30)
#define PROTO_GETFISHEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6514010)
#define PROTO_GETFISHEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6513C90)
#define PROTO_GETFISHEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65135F0)
#define PROTO_GETFISHEXCHANGEREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6513CC0)
#define PROTO_GETFISHEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65140F0)
#define PROTO_GETFISHEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6513CA0)
#define PROTO_GETFISHEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6513B60)
#define PROTO_GETFISHEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6513840)
#define PROTO_GETFISHEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6513A40)
#define PROTO_GETFISHEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6513CD0)
#define PROTO_GETFISHEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6513ED0)
#define PROTO_GETFISHEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65135B0)
#define PROTO_GETFISHEXCHANGEREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6513A30)
#define PROTO_GETFISHEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65140C0)
#define PROTO_GETFISHEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6513FE0)
#define PROTO_GETFISHEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6513A90)
#define PROTO_GETFISHEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6513DE0)
#define PROTO_GETFISHEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6513950)

namespace Proto
{
	inline static constexpr unsigned int GetFishExchangeReq_TypeDefinitionIndex = 30051;

	class GetFishExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetFishExchangeReq_TypeDefinitionIndex)->GetStaticField(0x15250, 2);
		}
		::System::UInt64 itemGUID_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GetFishExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetFishExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GetFishExchangeReq* Clone()
		{
			return ((::Proto::GetFishExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ItemGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GetFishExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetFishExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GetFishExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetFishExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::GetFishExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetFishExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ItemGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GetFishExchangeReq* CreateInstance()
		{
			return ((::Proto::GetFishExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GetFishExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetFishExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetFishExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetFishExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_GETFISHEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
