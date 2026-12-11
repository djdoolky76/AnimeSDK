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

#define PROTO_WORLDINCIDENTFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF7860)
#define PROTO_WORLDINCIDENTFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FF7B10)
#define PROTO_WORLDINCIDENTFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FF7A30)
#define PROTO_WORLDINCIDENTFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FF7CC0)
#define PROTO_WORLDINCIDENTFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF7BE0)
#define PROTO_WORLDINCIDENTFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FF7980)
#define PROTO_WORLDINCIDENTFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF7FB0)
#define PROTO_WORLDINCIDENTFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF76A0)
#define PROTO_WORLDINCIDENTFINISHREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FF8100)
#define PROTO_WORLDINCIDENTFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FF7F10)
#define PROTO_WORLDINCIDENTFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FF7FC0)
#define PROTO_WORLDINCIDENTFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF7DE0)
#define PROTO_WORLDINCIDENTFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FF7870)
#define PROTO_WORLDINCIDENTFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF7AC0)
#define PROTO_WORLDINCIDENTFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF7F50)
#define PROTO_WORLDINCIDENTFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF7FF0)
#define PROTO_WORLDINCIDENTFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF7660)
#define PROTO_WORLDINCIDENTFINISHREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x7FF7FE0)
#define PROTO_WORLDINCIDENTFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FF7C90)
#define PROTO_WORLDINCIDENTFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FF7830)
#define PROTO_WORLDINCIDENTFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF7590)
#define PROTO_WORLDINCIDENTFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FF7810)
#define PROTO_WORLDINCIDENTFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF77C0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentFinishReq_TypeDefinitionIndex = 40314;

	class WorldIncidentFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentFinishReq_TypeDefinitionIndex)->GetStaticField(0x205A8, 2);
		}
		::System::UInt64 id_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldIncidentFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentFinishReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldIncidentFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::WorldIncidentFinishReq* CreateInstance()
		{
			return ((::Proto::WorldIncidentFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::WorldIncidentFinishReq* Clone()
		{
			return ((::Proto::WorldIncidentFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentFinishReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::WorldIncidentFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentFinishReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentFinishReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTFINISHREQ_GET_ID_OFFSET))(this);
		}
	};
}
