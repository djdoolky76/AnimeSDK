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

#define PROTO_FLIPCOUNTERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F88000)
#define PROTO_FLIPCOUNTERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F885D0)
#define PROTO_FLIPCOUNTERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F87DB0)
#define PROTO_FLIPCOUNTERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F88460)
#define PROTO_FLIPCOUNTERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F87AD0)
#define PROTO_FLIPCOUNTERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F87D00)
#define PROTO_FLIPCOUNTERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F87AC0)
#define PROTO_FLIPCOUNTERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F87EB0)
#define PROTO_FLIPCOUNTERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F88500)
#define PROTO_FLIPCOUNTERREQ_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x7F885C0)
#define PROTO_FLIPCOUNTERREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F87E50)
#define PROTO_FLIPCOUNTERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F88440)
#define PROTO_FLIPCOUNTERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F882E0)
#define PROTO_FLIPCOUNTERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F87BF0)
#define PROTO_FLIPCOUNTERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F87B80)
#define PROTO_FLIPCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F88540)
#define PROTO_FLIPCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F88010)
#define PROTO_FLIPCOUNTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F881C0)
#define PROTO_FLIPCOUNTERREQ_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x7F884F0)
#define PROTO_FLIPCOUNTERREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F88200)
#define PROTO_FLIPCOUNTERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F88410)
#define PROTO_FLIPCOUNTERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F87FD0)
#define PROTO_FLIPCOUNTERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F88210)
#define PROTO_FLIPCOUNTERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F87BD0)
#define PROTO_FLIPCOUNTERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F87E60)

namespace Proto
{
	inline static constexpr unsigned int FlipCounterReq_TypeDefinitionIndex = 40014;

	class FlipCounterReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FlipCounterReq_TypeDefinitionIndex)->GetStaticField(0x1B1A8, 2);
		}
		::System::UInt64 targetGuid_; // 0x20
		::System::UInt32 targetCount_; // 0x28

		::System::Void _ctor(::Proto::FlipCounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterReq*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FlipCounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FlipCounterReq*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FlipCounterReq* CreateInstance()
		{
			return ((::Proto::FlipCounterReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FlipCounterReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterReq*&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::FlipCounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterReq*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FlipCounterReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FlipCounterReq*&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FlipCounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterReq*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FlipCounterReq* Clone()
		{
			return ((::Proto::FlipCounterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_GET_TARGETCOUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
