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

#define PROTO_COFFEERPSETAIGROUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7A0D0)
#define PROTO_COFFEERPSETAIGROUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C79E90)
#define PROTO_COFFEERPSETAIGROUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C79E00)
#define PROTO_COFFEERPSETAIGROUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C7A660)
#define PROTO_COFFEERPSETAIGROUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7A8A0)
#define PROTO_COFFEERPSETAIGROUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C7A1F0)
#define PROTO_COFFEERPSETAIGROUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C7A340)
#define PROTO_COFFEERPSETAIGROUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C79FB0)
#define PROTO_COFFEERPSETAIGROUPREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6C7A350)
#define PROTO_COFFEERPSETAIGROUPREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6C7A760)
#define PROTO_COFFEERPSETAIGROUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C7AA20)
#define PROTO_COFFEERPSETAIGROUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C7A770)
#define PROTO_COFFEERPSETAIGROUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7A740)
#define PROTO_COFFEERPSETAIGROUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C7A0E0)
#define PROTO_COFFEERPSETAIGROUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7A6F0)
#define PROTO_COFFEERPSETAIGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7A5E0)
#define PROTO_COFFEERPSETAIGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7A360)
#define PROTO_COFFEERPSETAIGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7A590)
#define PROTO_COFFEERPSETAIGROUPREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6C7A5D0)
#define PROTO_COFFEERPSETAIGROUPREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6C7A580)
#define PROTO_COFFEERPSETAIGROUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C7A550)
#define PROTO_COFFEERPSETAIGROUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C7A310)
#define PROTO_COFFEERPSETAIGROUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7A950)
#define PROTO_COFFEERPSETAIGROUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C7A2F0)
#define PROTO_COFFEERPSETAIGROUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7A2A0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpSetAIGroupReq_TypeDefinitionIndex = 34012;

	class CoffeeRpSetAIGroupReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpSetAIGroupReq_TypeDefinitionIndex)->GetStaticField(0x1A618, 2);
		}
		::System::Int32 index_; // 0x20
		::System::Int32 groupId_; // 0x24

		::System::Void _ctor(::Proto::CoffeeRpSetAIGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSetAIGroupReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoffeeRpSetAIGroupReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSetAIGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CoffeeRpSetAIGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpSetAIGroupReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_GroupId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_GET_GROUPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpSetAIGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSetAIGroupReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpSetAIGroupReq* Clone()
		{
			return ((::Proto::CoffeeRpSetAIGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpSetAIGroupReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpSetAIGroupReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpSetAIGroupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSetAIGroupReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_GET_INDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CoffeeRpSetAIGroupReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpSetAIGroupReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSETAIGROUPREQ_GET_PARSER_OFFSET))();
		}
	};
}
