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

#define PROTO_ADDWORLDOCCUPYDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6350CB0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63509C0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6351490)
#define PROTO_ADDWORLDOCCUPYDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6350E40)
#define PROTO_ADDWORLDOCCUPYDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6351780)
#define PROTO_ADDWORLDOCCUPYDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6351310)
#define PROTO_ADDWORLDOCCUPYDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6350E30)
#define PROTO_ADDWORLDOCCUPYDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63510C0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_GET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x6351240)
#define PROTO_ADDWORLDOCCUPYDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6350C40)
#define PROTO_ADDWORLDOCCUPYDATAREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6350C70)
#define PROTO_ADDWORLDOCCUPYDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6351640)
#define PROTO_ADDWORLDOCCUPYDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6350BC0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6350F00)
#define PROTO_ADDWORLDOCCUPYDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6350B80)
#define PROTO_ADDWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6351250)
#define PROTO_ADDWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6350CC0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63511E0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_SET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x6351770)
#define PROTO_ADDWORLDOCCUPYDATAREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x63511D0)
#define PROTO_ADDWORLDOCCUPYDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6350C80)
#define PROTO_ADDWORLDOCCUPYDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6351210)
#define PROTO_ADDWORLDOCCUPYDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63515A0)
#define PROTO_ADDWORLDOCCUPYDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6350B60)
#define PROTO_ADDWORLDOCCUPYDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6350AD0)

namespace Proto
{
	inline static constexpr unsigned int AddWorldOccupyDataReq_TypeDefinitionIndex = 29110;

	class AddWorldOccupyDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddWorldOccupyDataReq_TypeDefinitionIndex)->GetStaticField(0x12C38, 2);
		}
		::Proto::WorldOccupyData* occupyData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor(::Proto::AddWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AddWorldOccupyDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddWorldOccupyDataReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::AddWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AddWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AddWorldOccupyDataReq* Clone()
		{
			return ((::Proto::AddWorldOccupyDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldOccupyData* get_OccupyData()
		{
			return ((::Proto::WorldOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_GET_OCCUPYDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::AddWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AddWorldOccupyDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OccupyData(::Proto::WorldOccupyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_SET_OCCUPYDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AddWorldOccupyDataReq* CreateInstance()
		{
			return ((::Proto::AddWorldOccupyDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATAREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
