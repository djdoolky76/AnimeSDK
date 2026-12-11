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

#define PROTO_STALLBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D41AE0)
#define PROTO_STALLBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D417B0)
#define PROTO_STALLBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D41D00)
#define PROTO_STALLBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D424A0)
#define PROTO_STALLBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D41ED0)
#define PROTO_STALLBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D423F0)
#define PROTO_STALLBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D41B00)
#define PROTO_STALLBUYREQ_GET_BUYCOUNT_OFFSET UNITYSDK_OFFSET(0x6D41AF0)
#define PROTO_STALLBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D41B60)
#define PROTO_STALLBUYREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D42050)
#define PROTO_STALLBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D41980)
#define PROTO_STALLBUYREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6D42560)
#define PROTO_STALLBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D41D90)
#define PROTO_STALLBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D41CD0)
#define PROTO_STALLBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D422E0)
#define PROTO_STALLBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D41C80)
#define PROTO_STALLBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D41A10)
#define PROTO_STALLBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D42060)
#define PROTO_STALLBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D41B20)
#define PROTO_STALLBUYREQ_SET_BUYCOUNT_OFFSET UNITYSDK_OFFSET(0x6D41EC0)
#define PROTO_STALLBUYREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6D41B10)
#define PROTO_STALLBUYREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6D41780)
#define PROTO_STALLBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D42530)
#define PROTO_STALLBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D41AB0)
#define PROTO_STALLBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D41F80)
#define PROTO_STALLBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D419C0)
#define PROTO_STALLBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D41790)

namespace Proto
{
	inline static constexpr unsigned int StallBuyReq_TypeDefinitionIndex = 34459;

	class StallBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallBuyReq_TypeDefinitionIndex)->GetStaticField(0x1A988, 2);
		}
		::System::UInt32 buyCount_; // 0x20
		::System::UInt32 slotId_; // 0x24
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_GET_BUYCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StallBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallBuyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StallBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::StallBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BuyCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_SET_BUYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StallBuyReq* CreateInstance()
		{
			return ((::Proto::StallBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StallBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StallBuyReq* Clone()
		{
			return ((::Proto::StallBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_GET_SLOTID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StallBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
