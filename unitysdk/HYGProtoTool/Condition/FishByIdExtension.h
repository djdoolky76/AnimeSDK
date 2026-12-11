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

#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBE71AD0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBE71840)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE72990)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBE72610)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBE72700)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBE71DC0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBE72C40)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBE72210)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xBE72B40)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBE71EB0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0xBE72980)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBE72B50)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBE71EE0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBE71CA0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBE728A0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBE722D0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBE71B80)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBE72560)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE720B0)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBE71950)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE72C50)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBE72470)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBE72160)
#define HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE72460)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FishByIdExtension_TypeDefinitionIndex = 10950;

	class FishByIdExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FishByIdExtension_TypeDefinitionIndex)->GetStaticField(0xD1E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FishByIdExtension_TypeDefinitionIndex)->GetStaticField(0xD1F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FishByIdExtension_TypeDefinitionIndex)->GetStaticField(0xD1F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::FishByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FishByIdExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::FishByIdExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FishByIdExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FishByIdExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FishByIdExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_RANKLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FishByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_GET_ITEMIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FishByIdExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FishByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::FishByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FishByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FishByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FishByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FISHBYIDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
