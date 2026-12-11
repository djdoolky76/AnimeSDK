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

#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3B7E0)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C3B580)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C3B410)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6C3B890)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3AE20)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C3B130)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C3BF30)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3B9E0)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_GET_DYNAMICIDLIST_OFFSET UNITYSDK_OFFSET(0x6C3B370)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C3B9A0)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C3BD60)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3AD50)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C3B010)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3AC70)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3B680)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3A9B0)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3BC80)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3AAD0)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C3BB00)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3AB80)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C3AFA0)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6C3B380)
#define HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3AC60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MarkCreateEntityDynamicIdList_TypeDefinitionIndex = 33833;

	class MarkCreateEntityDynamicIdList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dynamicIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MarkCreateEntityDynamicIdList_TypeDefinitionIndex)->GetStaticField(0x15EB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarkCreateEntityDynamicIdList_TypeDefinitionIndex)->GetStaticField(0x15EC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dynamicIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::MarkCreateEntityDynamicIdList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MarkCreateEntityDynamicIdList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MarkCreateEntityDynamicIdList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MarkCreateEntityDynamicIdList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::HYGProtoTool::MarkCreateEntityDynamicIdList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MarkCreateEntityDynamicIdList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::MarkCreateEntityDynamicIdList* CreateInstance()
		{
			return ((::HYGProtoTool::MarkCreateEntityDynamicIdList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::MarkCreateEntityDynamicIdList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MarkCreateEntityDynamicIdList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DynamicIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_GET_DYNAMICIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MarkCreateEntityDynamicIdList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MarkCreateEntityDynamicIdList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MarkCreateEntityDynamicIdList* Clone()
		{
			return ((::HYGProtoTool::MarkCreateEntityDynamicIdList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::MarkCreateEntityDynamicIdList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MarkCreateEntityDynamicIdList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MARKCREATEENTITYDYNAMICIDLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
