#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldOccupyCompData; }
namespace System { class String; }

#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3D3A0)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E3DD50)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E3D3F0)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E3D760)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3D050)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E3DB90)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E3E030)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3DA70)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_OCCUPYCOMPDATA_OFFSET UNITYSDK_OFFSET(0x7E3DF30)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E3D360)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E3E020)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7E3D280)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E3E040)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3D170)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E3D850)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3D100)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3DF40)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3D510)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3DEF0)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_SET_OCCUPYCOMPDATA_OFFSET UNITYSDK_OFFSET(0x7E3DA60)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E3DA50)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7E3D3B0)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E3DD20)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E3D3C0)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E3D290)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E3D150)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E3D1F0)

namespace Proto
{
	inline static constexpr unsigned int QueryOwnWorldOccupyDataRsp_TypeDefinitionIndex = 39519;

	class QueryOwnWorldOccupyDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryOwnWorldOccupyDataRsp_TypeDefinitionIndex)->GetStaticField(0x1E778, 2);
		}
		::Proto::WorldOccupyCompData* occupyCompData_; // 0x20
		::System::UInt64 worldId_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::QueryOwnWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::QueryOwnWorldOccupyDataRsp* CreateInstance()
		{
			return ((::Proto::QueryOwnWorldOccupyDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::QueryOwnWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryOwnWorldOccupyDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryOwnWorldOccupyDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_WORLDID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::QueryOwnWorldOccupyDataRsp* Clone()
		{
			return ((::Proto::QueryOwnWorldOccupyDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OccupyCompData(::Proto::WorldOccupyCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_SET_OCCUPYCOMPDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QueryOwnWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryOwnWorldOccupyDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldOccupyCompData* get_OccupyCompData()
		{
			return ((::Proto::WorldOccupyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_OCCUPYCOMPDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QueryOwnWorldOccupyDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryOwnWorldOccupyDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
