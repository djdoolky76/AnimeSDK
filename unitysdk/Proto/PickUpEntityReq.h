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

#define PROTO_PICKUPENTITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ECC2B0)
#define PROTO_PICKUPENTITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ECC0F0)
#define PROTO_PICKUPENTITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ECBAF0)
#define PROTO_PICKUPENTITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7ECC030)
#define PROTO_PICKUPENTITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ECC5E0)
#define PROTO_PICKUPENTITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ECBA30)
#define PROTO_PICKUPENTITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ECC2A0)
#define PROTO_PICKUPENTITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ECBD10)
#define PROTO_PICKUPENTITYREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7ECC790)
#define PROTO_PICKUPENTITYREQ_GET_FROMGUID_OFFSET UNITYSDK_OFFSET(0x7ECBFD0)
#define PROTO_PICKUPENTITYREQ_GET_ISFROMNPC_OFFSET UNITYSDK_OFFSET(0x7ECBA20)
#define PROTO_PICKUPENTITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ECBFE0)
#define PROTO_PICKUPENTITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ECBE30)
#define PROTO_PICKUPENTITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ECB9F0)
#define PROTO_PICKUPENTITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ECBB80)
#define PROTO_PICKUPENTITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ECC590)
#define PROTO_PICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ECC2C0)
#define PROTO_PICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ECC360)
#define PROTO_PICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ECBCD0)
#define PROTO_PICKUPENTITYREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7ECC020)
#define PROTO_PICKUPENTITYREQ_SET_FROMGUID_OFFSET UNITYSDK_OFFSET(0x7ECC0E0)
#define PROTO_PICKUPENTITYREQ_SET_ISFROMNPC_OFFSET UNITYSDK_OFFSET(0x7ECC0D0)
#define PROTO_PICKUPENTITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ECBCA0)
#define PROTO_PICKUPENTITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ECC760)
#define PROTO_PICKUPENTITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ECC690)
#define PROTO_PICKUPENTITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ECBFB0)
#define PROTO_PICKUPENTITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7ECBF60)

namespace Proto
{
	inline static constexpr unsigned int PickUpEntityReq_TypeDefinitionIndex = 39565;

	class PickUpEntityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PickUpEntityReq_TypeDefinitionIndex)->GetStaticField(0x1A380, 2);
		}
		::System::UInt64 fromGuid_; // 0x20
		::System::Boolean isFromNpc_; // 0x28
		::System::Byte _padding0[0x7];
		::System::UInt64 entityGuid_; // 0x30

		::System::Void _ctor(::Proto::PickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFromNpc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_GET_ISFROMNPC_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PickUpEntityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_FromGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_GET_FROMGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PickUpEntityReq* Clone()
		{
			return ((::Proto::PickUpEntityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsFromNpc(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_SET_ISFROMNPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FromGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_SET_FROMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PickUpEntityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PickUpEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PickUpEntityReq* CreateInstance()
		{
			return ((::Proto::PickUpEntityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYREQ_GET_ENTITYGUID_OFFSET))(this);
		}
	};
}
