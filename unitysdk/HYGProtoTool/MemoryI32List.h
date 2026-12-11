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

#define HYGPROTOTOOL_MEMORYI32LIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1F8D0)
#define HYGPROTOTOOL_MEMORYI32LIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D1F5B0)
#define HYGPROTOTOOL_MEMORYI32LIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D1F2D0)
#define HYGPROTOTOOL_MEMORYI32LIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6D1FB00)
#define HYGPROTOTOOL_MEMORYI32LIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1F010)
#define HYGPROTOTOOL_MEMORYI32LIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D1FF50)
#define HYGPROTOTOOL_MEMORYI32LIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1F6B0)
#define HYGPROTOTOOL_MEMORYI32LIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D20390)
#define HYGPROTOTOOL_MEMORYI32LIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D1FD30)
#define HYGPROTOTOOL_MEMORYI32LIST_GET_VALUELIST_OFFSET UNITYSDK_OFFSET(0x6D1FF40)
#define HYGPROTOTOOL_MEMORYI32LIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D1FD70)
#define HYGPROTOTOOL_MEMORYI32LIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1F4E0)
#define HYGPROTOTOOL_MEMORYI32LIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D1FC10)
#define HYGPROTOTOOL_MEMORYI32LIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1F180)
#define HYGPROTOTOOL_MEMORYI32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1F770)
#define HYGPROTOTOOL_MEMORYI32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D20190)
#define HYGPROTOTOOL_MEMORYI32LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D202B0)
#define HYGPROTOTOOL_MEMORYI32LIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D1F6C0)
#define HYGPROTOTOOL_MEMORYI32LIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D1F980)
#define HYGPROTOTOOL_MEMORYI32LIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D1EF30)
#define HYGPROTOTOOL_MEMORYI32LIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D1F260)
#define HYGPROTOTOOL_MEMORYI32LIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6D1F450)
#define HYGPROTOTOOL_MEMORYI32LIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D1F440)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryI32List_TypeDefinitionIndex = 34380;

	class MemoryI32List : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32List_TypeDefinitionIndex)->GetStaticField(0x1ABF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_valueList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32List_TypeDefinitionIndex)->GetStaticField(0x1ABF8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* valueList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::MemoryI32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryI32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST__CTOR_1_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryI32List* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryI32List*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryI32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryI32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryI32List* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryI32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MemoryI32List* Clone()
		{
			return ((::HYGProtoTool::MemoryI32List*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_ValueList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_GET_VALUELIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryI32List*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryI32List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryI32List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryI32List*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryI32List*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryI32List*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYI32LIST_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
