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

#define PROTO_BESTIERITUALCHOOSERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6380E90)
#define PROTO_BESTIERITUALCHOOSERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63812C0)
#define PROTO_BESTIERITUALCHOOSERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6380940)
#define PROTO_BESTIERITUALCHOOSERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6381170)
#define PROTO_BESTIERITUALCHOOSERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6380FC0)
#define PROTO_BESTIERITUALCHOOSERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63808A0)
#define PROTO_BESTIERITUALCHOOSERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6380AF0)
#define PROTO_BESTIERITUALCHOOSERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6380EA0)
#define PROTO_BESTIERITUALCHOOSERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6381390)
#define PROTO_BESTIERITUALCHOOSERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6380A30)
#define PROTO_BESTIERITUALCHOOSERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6380D80)
#define PROTO_BESTIERITUALCHOOSERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6380C50)
#define PROTO_BESTIERITUALCHOOSERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6381070)
#define PROTO_BESTIERITUALCHOOSERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6380A40)
#define PROTO_BESTIERITUALCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6380A90)
#define PROTO_BESTIERITUALCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6380B00)
#define PROTO_BESTIERITUALCHOOSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6381350)
#define PROTO_BESTIERITUALCHOOSERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6381340)
#define PROTO_BESTIERITUALCHOOSERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6381290)
#define PROTO_BESTIERITUALCHOOSERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6380E60)
#define PROTO_BESTIERITUALCHOOSERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6380D90)
#define PROTO_BESTIERITUALCHOOSERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6380A10)
#define PROTO_BESTIERITUALCHOOSERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63809D0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualChooseRsp_TypeDefinitionIndex = 29220;

	class BestieRitualChooseRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualChooseRsp_TypeDefinitionIndex)->GetStaticField(0x13090, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BestieRitualChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualChooseRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualChooseRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BestieRitualChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::BestieRitualChooseRsp* CreateInstance()
		{
			return ((::Proto::BestieRitualChooseRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::BestieRitualChooseRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BestieRitualChooseRsp* Clone()
		{
			return ((::Proto::BestieRitualChooseRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSERSP_GET_PARSER_OFFSET))();
		}
	};
}
