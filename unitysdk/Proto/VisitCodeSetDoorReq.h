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

#define PROTO_VISITCODESETDOORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD66C0)
#define PROTO_VISITCODESETDOORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD64B0)
#define PROTO_VISITCODESETDOORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD6630)
#define PROTO_VISITCODESETDOORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD6980)
#define PROTO_VISITCODESETDOORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD6BA0)
#define PROTO_VISITCODESETDOORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD6580)
#define PROTO_VISITCODESETDOORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD6530)
#define PROTO_VISITCODESETDOORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD6160)
#define PROTO_VISITCODESETDOORREQ_GET_DOOROPEN_OFFSET UNITYSDK_OFFSET(0x7DD6550)
#define PROTO_VISITCODESETDOORREQ_GET_DURATIONINDEX_OFFSET UNITYSDK_OFFSET(0x7DD66D0)
#define PROTO_VISITCODESETDOORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD6C50)
#define PROTO_VISITCODESETDOORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD6560)
#define PROTO_VISITCODESETDOORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD62E0)
#define PROTO_VISITCODESETDOORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD6870)
#define PROTO_VISITCODESETDOORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD6280)
#define PROTO_VISITCODESETDOORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD6430)
#define PROTO_VISITCODESETDOORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD6A10)
#define PROTO_VISITCODESETDOORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD66E0)
#define PROTO_VISITCODESETDOORREQ_SET_DOOROPEN_OFFSET UNITYSDK_OFFSET(0x7DD6540)
#define PROTO_VISITCODESETDOORREQ_SET_DURATIONINDEX_OFFSET UNITYSDK_OFFSET(0x7DD62D0)
#define PROTO_VISITCODESETDOORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD6720)
#define PROTO_VISITCODESETDOORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD6B70)
#define PROTO_VISITCODESETDOORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD6750)
#define PROTO_VISITCODESETDOORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD6820)
#define PROTO_VISITCODESETDOORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD6410)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeSetDoorReq_TypeDefinitionIndex = 39315;

	class VisitCodeSetDoorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeSetDoorReq_TypeDefinitionIndex)->GetStaticField(0x16DC8, 2);
		}
		::System::Boolean doorOpen_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 durationIndex_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VisitCodeSetDoorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeSetDoorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeSetDoorReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_DurationIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_SET_DURATIONINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::VisitCodeSetDoorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeSetDoorReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DoorOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_SET_DOOROPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_DoorOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_GET_DOOROPEN_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::VisitCodeSetDoorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeSetDoorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorReq*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DurationIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_GET_DURATIONINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitCodeSetDoorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeSetDoorReq*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::VisitCodeSetDoorReq* Clone()
		{
			return ((::Proto::VisitCodeSetDoorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::VisitCodeSetDoorReq* CreateInstance()
		{
			return ((::Proto::VisitCodeSetDoorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODESETDOORREQ_GET_PARSER_OFFSET))();
		}
	};
}
