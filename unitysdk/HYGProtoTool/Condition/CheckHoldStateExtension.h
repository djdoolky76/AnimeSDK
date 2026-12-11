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

#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA09D1C0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA09DC80)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA09D330)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA09DB70)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA09DD30)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA09CFE0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA09D820)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA09D830)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_GET_HOLDSTATE_OFFSET UNITYSDK_OFFSET(0xA09DD20)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA09D7F0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA09E060)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA09D9A0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA09CEC0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA09D710)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA09D600)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA09D460)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA09D8F0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_SET_HOLDSTATE_OFFSET UNITYSDK_OFFSET(0xA09D270)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA09D280)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA09DE40)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA09DFC0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA09D5E0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA09D5A0)
#define HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA09DE30)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckHoldStateExtension_TypeDefinitionIndex = 2576;

	class CheckHoldStateExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckHoldStateExtension_TypeDefinitionIndex)->GetStaticField(0x97B0, 2);
		}
		::System::Boolean holdState_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::CheckHoldStateExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckHoldStateExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckHoldStateExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckHoldStateExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HoldState(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_SET_HOLDSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckHoldStateExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckHoldStateExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckHoldStateExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckHoldStateExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckHoldStateExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckHoldStateExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::CheckHoldStateExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckHoldStateExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_HoldState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_GET_HOLDSTATE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CheckHoldStateExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckHoldStateExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CheckHoldStateExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckHoldStateExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKHOLDSTATEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
