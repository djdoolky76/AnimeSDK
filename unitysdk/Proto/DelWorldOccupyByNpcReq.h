#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DELWORLDOCCUPYBYNPCREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65E0CB0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65E1110)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65E0A50)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x65E0F30)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E0CC0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65E0BC0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E1550)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E1330)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x65E0AE0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_GET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x65E0F20)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65E0AF0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x65E0C70)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65E14F0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E0D90)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65E1020)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E0D30)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E1450)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65E1560)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E1520)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x65E0EC0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_SET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x65E1310)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x65E1320)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65E0A20)
#define PROTO_DELWORLDOCCUPYBYNPCREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65E0C80)
#define PROTO_DELWORLDOCCUPYBYNPCREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65E0B20)
#define PROTO_DELWORLDOCCUPYBYNPCREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65E0D70)
#define PROTO_DELWORLDOCCUPYBYNPCREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65E0ED0)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyByNpcReq_TypeDefinitionIndex = 30553;

	class DelWorldOccupyByNpcReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyByNpcReq_TypeDefinitionIndex)->GetStaticField(0x159B0, 2);
		}
		::Proto::WorldOccupyType occupyType_; // 0x20
		::System::UInt32 npcId_; // 0x24
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::DelWorldOccupyByNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_GET_NPCID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DelWorldOccupyByNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::DelWorldOccupyByNpcReq* CreateInstance()
		{
			return ((::Proto::DelWorldOccupyByNpcReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldOccupyType get_OccupyType()
		{
			return ((::Proto::WorldOccupyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_GET_OCCUPYTYPE_OFFSET))(this);
		}

		::Proto::DelWorldOccupyByNpcReq* Clone()
		{
			return ((::Proto::DelWorldOccupyByNpcReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OccupyType(::Proto::WorldOccupyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_SET_OCCUPYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DelWorldOccupyByNpcReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcReq*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::DelWorldOccupyByNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DelWorldOccupyByNpcReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelWorldOccupyByNpcReq*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::DelWorldOccupyByNpcReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelWorldOccupyByNpcReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
