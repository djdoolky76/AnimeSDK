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

#define PROTO_UINT64LIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C5F940)
#define PROTO_UINT64LIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C5FC50)
#define PROTO_UINT64LIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C5F200)
#define PROTO_UINT64LIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7C5FA90)
#define PROTO_UINT64LIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5F7B0)
#define PROTO_UINT64LIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C5F110)
#define PROTO_UINT64LIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C5F2C0)
#define PROTO_UINT64LIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5F690)
#define PROTO_UINT64LIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C5F610)
#define PROTO_UINT64LIST_GET_VALLIST_OFFSET UNITYSDK_OFFSET(0x7C5F5B0)
#define PROTO_UINT64LIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C5F3C0)
#define PROTO_UINT64LIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5F0E0)
#define PROTO_UINT64LIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C5FB00)
#define PROTO_UINT64LIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5F5C0)
#define PROTO_UINT64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5F4F0)
#define PROTO_UINT64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C5F340)
#define PROTO_UINT64LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5F650)
#define PROTO_UINT64LIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C5F980)
#define PROTO_UINT64LIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C5F950)
#define PROTO_UINT64LIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5F9B0)
#define PROTO_UINT64LIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C5F8B0)
#define PROTO_UINT64LIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5F2D0)

namespace Proto
{
	inline static constexpr unsigned int Uint64List_TypeDefinitionIndex = 38459;

	class Uint64List : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_valList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(Uint64List_TypeDefinitionIndex)->GetStaticField(0x1E8A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Uint64List_TypeDefinitionIndex)->GetStaticField(0x1E8A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* valList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Uint64List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint64List*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UINT64LIST__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::Uint64List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint64List*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::Uint64List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint64List*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::Uint64List* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Uint64List*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ValList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_GET_VALLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Uint64List*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Uint64List*&))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::Uint64List* CreateInstance()
		{
			return ((::Proto::Uint64List*(*)())((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_TOSTRING_OFFSET))(this);
		}

		::Proto::Uint64List* Clone()
		{
			return ((::Proto::Uint64List*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Uint64List*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint64List*&))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UINT64LIST_CALCULATESIZE_OFFSET))(this);
		}
	};
}
