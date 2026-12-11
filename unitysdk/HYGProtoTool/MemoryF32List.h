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

#define HYGPROTOTOOL_MEMORYF32LIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1F4D0)
#define HYGPROTOTOOL_MEMORYF32LIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F20220)
#define HYGPROTOTOOL_MEMORYF32LIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F1F630)
#define HYGPROTOTOOL_MEMORYF32LIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7F204A0)
#define HYGPROTOTOOL_MEMORYF32LIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1F8F0)
#define HYGPROTOTOOL_MEMORYF32LIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F1FE90)
#define HYGPROTOTOOL_MEMORYF32LIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F200F0)
#define HYGPROTOTOOL_MEMORYF32LIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F20100)
#define HYGPROTOTOOL_MEMORYF32LIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F1F8B0)
#define HYGPROTOTOOL_MEMORYF32LIST_GET_VALUELIST_OFFSET UNITYSDK_OFFSET(0x7F1F8A0)
#define HYGPROTOTOOL_MEMORYF32LIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F203D0)
#define HYGPROTOTOOL_MEMORYF32LIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1FBA0)
#define HYGPROTOTOOL_MEMORYF32LIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F1FD70)
#define HYGPROTOTOOL_MEMORYF32LIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1FAC0)
#define HYGPROTOTOOL_MEMORYF32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F206D0)
#define HYGPROTOTOOL_MEMORYF32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F205B0)
#define HYGPROTOTOOL_MEMORYF32LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F20830)
#define HYGPROTOTOOL_MEMORYF32LIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F20320)
#define HYGPROTOTOOL_MEMORYF32LIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F1F350)
#define HYGPROTOTOOL_MEMORYF32LIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1F270)
#define HYGPROTOTOOL_MEMORYF32LIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F1F7C0)
#define HYGPROTOTOOL_MEMORYF32LIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1F580)
#define HYGPROTOTOOL_MEMORYF32LIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F1F890)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryF32List_TypeDefinitionIndex = 39752;

	class MemoryF32List : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Single>** StaticGet__repeated_valueList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MemoryF32List_TypeDefinitionIndex)->GetStaticField(0x1C3F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryF32List_TypeDefinitionIndex)->GetStaticField(0x1C3F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* valueList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryF32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryF32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* get_ValueList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_GET_VALUELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::MemoryF32List* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryF32List*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryF32List*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryF32List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryF32List* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryF32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryF32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryF32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryF32List*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryF32List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryF32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryF32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::MemoryF32List* Clone()
		{
			return ((::HYGProtoTool::MemoryF32List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYF32LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
