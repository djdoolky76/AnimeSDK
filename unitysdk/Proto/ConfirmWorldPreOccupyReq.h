#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldOccupyData; }
namespace System { class String; }

#define PROTO_CONFIRMWORLDPREOCCUPYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A22710)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A224D0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A228B0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A22C60)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A22A70)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A22730)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A22720)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A22B40)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x6A22A60)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A22A20)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6A232C0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A232D0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A22FC0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A22D40)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A229D0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A225E0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A23080)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A23040)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_SET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x6A229C0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6A226A0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A226B0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A226E0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A231F0)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A22F30)
#define PROTO_CONFIRMWORLDPREOCCUPYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A22B20)

namespace Proto
{
	inline static constexpr unsigned int ConfirmWorldPreOccupyReq_TypeDefinitionIndex = 32879;

	class ConfirmWorldPreOccupyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConfirmWorldPreOccupyReq_TypeDefinitionIndex)->GetStaticField(0x18BE8, 2);
		}
		::Proto::WorldOccupyData* occupyData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ConfirmWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ConfirmWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ConfirmWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OccupyData(::Proto::WorldOccupyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_SET_OCCUPYDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ConfirmWorldPreOccupyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ConfirmWorldPreOccupyReq*&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_PARSER_OFFSET))();
		}

		::Proto::WorldOccupyData* get_OccupyData()
		{
			return ((::Proto::WorldOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_OCCUPYDATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ConfirmWorldPreOccupyReq* CreateInstance()
		{
			return ((::Proto::ConfirmWorldPreOccupyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ConfirmWorldPreOccupyReq* Clone()
		{
			return ((::Proto::ConfirmWorldPreOccupyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ConfirmWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ConfirmWorldPreOccupyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConfirmWorldPreOccupyReq*&))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONFIRMWORLDPREOCCUPYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
