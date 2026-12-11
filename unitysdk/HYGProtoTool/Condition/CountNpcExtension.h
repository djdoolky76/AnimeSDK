#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class NpcFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD40E5C0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD40E920)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD40EC30)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD40F1F0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD40E670)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD40EB50)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD40E430)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD40E9F0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xD40F000)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD40F430)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD40F320)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD40F020)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD40EDF0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD40E840)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD40F650)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD40F510)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD40F460)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xD40F010)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD40EEE0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD40E440)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD40EAB0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD40E900)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD40EF90)
#define HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD40EFF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountNpcExtension_TypeDefinitionIndex = 18455;

	class CountNpcExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountNpcExtension_TypeDefinitionIndex)->GetStaticField(0xF360, 2);
		}
		::HYGProtoTool::NpcFilterList* filter_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::CountNpcExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountNpcExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::CountNpcExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountNpcExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountNpcExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountNpcExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::NpcFilterList* get_Filter()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_GET_FILTER_OFFSET))(this);
		}

		::System::Void set_Filter(::HYGProtoTool::NpcFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::CountNpcExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountNpcExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountNpcExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountNpcExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountNpcExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
