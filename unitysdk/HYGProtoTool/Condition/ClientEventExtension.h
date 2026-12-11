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

#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB4DE1A0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB4DE950)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB4DE6F0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB4DEAB0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB4DE250)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB4DE500)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB4DE450)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB4DEBF0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_GET_EVENTKEY_OFFSET UNITYSDK_OFFSET(0xB4DDE80)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB4DEBC0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB4DEFF0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB4DECC0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB4DE830)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB4DE350)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB4DDD70)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB4DDE90)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB4DEF40)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_SET_EVENTKEY_OFFSET UNITYSDK_OFFSET(0xB4DF0A0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB4DEE90)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB4DE020)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4DE460)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB4DEA70)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DE430)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB4DECB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ClientEventExtension_TypeDefinitionIndex = 7639;

	class ClientEventExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientEventExtension_TypeDefinitionIndex)->GetStaticField(0xC520, 2);
		}
		::System::UInt32 eventKey_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::ClientEventExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientEventExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_EventKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_GET_EVENTKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::ClientEventExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ClientEventExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ClientEventExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ClientEventExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ClientEventExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientEventExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ClientEventExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ClientEventExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ClientEventExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientEventExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ClientEventExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ClientEventExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::ClientEventExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientEventExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EventKey(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION_SET_EVENTKEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
