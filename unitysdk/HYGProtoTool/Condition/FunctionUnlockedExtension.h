#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x86A7EA0)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x86A89E0)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x86A7B90)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x86A7F50)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x86A8820)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x86A8C90)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x86A8B30)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x86A7D80)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_GET_OPENSTATETYPE_OFFSET UNITYSDK_OFFSET(0x86A84B0)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x86A7B60)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x86A8770)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x86A84C0)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x86A8060)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x86A8690)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x86A83A0)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x86A8B40)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x86A7CD0)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_SET_OPENSTATETYPE_OFFSET UNITYSDK_OFFSET(0x86A8920)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86A8930)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x86A8180)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x86A8300)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x86A7E80)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x86A7E40)
#define HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x86A8C80)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FunctionUnlockedExtension_TypeDefinitionIndex = 1894;

	class FunctionUnlockedExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FunctionUnlockedExtension_TypeDefinitionIndex)->GetStaticField(0x6320, 2);
		}
		::Proto::OpenStateType openStateType_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::FunctionUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FunctionUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::FunctionUnlockedExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FunctionUnlockedExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::OpenStateType get_OpenStateType()
		{
			return ((::Proto::OpenStateType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_GET_OPENSTATETYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FunctionUnlockedExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FunctionUnlockedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::FunctionUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FunctionUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::FunctionUnlockedExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FunctionUnlockedExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OpenStateType(::Proto::OpenStateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_SET_OPENSTATETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FunctionUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FunctionUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FunctionUnlockedExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FunctionUnlockedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FunctionUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FunctionUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FUNCTIONUNLOCKEDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
