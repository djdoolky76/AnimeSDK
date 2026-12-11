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

#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x649B780)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x649C040)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x649B6B0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x649BFB0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649C150)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x649B600)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x649BDB0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649BB60)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x649C140)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x649BDC0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x649B790)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x649BDD0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x649BC80)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x649BCA0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649B7D0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x649BF00)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x649B970)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649BB20)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x649B740)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x649B820)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x649BF80)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x649B750)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x649B8A0)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x649B880)
#define PROTO_NPCHANGOUTTREASURENOPOINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x649B830)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutTreasureNoPointReq_TypeDefinitionIndex = 29746;

	class NpcHangoutTreasureNoPointReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutTreasureNoPointReq_TypeDefinitionIndex)->GetStaticField(0x13A28, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 hangoutId_; // 0x24

		::System::Void _ctor(::Proto::NpcHangoutTreasureNoPointReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutTreasureNoPointReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutTreasureNoPointReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutTreasureNoPointReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcHangoutTreasureNoPointReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcHangoutTreasureNoPointReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcHangoutTreasureNoPointReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcHangoutTreasureNoPointReq* Clone()
		{
			return ((::Proto::NpcHangoutTreasureNoPointReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_GET_HANGOUTID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcHangoutTreasureNoPointReq* CreateInstance()
		{
			return ((::Proto::NpcHangoutTreasureNoPointReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
