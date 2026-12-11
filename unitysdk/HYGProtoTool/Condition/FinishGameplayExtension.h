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

#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC199870)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC199F40)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1992C0)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC199720)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC199A40)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC199010)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC199950)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC199200)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0xC199C20)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC199920)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC19A180)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC199400)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC198EF0)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC199B40)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC19A070)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC199DB0)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC199980)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0xC19A060)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1995D0)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC199C30)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC199680)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC199830)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC199960)
#define HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC199A30)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishGameplayExtension_TypeDefinitionIndex = 11827;

	class FinishGameplayExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishGameplayExtension_TypeDefinitionIndex)->GetStaticField(0xEED8, 2);
		}
		::System::UInt32 gameplayId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::FinishGameplayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishGameplayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishGameplayExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishGameplayExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::FinishGameplayExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishGameplayExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishGameplayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishGameplayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FinishGameplayExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishGameplayExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_GET_GAMEPLAYID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishGameplayExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishGameplayExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::FinishGameplayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishGameplayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishGameplayExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishGameplayExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHGAMEPLAYEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
