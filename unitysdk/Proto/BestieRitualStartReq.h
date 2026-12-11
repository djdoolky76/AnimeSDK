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

#define PROTO_BESTIERITUALSTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7371B70)
#define PROTO_BESTIERITUALSTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7371B80)
#define PROTO_BESTIERITUALSTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7371960)
#define PROTO_BESTIERITUALSTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7372110)
#define PROTO_BESTIERITUALSTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7371C80)
#define PROTO_BESTIERITUALSTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73718C0)
#define PROTO_BESTIERITUALSTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7371B30)
#define PROTO_BESTIERITUALSTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7371740)
#define PROTO_BESTIERITUALSTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7371D80)
#define PROTO_BESTIERITUALSTARTREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7371DC0)
#define PROTO_BESTIERITUALSTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7371C30)
#define PROTO_BESTIERITUALSTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73719F0)
#define PROTO_BESTIERITUALSTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7371EA0)
#define PROTO_BESTIERITUALSTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7371D30)
#define PROTO_BESTIERITUALSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73720B0)
#define PROTO_BESTIERITUALSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7371FA0)
#define PROTO_BESTIERITUALSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7371C40)
#define PROTO_BESTIERITUALSTARTREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7371B20)
#define PROTO_BESTIERITUALSTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7371C00)
#define PROTO_BESTIERITUALSTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7371B40)
#define PROTO_BESTIERITUALSTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7371DD0)
#define PROTO_BESTIERITUALSTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73718A0)
#define PROTO_BESTIERITUALSTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7371860)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualStartReq_TypeDefinitionIndex = 27327;

	class BestieRitualStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualStartReq_TypeDefinitionIndex)->GetStaticField(0x195E8, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor(::Proto::BestieRitualStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BestieRitualStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualStartReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::BestieRitualStartReq* CreateInstance()
		{
			return ((::Proto::BestieRitualStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualStartReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BestieRitualStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BestieRitualStartReq* Clone()
		{
			return ((::Proto::BestieRitualStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTREQ_CLONE_OFFSET))(this);
		}
	};
}
