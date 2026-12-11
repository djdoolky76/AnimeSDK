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

#define PROTO_PACKEDVECTOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64B1EB0)
#define PROTO_PACKEDVECTOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64B25E0)
#define PROTO_PACKEDVECTOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x64B1D00)
#define PROTO_PACKEDVECTOR_CLONE_OFFSET UNITYSDK_OFFSET(0x64B2690)
#define PROTO_PACKEDVECTOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B2390)
#define PROTO_PACKEDVECTOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64B20B0)
#define PROTO_PACKEDVECTOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x64B21A0)
#define PROTO_PACKEDVECTOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B1DC0)
#define PROTO_PACKEDVECTOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64B2630)
#define PROTO_PACKEDVECTOR_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x64B1CF0)
#define PROTO_PACKEDVECTOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64B24B0)
#define PROTO_PACKEDVECTOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B2330)
#define PROTO_PACKEDVECTOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64B1F60)
#define PROTO_PACKEDVECTOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B2460)
#define PROTO_PACKEDVECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B1EC0)
#define PROTO_PACKEDVECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64B2220)
#define PROTO_PACKEDVECTOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B2660)
#define PROTO_PACKEDVECTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64B2360)
#define PROTO_PACKEDVECTOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x64B1E80)
#define PROTO_PACKEDVECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B2270)
#define PROTO_PACKEDVECTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64B26E0)
#define PROTO_PACKEDVECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x64B21B0)

namespace Proto
{
	inline static constexpr unsigned int PackedVector_TypeDefinitionIndex = 29776;

	class PackedVector : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PackedVector_TypeDefinitionIndex)->GetStaticField(0x147E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_values_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PackedVector_TypeDefinitionIndex)->GetStaticField(0x147E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* values_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PackedVector* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackedVector*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_Values()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_GET_VALUES_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PackedVector*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackedVector*&))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PackedVector* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PackedVector*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PackedVector* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackedVector*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PackedVector* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackedVector*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PackedVector* CreateInstance()
		{
			return ((::Proto::PackedVector*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PackedVector*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PackedVector*&))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PackedVector* Clone()
		{
			return ((::Proto::PackedVector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKEDVECTOR_CLONE_OFFSET))(this);
		}
	};
}
