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

#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA6611E0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA660FE0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA660AF0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA6617D0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA661540)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA6610F0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA661440)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA660CA0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA660D60)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0xA661340)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0xA661FE0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA661E10)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA661450)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA6618C0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA6616E0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA661C80)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA6619E0)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA660D90)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA661290)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA661B00)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA661350)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA660F30)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA660E40)
#define HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA6617C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NettingByTagExtension_TypeDefinitionIndex = 25496;

	class NettingByTagExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NettingByTagExtension_TypeDefinitionIndex)->GetStaticField(0xA680, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NettingByTagExtension_TypeDefinitionIndex)->GetStaticField(0xA688, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NettingByTagExtension_TypeDefinitionIndex)->GetStaticField(0xA690, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::NettingByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NettingByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_RANKLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NettingByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NettingByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::NettingByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::NettingByTagExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NettingByTagExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NettingByTagExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NettingByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::Condition::NettingByTagExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NettingByTagExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NettingByTagExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NettingByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NETTINGBYTAGEXTENSION_GET_TAGIDLIST_OFFSET))(this);
		}
	};
}
