#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8ECF1E0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8ECF850)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8ECEAB0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8ECFC10)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8ECF3D0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8ECE9D0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8ECF1D0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8ECF290)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x8ECF0B0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8ECF080)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8ECF0C0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8ECED60)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8ECEC70)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8ECF5A0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8ECEF30)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8ECF700)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8ECFAA0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_SET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x8ECF840)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8ECFB60)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8ECF920)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8ECF660)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8ECF3B0)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECF350)
#define HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8ECFB50)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountArchporNumExtension_TypeDefinitionIndex = 21735;

	class CountArchporNumExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountArchporNumExtension_TypeDefinitionIndex)->GetStaticField(0x7E38, 2);
		}
		::HYGProtoTool::ItemFilterList* filterList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::CountArchporNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountArchporNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountArchporNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountArchporNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountArchporNumExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountArchporNumExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::ItemFilterList* get_FilterList()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_GET_FILTERLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountArchporNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountArchporNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountArchporNumExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountArchporNumExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::CountArchporNumExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountArchporNumExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FilterList(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_SET_FILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CountArchporNumExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountArchporNumExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountArchporNumExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountArchporNumExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTARCHPORNUMEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
