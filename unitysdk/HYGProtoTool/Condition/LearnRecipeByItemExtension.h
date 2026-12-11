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

#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCF7F170)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCF7F4C0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF7E5A0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCF7ECD0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCF7E860)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCF7E4C0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCF7F220)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCF7EC10)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_GET_ITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0xCF7F6D0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCF7EA30)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCF7F3B0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCF7EEF0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCF7EE00)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCF7E790)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCF7E370)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCF7F590)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCF7EB60)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_SET_ITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0xCF7E850)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF7F0C0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCF7F230)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF7EA60)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCF7EB00)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7E770)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF7E760)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int LearnRecipeByItemExtension_TypeDefinitionIndex = 16984;

	class LearnRecipeByItemExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LearnRecipeByItemExtension_TypeDefinitionIndex)->GetStaticField(0xF3E0, 2);
		}
		::HYGProtoTool::ItemFilterList* itemFilterList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::LearnRecipeByItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LearnRecipeByItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::LearnRecipeByItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LearnRecipeByItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::LearnRecipeByItemExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::LearnRecipeByItemExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ItemFilterList(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_SET_ITEMFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::Condition::LearnRecipeByItemExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::LearnRecipeByItemExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::LearnRecipeByItemExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::LearnRecipeByItemExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::LearnRecipeByItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::LearnRecipeByItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::LearnRecipeByItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LearnRecipeByItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::LearnRecipeByItemExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LearnRecipeByItemExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::ItemFilterList* get_ItemFilterList()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION_GET_ITEMFILTERLIST_OFFSET))(this);
		}
	};
}
