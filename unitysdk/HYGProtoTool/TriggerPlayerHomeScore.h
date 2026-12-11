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

#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81A1E90)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81A1C70)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CLEAR_OFFSET UNITYSDK_OFFSET(0x81A2310)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CLONE_OFFSET UNITYSDK_OFFSET(0x81A1460)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A18A0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81A16C0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A2530)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A1F40)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81A1C30)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81A2540)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A2060)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81A1580)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A19D0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A2230)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81A13B0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A2450)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A1B80)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_WRITETO_OFFSET UNITYSDK_OFFSET(0x81A1D10)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE__CCTOR_OFFSET UNITYSDK_OFFSET(0x81A1AB0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81A16A0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x81A1390)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A1450)

namespace HYGProtoTool
{
	inline static constexpr unsigned int TriggerPlayerHomeScore_TypeDefinitionIndex = 28054;

	class TriggerPlayerHomeScore : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TriggerPlayerHomeScore_TypeDefinitionIndex)->GetStaticField(0x15FC0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::TriggerPlayerHomeScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TriggerPlayerHomeScore*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::TriggerPlayerHomeScore* Clone()
		{
			return ((::HYGProtoTool::TriggerPlayerHomeScore*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::TriggerPlayerHomeScore*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TriggerPlayerHomeScore*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::TriggerPlayerHomeScore* CreateInstance()
		{
			return ((::HYGProtoTool::TriggerPlayerHomeScore*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::TriggerPlayerHomeScore*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::TriggerPlayerHomeScore*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::TriggerPlayerHomeScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TriggerPlayerHomeScore*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::TriggerPlayerHomeScore* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::TriggerPlayerHomeScore*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::TriggerPlayerHomeScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::TriggerPlayerHomeScore*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
