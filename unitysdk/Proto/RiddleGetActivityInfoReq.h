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

#define PROTO_RIDDLEGETACTIVITYINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6979010)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6979160)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69790C0)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6979700)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6979570)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6979020)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6979820)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6979450)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x69796F0)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6978FA0)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6979830)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6979150)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6979230)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69791E0)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69799A0)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6979330)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6979960)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x6979440)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6978F70)
#define PROTO_RIDDLEGETACTIVITYINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6978FE0)
#define PROTO_RIDDLEGETACTIVITYINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6979620)
#define PROTO_RIDDLEGETACTIVITYINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6978F50)
#define PROTO_RIDDLEGETACTIVITYINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6978F10)

namespace Proto
{
	inline static constexpr unsigned int RiddleGetActivityInfoReq_TypeDefinitionIndex = 32427;

	class RiddleGetActivityInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddleGetActivityInfoReq_TypeDefinitionIndex)->GetStaticField(0x17158, 2);
		}
		::System::UInt32 eventId_; // 0x20

		::System::Void _ctor(::Proto::RiddleGetActivityInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleGetActivityInfoReq*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RiddleGetActivityInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleGetActivityInfoReq*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::RiddleGetActivityInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleGetActivityInfoReq*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddleGetActivityInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddleGetActivityInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::RiddleGetActivityInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleGetActivityInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EventId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_SET_EVENTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::RiddleGetActivityInfoReq* CreateInstance()
		{
			return ((::Proto::RiddleGetActivityInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_EventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_GET_EVENTID_OFFSET))(this);
		}

		::Proto::RiddleGetActivityInfoReq* Clone()
		{
			return ((::Proto::RiddleGetActivityInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RiddleGetActivityInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddleGetActivityInfoReq*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEGETACTIVITYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
