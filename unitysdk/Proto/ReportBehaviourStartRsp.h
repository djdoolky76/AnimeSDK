#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourRecord; }
namespace System { class String; }

#define PROTO_REPORTBEHAVIOURSTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E26140)
#define PROTO_REPORTBEHAVIOURSTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E25B20)
#define PROTO_REPORTBEHAVIOURSTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E25E70)
#define PROTO_REPORTBEHAVIOURSTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E264C0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E25D50)
#define PROTO_REPORTBEHAVIOURSTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E25960)
#define PROTO_REPORTBEHAVIOURSTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E26330)
#define PROTO_REPORTBEHAVIOURSTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E25FF0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E262E0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x7E26150)
#define PROTO_REPORTBEHAVIOURSTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E258E0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E26550)
#define PROTO_REPORTBEHAVIOURSTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E25BF0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E258F0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E25E00)
#define PROTO_REPORTBEHAVIOURSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E265D0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E26160)
#define PROTO_REPORTBEHAVIOURSTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E25FB0)
#define PROTO_REPORTBEHAVIOURSTARTRSP_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x7E26690)
#define PROTO_REPORTBEHAVIOURSTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E26320)
#define PROTO_REPORTBEHAVIOURSTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E25D20)
#define PROTO_REPORTBEHAVIOURSTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E26110)
#define PROTO_REPORTBEHAVIOURSTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E26340)
#define PROTO_REPORTBEHAVIOURSTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E26410)
#define PROTO_REPORTBEHAVIOURSTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E25E50)

namespace Proto
{
	inline static constexpr unsigned int ReportBehaviourStartRsp_TypeDefinitionIndex = 39458;

	class ReportBehaviourStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportBehaviourStartRsp_TypeDefinitionIndex)->GetStaticField(0x1AEB0, 2);
		}
		::Proto::BehaviourRecord* record_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReportBehaviourStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportBehaviourStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ReportBehaviourStartRsp* CreateInstance()
		{
			return ((::Proto::ReportBehaviourStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourRecord* get_Record()
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_GET_RECORD_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReportBehaviourStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportBehaviourStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportBehaviourStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ReportBehaviourStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ReportBehaviourStartRsp* Clone()
		{
			return ((::Proto::ReportBehaviourStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ReportBehaviourStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Record(::Proto::BehaviourRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTRSP_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
