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

#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9AACB20)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9AAD550)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x9AAD130)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x9AAC860)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9AAD2F0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9AADA60)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x9AADD80)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9AACDC0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9AAD2A0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_GET_WATCHINGRECIPEIDSET_OFFSET UNITYSDK_OFFSET(0x9AAD120)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9AAD7B0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9AACCF0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9AAC970)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9AAD470)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9AAD650)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9AACE80)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9AADCA0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9AACC40)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x9AACFA0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9AAD980)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9AACA90)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x9AACBD0)
#define HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9AAD2E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CookFoodCountExtension_TypeDefinitionIndex = 2266;

	class CookFoodCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_watchingRecipeIdSet_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CookFoodCountExtension_TypeDefinitionIndex)->GetStaticField(0x8C00, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookFoodCountExtension_TypeDefinitionIndex)->GetStaticField(0x8C08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* watchingRecipeIdSet_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CookFoodCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookFoodCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::CookFoodCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CookFoodCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::CookFoodCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookFoodCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_WatchingRecipeIdSet()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_GET_WATCHINGRECIPEIDSET_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CookFoodCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CookFoodCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CookFoodCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookFoodCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CookFoodCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CookFoodCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CookFoodCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookFoodCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CookFoodCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CookFoodCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKFOODCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
