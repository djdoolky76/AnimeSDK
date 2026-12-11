#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class FilterItemByIdTag; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAC12040)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAC12660)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAC121A0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAC12F40)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAC123B0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAC12BA0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAC11EB0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAC11BF0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_GET_FILTERTAGLIST_OFFSET UNITYSDK_OFFSET(0xAC12B90)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAC11CB0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAC12780)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAC11CE0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAC13030)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAC11B10)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAC13150)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAC12E20)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAC120F0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAC129A0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAC11EC0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC128A0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAC12590)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAC12A50)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAC12990)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckTagExtension_TypeDefinitionIndex = 4524;

	class CheckTagExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FilterItemByIdTag*>** StaticGet__repeated_filterTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FilterItemByIdTag*>**)Il2CppClass::FromTypeDefinitionIndex(CheckTagExtension_TypeDefinitionIndex)->GetStaticField(0xB110, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckTagExtension_TypeDefinitionIndex)->GetStaticField(0xB118, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FilterItemByIdTag*>* filterTagList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::CheckTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckTagExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::CheckTagExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckTagExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CheckTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FilterItemByIdTag*>* get_FilterTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FilterItemByIdTag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_GET_FILTERTAGLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::CheckTagExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckTagExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckTagExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
