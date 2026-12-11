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

#define HYGPROTOTOOL_MEMORYFLOATLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF7680)
#define HYGPROTOTOOL_MEMORYFLOATLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF6C30)
#define HYGPROTOTOOL_MEMORYFLOATLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF7A20)
#define HYGPROTOTOOL_MEMORYFLOATLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF6D30)
#define HYGPROTOTOOL_MEMORYFLOATLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF7CD0)
#define HYGPROTOTOOL_MEMORYFLOATLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF71A0)
#define HYGPROTOTOOL_MEMORYFLOATLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF7920)
#define HYGPROTOTOOL_MEMORYFLOATLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF6A60)
#define HYGPROTOTOOL_MEMORYFLOATLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF7BB0)
#define HYGPROTOTOOL_MEMORYFLOATLIST_GET_VALUELIST_OFFSET UNITYSDK_OFFSET(0x6BF7930)
#define HYGPROTOTOOL_MEMORYFLOATLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF7730)
#define HYGPROTOTOOL_MEMORYFLOATLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF74B0)
#define HYGPROTOTOOL_MEMORYFLOATLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF6E40)
#define HYGPROTOTOOL_MEMORYFLOATLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF7BF0)
#define HYGPROTOTOOL_MEMORYFLOATLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF7040)
#define HYGPROTOTOOL_MEMORYFLOATLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF7800)
#define HYGPROTOTOOL_MEMORYFLOATLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF6980)
#define HYGPROTOTOOL_MEMORYFLOATLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF6B80)
#define HYGPROTOTOOL_MEMORYFLOATLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF7EA0)
#define HYGPROTOTOOL_MEMORYFLOATLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF7940)
#define HYGPROTOTOOL_MEMORYFLOATLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF6F60)
#define HYGPROTOTOOL_MEMORYFLOATLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF7400)
#define HYGPROTOTOOL_MEMORYFLOATLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF7030)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryFloatList_TypeDefinitionIndex = 33681;

	class MemoryFloatList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryFloatList_TypeDefinitionIndex)->GetStaticField(0x19BC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Single>** StaticGet__repeated_valueList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MemoryFloatList_TypeDefinitionIndex)->GetStaticField(0x19BC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* valueList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryFloatList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryFloatList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::MemoryFloatList* Clone()
		{
			return ((::HYGProtoTool::MemoryFloatList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryFloatList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryFloatList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryFloatList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryFloatList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryFloatList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryFloatList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* get_ValueList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_GET_VALUELIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryFloatList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryFloatList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryFloatList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryFloatList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::MemoryFloatList* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryFloatList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYFLOATLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
