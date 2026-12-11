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

#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCDEA510)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCDEAC40)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCDE9E40)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCDE9F80)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCDEA9A0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCDEA1B0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCDEACE0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCDEA670)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCDEAF30)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCDEAE90)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCDEA730)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCDEA070)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCDEAAA0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCDEACF0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCDEABA0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCDEADD0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDEA5C0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCDEA390)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDEA900)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCDEAB80)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEA190)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDEAE80)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerBirthdayStartExtension_TypeDefinitionIndex = 16339;

	class PlayerBirthdayStartExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayStartExtension_TypeDefinitionIndex)->GetStaticField(0xF480, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::PlayerBirthdayStartExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerBirthdayStartExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::Condition::PlayerBirthdayStartExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerBirthdayStartExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerBirthdayStartExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerBirthdayStartExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerBirthdayStartExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerBirthdayStartExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::PlayerBirthdayStartExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerBirthdayStartExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerBirthdayStartExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerBirthdayStartExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerBirthdayStartExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerBirthdayStartExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::PlayerBirthdayStartExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerBirthdayStartExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION_GET_PARSER_OFFSET))();
		}
	};
}
