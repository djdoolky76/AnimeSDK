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
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBF2D2D0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBF2D390)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF2D830)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBF2CD70)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF2C7E0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBF2D5F0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBF2D380)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF2CCB0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBF2DBD0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_GET_RECIPEIDLIST_OFFSET UNITYSDK_OFFSET(0xBF2C6E0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBF2D200)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF2D030)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBF2CE80)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF2C960)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF2D490)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBF2CAB0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF2CBD0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF2DB20)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBF2D9A0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF2C700)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBF2CFA0)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBF2CA40)
#define HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF2C6F0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int RecipeUnlockedExtension_TypeDefinitionIndex = 11154;

	class RecipeUnlockedExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecipeUnlockedExtension_TypeDefinitionIndex)->GetStaticField(0xD408, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_recipeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RecipeUnlockedExtension_TypeDefinitionIndex)->GetStaticField(0xD410, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* recipeIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::RecipeUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::RecipeUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RecipeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_GET_RECIPEIDLIST_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::RecipeUnlockedExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::RecipeUnlockedExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::RecipeUnlockedExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::RecipeUnlockedExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::RecipeUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::RecipeUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::RecipeUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::RecipeUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::RecipeUnlockedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::RecipeUnlockedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::RecipeUnlockedExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::RecipeUnlockedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::RecipeUnlockedExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::RecipeUnlockedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_RECIPEUNLOCKEDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
