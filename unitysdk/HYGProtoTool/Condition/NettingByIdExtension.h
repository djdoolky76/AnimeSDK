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

#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9EDE440)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9EDE830)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x9EDDD50)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x9EDE0E0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9EDEB90)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9EDDC60)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x9EDE4F0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9EDE020)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x9EDEFF0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9EDDFF0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0x9EDEFE0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9EDE5B0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9EDDF00)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9EDDB40)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9EDED30)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9EDEA00)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9EDEE10)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9EDE780)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9EDEF30)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x9EDE2C0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EDE940)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9EDE1D0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDE500)
#define HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9EDDB30)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NettingByIdExtension_TypeDefinitionIndex = 23319;

	class NettingByIdExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NettingByIdExtension_TypeDefinitionIndex)->GetStaticField(0x9408, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NettingByIdExtension_TypeDefinitionIndex)->GetStaticField(0x9410, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NettingByIdExtension_TypeDefinitionIndex)->GetStaticField(0x9418, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::NettingByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NettingByIdExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::NettingByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::NettingByIdExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NettingByIdExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NettingByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NettingByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NettingByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::NettingByIdExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NettingByIdExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_RANKLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_GET_ITEMIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NettingByIdExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NettingByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYIDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
