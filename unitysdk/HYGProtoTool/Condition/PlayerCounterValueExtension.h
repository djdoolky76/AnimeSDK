#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CounterID.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD4C9460)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD4C9B70)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD4C9700)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD4C9220)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD4C8F20)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD4C9510)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD4CA200)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_GET_COUNTERTYPE_OFFSET UNITYSDK_OFFSET(0xD4C9200)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD4C9A10)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD4C91D0)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD4CA030)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD4C9F80)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD4C9330)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD4C90F0)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD4C9840)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD4C9CC0)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD4C9960)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_SET_COUNTERTYPE_OFFSET UNITYSDK_OFFSET(0xD4C9210)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4CA210)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD4C9E00)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4C9AD0)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD4C9420)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C91B0)
#define HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4C9950)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerCounterValueExtension_TypeDefinitionIndex = 18764;

	class PlayerCounterValueExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerCounterValueExtension_TypeDefinitionIndex)->GetStaticField(0xF488, 2);
		}
		::Proto::CounterID counterType_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::PlayerCounterValueExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerCounterValueExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::PlayerCounterValueExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerCounterValueExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_GET_PARSER_OFFSET))();
		}

		::Proto::CounterID get_CounterType()
		{
			return ((::Proto::CounterID(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_GET_COUNTERTYPE_OFFSET))(this);
		}

		::System::Void set_CounterType(::Proto::CounterID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CounterID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_SET_COUNTERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::Condition::PlayerCounterValueExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerCounterValueExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerCounterValueExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerCounterValueExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::PlayerCounterValueExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerCounterValueExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerCounterValueExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerCounterValueExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerCounterValueExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerCounterValueExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerCounterValueExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerCounterValueExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCOUNTERVALUEEXTENSION_TOSTRING_OFFSET))(this);
		}
	};
}
