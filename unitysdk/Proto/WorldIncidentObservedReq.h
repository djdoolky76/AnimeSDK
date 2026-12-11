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

#define PROTO_WORLDINCIDENTOBSERVEDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA7EB0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FA84B0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FA8420)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FA81A0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA8080)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FA8580)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FA89F0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA7F00)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FA89E0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FA8820)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FA8990)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA8860)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FA82C0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA8130)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA8020)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA8630)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA7EC0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x7FA8810)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FA89B0)
#define PROTO_WORLDINCIDENTOBSERVEDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FA7E80)
#define PROTO_WORLDINCIDENTOBSERVEDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FA8740)
#define PROTO_WORLDINCIDENTOBSERVEDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FA8180)
#define PROTO_WORLDINCIDENTOBSERVEDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FA83D0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentObservedReq_TypeDefinitionIndex = 40098;

	class WorldIncidentObservedReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentObservedReq_TypeDefinitionIndex)->GetStaticField(0x20338, 2);
		}
		::System::UInt64 id_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldIncidentObservedReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldIncidentObservedReq* CreateInstance()
		{
			return ((::Proto::WorldIncidentObservedReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WorldIncidentObservedReq* Clone()
		{
			return ((::Proto::WorldIncidentObservedReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentObservedReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentObservedReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentObservedReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentObservedReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentObservedReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldIncidentObservedReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentObservedReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
