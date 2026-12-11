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

#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB7E07C0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB7E0F30)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB7E0AF0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB7E10C0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB7E16A0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB7E08B0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB7E0F10)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB7E0C60)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_MINCOOKLV_OFFSET UNITYSDK_OFFSET(0xB7E1D00)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB7E0870)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_WATCHINGRECIPEIDSET_OFFSET UNITYSDK_OFFSET(0xB7E0F20)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB7E1B30)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB7E1970)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB7E11D0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB7E1820)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB7E1430)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB7E0D20)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB7E15B0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_SET_MINCOOKLV_OFFSET UNITYSDK_OFFSET(0xB7E1690)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB7E1380)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB7E0640)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7E1A50)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB7E12F0)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E1900)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB7E1D10)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountCookRecipeCookLvExtension_TypeDefinitionIndex = 8946;

	class CountCookRecipeCookLvExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_watchingRecipeIdSet_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CountCookRecipeCookLvExtension_TypeDefinitionIndex)->GetStaticField(0xC998, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountCookRecipeCookLvExtension_TypeDefinitionIndex)->GetStaticField(0xC9A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* watchingRecipeIdSet_; // 0x20
		::System::UInt32 minCookLv_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_WatchingRecipeIdSet()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_WATCHINGRECIPEIDSET_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CountCookRecipeCookLvExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MinCookLv(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_SET_MINCOOKLV_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::CountCookRecipeCookLvExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountCookRecipeCookLvExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MinCookLv()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION_GET_MINCOOKLV_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
