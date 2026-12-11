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

#define PROTO_BESTIERITUALPERFORMFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x824F210)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x824F640)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x824EBA0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x824F2C0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824F040)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x824EDD0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x824F1D0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824EF20)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x824ED80)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x824F1C0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x824F510)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x824EB90)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x824F3E0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824EE70)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x824F260)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x824EC30)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824F220)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x824EDC0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x824F4E0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x824F1E0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x824F0F0)
#define PROTO_BESTIERITUALPERFORMFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x824EF00)
#define PROTO_BESTIERITUALPERFORMFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x824EEC0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualPerformFinishRsp_TypeDefinitionIndex = 28459;

	class BestieRitualPerformFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualPerformFinishRsp_TypeDefinitionIndex)->GetStaticField(0x195E0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BestieRitualPerformFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BestieRitualPerformFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualPerformFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualPerformFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualPerformFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::BestieRitualPerformFinishRsp* CreateInstance()
		{
			return ((::Proto::BestieRitualPerformFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BestieRitualPerformFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualPerformFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BestieRitualPerformFinishRsp* Clone()
		{
			return ((::Proto::BestieRitualPerformFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BestieRitualPerformFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
