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
namespace HYGProtoTool { class EntityFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYFILTERLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x719AD60)
#define HYGPROTOTOOL_ENTITYFILTERLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x719BC40)
#define HYGPROTOTOOL_ENTITYFILTERLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x719B060)
#define HYGPROTOTOOL_ENTITYFILTERLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x719B9B0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x719A980)
#define HYGPROTOTOOL_ENTITYFILTERLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x719AE10)
#define HYGPROTOTOOL_ENTITYFILTERLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x719B5B0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x719A8C0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x719B990)
#define HYGPROTOTOOL_ENTITYFILTERLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x719B5C0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x719BD60)
#define HYGPROTOTOOL_ENTITYFILTERLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x719B710)
#define HYGPROTOTOOL_ENTITYFILTERLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x719B240)
#define HYGPROTOTOOL_ENTITYFILTERLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x719ABF0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x719B830)
#define HYGPROTOTOOL_ENTITYFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x719B5F0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x719A810)
#define HYGPROTOTOOL_ENTITYFILTERLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x719BAA0)
#define HYGPROTOTOOL_ENTITYFILTERLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x719B330)
#define HYGPROTOTOOL_ENTITYFILTERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x719BB50)
#define HYGPROTOTOOL_ENTITYFILTERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x719ACB0)
#define HYGPROTOTOOL_ENTITYFILTERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x719B4B0)
#define HYGPROTOTOOL_ENTITYFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x719B9A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityFilterList_TypeDefinitionIndex = 36287;

	class EntityFilterList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityFilterList_TypeDefinitionIndex)->GetStaticField(0x10DC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::EntityFilter*>** StaticGet__repeated_filterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::EntityFilter*>**)Il2CppClass::FromTypeDefinitionIndex(EntityFilterList_TypeDefinitionIndex)->GetStaticField(0x10DD0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::EntityFilter*>* filterList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::EntityFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::EntityFilterList* CreateInstance()
		{
			return ((::HYGProtoTool::EntityFilterList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::EntityFilterList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::EntityFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::EntityFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::EntityFilter*>* get_FilterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::EntityFilter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_GET_FILTERLIST_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::EntityFilterList* Clone()
		{
			return ((::HYGProtoTool::EntityFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityFilterList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTERLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
