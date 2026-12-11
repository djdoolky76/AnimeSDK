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

#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA670920)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA671540)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA670630)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA670FB0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA670CA0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA6703F0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA670FA0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA671150)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xA670C90)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA670F70)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA671470)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA670AC0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA6709D0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA670EB0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA6701B0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA671390)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA6710A0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA6712D0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA6707A0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA671210)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA670380)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA6702F0)
#define HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA671380)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckObtainedItemsExtension_TypeDefinitionIndex = 25519;

	class CheckObtainedItemsExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CheckObtainedItemsExtension_TypeDefinitionIndex)->GetStaticField(0xA658, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckObtainedItemsExtension_TypeDefinitionIndex)->GetStaticField(0xA660, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::CheckObtainedItemsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckObtainedItemsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckObtainedItemsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckObtainedItemsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckObtainedItemsExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckObtainedItemsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_GET_ITEMIDLIST_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CheckObtainedItemsExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckObtainedItemsExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckObtainedItemsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckObtainedItemsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::CheckObtainedItemsExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckObtainedItemsExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckObtainedItemsExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckObtainedItemsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CheckObtainedItemsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckObtainedItemsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKOBTAINEDITEMSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}
	};
}
