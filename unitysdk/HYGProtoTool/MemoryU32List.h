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

#define HYGPROTOTOOL_MEMORYU32LIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6952170)
#define HYGPROTOTOOL_MEMORYU32LIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6952430)
#define HYGPROTOTOOL_MEMORYU32LIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x69510A0)
#define HYGPROTOTOOL_MEMORYU32LIST_CLONE_OFFSET UNITYSDK_OFFSET(0x69513C0)
#define HYGPROTOTOOL_MEMORYU32LIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6951960)
#define HYGPROTOTOOL_MEMORYU32LIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6951720)
#define HYGPROTOTOOL_MEMORYU32LIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x69515F0)
#define HYGPROTOTOOL_MEMORYU32LIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6951AE0)
#define HYGPROTOTOOL_MEMORYU32LIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69516E0)
#define HYGPROTOTOOL_MEMORYU32LIST_GET_VALUELIST_OFFSET UNITYSDK_OFFSET(0x6952220)
#define HYGPROTOTOOL_MEMORYU32LIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6951E20)
#define HYGPROTOTOOL_MEMORYU32LIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69512F0)
#define HYGPROTOTOOL_MEMORYU32LIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69514D0)
#define HYGPROTOTOOL_MEMORYU32LIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6951210)
#define HYGPROTOTOOL_MEMORYU32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6951C00)
#define HYGPROTOTOOL_MEMORYU32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6952230)
#define HYGPROTOTOOL_MEMORYU32LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6952350)
#define HYGPROTOTOOL_MEMORYU32LIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6951D60)
#define HYGPROTOTOOL_MEMORYU32LIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6951FF0)
#define HYGPROTOTOOL_MEMORYU32LIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6951600)
#define HYGPROTOTOOL_MEMORYU32LIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6951030)
#define HYGPROTOTOOL_MEMORYU32LIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6950FA0)
#define HYGPROTOTOOL_MEMORYU32LIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6951E10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryU32List_TypeDefinitionIndex = 32326;

	class MemoryU32List : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_valueList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MemoryU32List_TypeDefinitionIndex)->GetStaticField(0x18578, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU32List_TypeDefinitionIndex)->GetStaticField(0x18580, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* valueList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryU32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryU32List*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryU32List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryU32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::MemoryU32List* Clone()
		{
			return ((::HYGProtoTool::MemoryU32List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryU32List* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryU32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::MemoryU32List*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU32List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::MemoryU32List* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryU32List*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ValueList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_GET_VALUELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryU32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU32LIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
