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

#define PROTO_BESTIERITUALENTERCHOOSERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69BC780)
#define PROTO_BESTIERITUALENTERCHOOSERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69BCAB0)
#define PROTO_BESTIERITUALENTERCHOOSERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69BCE00)
#define PROTO_BESTIERITUALENTERCHOOSERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69BCF10)
#define PROTO_BESTIERITUALENTERCHOOSERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BC790)
#define PROTO_BESTIERITUALENTERCHOOSERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69BCD60)
#define PROTO_BESTIERITUALENTERCHOOSERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BCE90)
#define PROTO_BESTIERITUALENTERCHOOSERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BC660)
#define PROTO_BESTIERITUALENTERCHOOSERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69BC550)
#define PROTO_BESTIERITUALENTERCHOOSERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69BCF00)
#define PROTO_BESTIERITUALENTERCHOOSERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69BD030)
#define PROTO_BESTIERITUALENTERCHOOSERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BCB30)
#define PROTO_BESTIERITUALENTERCHOOSERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69BCC60)
#define PROTO_BESTIERITUALENTERCHOOSERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BC840)
#define PROTO_BESTIERITUALENTERCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BCEA0)
#define PROTO_BESTIERITUALENTERCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69BC930)
#define PROTO_BESTIERITUALENTERCHOOSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BC8B0)
#define PROTO_BESTIERITUALENTERCHOOSERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69BD070)
#define PROTO_BESTIERITUALENTERCHOOSERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69BCA80)
#define PROTO_BESTIERITUALENTERCHOOSERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69BD040)
#define PROTO_BESTIERITUALENTERCHOOSERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69BC590)
#define PROTO_BESTIERITUALENTERCHOOSERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69BC890)
#define PROTO_BESTIERITUALENTERCHOOSERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69BC8F0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualEnterChooseRsp_TypeDefinitionIndex = 32621;

	class BestieRitualEnterChooseRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualEnterChooseRsp_TypeDefinitionIndex)->GetStaticField(0x186E0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BestieRitualEnterChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BestieRitualEnterChooseRsp* CreateInstance()
		{
			return ((::Proto::BestieRitualEnterChooseRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BestieRitualEnterChooseRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualEnterChooseRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualEnterChooseRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BestieRitualEnterChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualEnterChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualEnterChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::BestieRitualEnterChooseRsp* Clone()
		{
			return ((::Proto::BestieRitualEnterChooseRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualEnterChooseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
