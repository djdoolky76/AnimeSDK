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

#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCA7DB20)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCA7CEB0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA7D310)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCA7DBD0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCA7D040)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCA7D490)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCA7D6E0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCA7D700)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_ISCONSIDERDINETOGETHERRECIPE_OFFSET UNITYSDK_OFFSET(0xCA7D030)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_MINPROFICIENCY_OFFSET UNITYSDK_OFFSET(0xCA7D6F0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCA7CE80)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_WATCHINGRECIPEIDSET_OFFSET UNITYSDK_OFFSET(0xCA7E180)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCA7DA40)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCA7D7C0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCA7DCC0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCA7D250)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCA7DFF0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCA7CB20)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCA7E190)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_SET_ISCONSIDERDINETOGETHERRECIPE_OFFSET UNITYSDK_OFFSET(0xCA7E170)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_SET_MINPROFICIENCY_OFFSET UNITYSDK_OFFSET(0xCA7D480)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCA7D990)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCA7DDB0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA7DF30)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCA7CE10)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCA7CD70)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCA7D020)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountCookingRecipeExtension_TypeDefinitionIndex = 1549;

	class CountCookingRecipeExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_watchingRecipeIdSet_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CountCookingRecipeExtension_TypeDefinitionIndex)->GetStaticField(0xF350, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountCookingRecipeExtension_TypeDefinitionIndex)->GetStaticField(0xF358, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* watchingRecipeIdSet_; // 0x20
		::System::UInt32 minProficiency_; // 0x28
		::System::Boolean isConsiderDineTogetherRecipe_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::Condition::CountCookingRecipeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookingRecipeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsConsiderDineTogetherRecipe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_ISCONSIDERDINETOGETHERRECIPE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CountCookingRecipeExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountCookingRecipeExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_MinProficiency(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_SET_MINPROFICIENCY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountCookingRecipeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookingRecipeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountCookingRecipeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountCookingRecipeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MinProficiency()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_MINPROFICIENCY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountCookingRecipeExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountCookingRecipeExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountCookingRecipeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookingRecipeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::CountCookingRecipeExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountCookingRecipeExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountCookingRecipeExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookingRecipeExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsConsiderDineTogetherRecipe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_SET_ISCONSIDERDINETOGETHERRECIPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_WatchingRecipeIdSet()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_GET_WATCHINGRECIPEIDSET_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKINGRECIPEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
