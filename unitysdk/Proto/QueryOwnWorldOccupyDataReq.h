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

#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x705B100)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x705B2A0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x705AD70)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x705AEA0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705B520)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x705ACC0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x705B290)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705B3C0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x705AE60)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x705B370)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x705B6A0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x705B220)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x705AFC0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705B240)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x705AE00)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x705B110)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705B4E0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x705B380)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x705B390)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x705B0D0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x705B5D0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x705ACA0)
#define PROTO_QUERYOWNWORLDOCCUPYDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x705AC50)

namespace Proto
{
	inline static constexpr unsigned int QueryOwnWorldOccupyDataReq_TypeDefinitionIndex = 35557;

	class QueryOwnWorldOccupyDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryOwnWorldOccupyDataReq_TypeDefinitionIndex)->GetStaticField(0x1C1E8, 2);
		}
		::System::UInt64 worldId_; // 0x20

		::System::Void _ctor(::Proto::QueryOwnWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QueryOwnWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_GET_PARSER_OFFSET))();
		}

		::Proto::QueryOwnWorldOccupyDataReq* Clone()
		{
			return ((::Proto::QueryOwnWorldOccupyDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::QueryOwnWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryOwnWorldOccupyDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryOwnWorldOccupyDataReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::QueryOwnWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::QueryOwnWorldOccupyDataReq* CreateInstance()
		{
			return ((::Proto::QueryOwnWorldOccupyDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::QueryOwnWorldOccupyDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
