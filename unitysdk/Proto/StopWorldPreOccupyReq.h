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

#define PROTO_STOPWORLDPREOCCUPYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAA0A0)
#define PROTO_STOPWORLDPREOCCUPYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA9910)
#define PROTO_STOPWORLDPREOCCUPYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA9E80)
#define PROTO_STOPWORLDPREOCCUPYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BAA0B0)
#define PROTO_STOPWORLDPREOCCUPYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA9C50)
#define PROTO_STOPWORLDPREOCCUPYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA9BA0)
#define PROTO_STOPWORLDPREOCCUPYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BAA390)
#define PROTO_STOPWORLDPREOCCUPYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA9F20)
#define PROTO_STOPWORLDPREOCCUPYREQ_GET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x6BAA380)
#define PROTO_STOPWORLDPREOCCUPYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA98D0)
#define PROTO_STOPWORLDPREOCCUPYREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6BAA200)
#define PROTO_STOPWORLDPREOCCUPYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BAA3A0)
#define PROTO_STOPWORLDPREOCCUPYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA9D50)
#define PROTO_STOPWORLDPREOCCUPYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA9A90)
#define PROTO_STOPWORLDPREOCCUPYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA9D00)
#define PROTO_STOPWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAA140)
#define PROTO_STOPWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAA210)
#define PROTO_STOPWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAA1C0)
#define PROTO_STOPWORLDPREOCCUPYREQ_SET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x6BAA3C0)
#define PROTO_STOPWORLDPREOCCUPYREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6BA9850)
#define PROTO_STOPWORLDPREOCCUPYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BAA040)
#define PROTO_STOPWORLDPREOCCUPYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BAA070)
#define PROTO_STOPWORLDPREOCCUPYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA9780)
#define PROTO_STOPWORLDPREOCCUPYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA98B0)
#define PROTO_STOPWORLDPREOCCUPYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA9860)

namespace Proto
{
	inline static constexpr unsigned int StopWorldPreOccupyReq_TypeDefinitionIndex = 33515;

	class StopWorldPreOccupyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StopWorldPreOccupyReq_TypeDefinitionIndex)->GetStaticField(0x19B68, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::Proto::WorldOccupyType occupyType_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StopWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StopWorldPreOccupyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyReq*&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StopWorldPreOccupyReq* CreateInstance()
		{
			return ((::Proto::StopWorldPreOccupyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StopWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StopWorldPreOccupyReq* Clone()
		{
			return ((::Proto::StopWorldPreOccupyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldOccupyType get_OccupyType()
		{
			return ((::Proto::WorldOccupyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_GET_OCCUPYTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StopWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StopWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::StopWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StopWorldPreOccupyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StopWorldPreOccupyReq*&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OccupyType(::Proto::WorldOccupyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYREQ_SET_OCCUPYTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
