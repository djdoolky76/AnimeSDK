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

#define HYGPROTOTOOL_MEMORYU64LIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC2540)
#define HYGPROTOTOOL_MEMORYU64LIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC2230)
#define HYGPROTOTOOL_MEMORYU64LIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC1E40)
#define HYGPROTOTOOL_MEMORYU64LIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC25F0)
#define HYGPROTOTOOL_MEMORYU64LIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC2F10)
#define HYGPROTOTOOL_MEMORYU64LIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC1C00)
#define HYGPROTOTOOL_MEMORYU64LIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC2820)
#define HYGPROTOTOOL_MEMORYU64LIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC2830)
#define HYGPROTOTOOL_MEMORYU64LIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC2C70)
#define HYGPROTOTOOL_MEMORYU64LIST_GET_VALUELIST_OFFSET UNITYSDK_OFFSET(0x6BC2C60)
#define HYGPROTOTOOL_MEMORYU64LIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC2B90)
#define HYGPROTOTOOL_MEMORYU64LIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC1FB0)
#define HYGPROTOTOOL_MEMORYU64LIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC2700)
#define HYGPROTOTOOL_MEMORYU64LIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC2950)
#define HYGPROTOTOOL_MEMORYU64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC2A30)
#define HYGPROTOTOOL_MEMORYU64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC2330)
#define HYGPROTOTOOL_MEMORYU64LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC2CB0)
#define HYGPROTOTOOL_MEMORYU64LIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC2180)
#define HYGPROTOTOOL_MEMORYU64LIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC2D90)
#define HYGPROTOTOOL_MEMORYU64LIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC2450)
#define HYGPROTOTOOL_MEMORYU64LIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC1B90)
#define HYGPROTOTOOL_MEMORYU64LIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC1B00)
#define HYGPROTOTOOL_MEMORYU64LIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC2530)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryU64List_TypeDefinitionIndex = 33576;

	class MemoryU64List : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64List_TypeDefinitionIndex)->GetStaticField(0x19508, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_valueList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64List_TypeDefinitionIndex)->GetStaticField(0x19510, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* valueList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryU64List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryU64List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::MemoryU64List* Clone()
		{
			return ((::HYGProtoTool::MemoryU64List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryU64List* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryU64List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryU64List*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryU64List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryU64List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ValueList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_GET_VALUELIST_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryU64List*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::MemoryU64List* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryU64List*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64LIST_CREATEINSTANCE_OFFSET))();
		}
	};
}
