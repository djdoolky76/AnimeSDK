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
namespace HYGProtoTool { class NpcFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCFILTERLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x654A680)
#define HYGPROTOTOOL_NPCFILTERLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x654ABB0)
#define HYGPROTOTOOL_NPCFILTERLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x654A9D0)
#define HYGPROTOTOOL_NPCFILTERLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x654AF30)
#define HYGPROTOTOOL_NPCFILTERLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6549910)
#define HYGPROTOTOOL_NPCFILTERLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6549DE0)
#define HYGPROTOTOOL_NPCFILTERLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6549900)
#define HYGPROTOTOOL_NPCFILTERLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654A380)
#define HYGPROTOTOOL_NPCFILTERLIST_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x654A040)
#define HYGPROTOTOOL_NPCFILTERLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x654AF00)
#define HYGPROTOTOOL_NPCFILTERLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x654A560)
#define HYGPROTOTOOL_NPCFILTERLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x654A1B0)
#define HYGPROTOTOOL_NPCFILTERLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6549CF0)
#define HYGPROTOTOOL_NPCFILTERLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6549B80)
#define HYGPROTOTOOL_NPCFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x654A050)
#define HYGPROTOTOOL_NPCFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x654A440)
#define HYGPROTOTOOL_NPCFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654ACD0)
#define HYGPROTOTOOL_NPCFILTERLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x654A730)
#define HYGPROTOTOOL_NPCFILTERLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x654AD80)
#define HYGPROTOTOOL_NPCFILTERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x654A7E0)
#define HYGPROTOTOOL_NPCFILTERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6549C40)
#define HYGPROTOTOOL_NPCFILTERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x654A8D0)
#define HYGPROTOTOOL_NPCFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x654A030)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFilterList_TypeDefinitionIndex = 30181;

	class NpcFilterList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFilterList_TypeDefinitionIndex)->GetStaticField(0x11028, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcFilter*>** StaticGet__repeated_filterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcFilter*>**)Il2CppClass::FromTypeDefinitionIndex(NpcFilterList_TypeDefinitionIndex)->GetStaticField(0x11030, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcFilter*>* filterList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::NpcFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::NpcFilterList* CreateInstance()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::NpcFilterList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcFilter*>* get_FilterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcFilter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_GET_FILTERLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcFilterList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::NpcFilterList* Clone()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFILTERLIST_CLONE_OFFSET))(this);
		}
	};
}
