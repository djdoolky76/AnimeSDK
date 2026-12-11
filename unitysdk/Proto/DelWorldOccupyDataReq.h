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

#define PROTO_DELWORLDOCCUPYDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x724FA30)
#define PROTO_DELWORLDOCCUPYDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x724F690)
#define PROTO_DELWORLDOCCUPYDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x724FC90)
#define PROTO_DELWORLDOCCUPYDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x724FD80)
#define PROTO_DELWORLDOCCUPYDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7250060)
#define PROTO_DELWORLDOCCUPYDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x724FBE0)
#define PROTO_DELWORLDOCCUPYDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x724FBC0)
#define PROTO_DELWORLDOCCUPYDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724FAA0)
#define PROTO_DELWORLDOCCUPYDATAREQ_GET_OCCUPYDATAID_OFFSET UNITYSDK_OFFSET(0x724FBD0)
#define PROTO_DELWORLDOCCUPYDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x724FA40)
#define PROTO_DELWORLDOCCUPYDATAREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x724FD30)
#define PROTO_DELWORLDOCCUPYDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x724FF60)
#define PROTO_DELWORLDOCCUPYDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x724F900)
#define PROTO_DELWORLDOCCUPYDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x724FE70)
#define PROTO_DELWORLDOCCUPYDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724FF80)
#define PROTO_DELWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x724F880)
#define PROTO_DELWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x724F4E0)
#define PROTO_DELWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724FA70)
#define PROTO_DELWORLDOCCUPYDATAREQ_SET_OCCUPYDATAID_OFFSET UNITYSDK_OFFSET(0x724FD40)
#define PROTO_DELWORLDOCCUPYDATAREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x724F4D0)
#define PROTO_DELWORLDOCCUPYDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x724F7E0)
#define PROTO_DELWORLDOCCUPYDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x724FD50)
#define PROTO_DELWORLDOCCUPYDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x724FFC0)
#define PROTO_DELWORLDOCCUPYDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x724F860)
#define PROTO_DELWORLDOCCUPYDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x724F810)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyDataReq_TypeDefinitionIndex = 36696;

	class DelWorldOccupyDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyDataReq_TypeDefinitionIndex)->GetStaticField(0x1D2A0, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::System::UInt32 occupyDataId_; // 0x28

		::System::Void _ctor(::Proto::DelWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DelWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OccupyDataId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_GET_OCCUPYDATAID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DelWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void set_OccupyDataId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_SET_OCCUPYDATAID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::DelWorldOccupyDataReq* Clone()
		{
			return ((::Proto::DelWorldOccupyDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DelWorldOccupyDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataReq*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::DelWorldOccupyDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DelWorldOccupyDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelWorldOccupyDataReq*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::DelWorldOccupyDataReq* CreateInstance()
		{
			return ((::Proto::DelWorldOccupyDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATAREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
