#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MemoryCell; }
namespace System { class String; }

#define PROTO_MEMORYU64CELL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8065170)
#define PROTO_MEMORYU64CELL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8065180)
#define PROTO_MEMORYU64CELL_CLEAR_OFFSET UNITYSDK_OFFSET(0x8064690)
#define PROTO_MEMORYU64CELL_CLONE_OFFSET UNITYSDK_OFFSET(0x8064E00)
#define PROTO_MEMORYU64CELL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8064890)
#define PROTO_MEMORYU64CELL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8064C40)
#define PROTO_MEMORYU64CELL_EQUALS_OFFSET UNITYSDK_OFFSET(0x8065290)
#define PROTO_MEMORYU64CELL_GET_CELL_OFFSET UNITYSDK_OFFSET(0x80652B0)
#define PROTO_MEMORYU64CELL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8064A40)
#define PROTO_MEMORYU64CELL_GET_KEY_OFFSET UNITYSDK_OFFSET(0x80656A0)
#define PROTO_MEMORYU64CELL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80647C0)
#define PROTO_MEMORYU64CELL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8065570)
#define PROTO_MEMORYU64CELL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8064B60)
#define PROTO_MEMORYU64CELL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8064F00)
#define PROTO_MEMORYU64CELL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8064900)
#define PROTO_MEMORYU64CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8065430)
#define PROTO_MEMORYU64CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80652C0)
#define PROTO_MEMORYU64CELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8064A10)
#define PROTO_MEMORYU64CELL_SET_CELL_OFFSET UNITYSDK_OFFSET(0x8065130)
#define PROTO_MEMORYU64CELL_SET_KEY_OFFSET UNITYSDK_OFFSET(0x80652A0)
#define PROTO_MEMORYU64CELL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8065100)
#define PROTO_MEMORYU64CELL_WRITETO_OFFSET UNITYSDK_OFFSET(0x8065140)
#define PROTO_MEMORYU64CELL__CCTOR_OFFSET UNITYSDK_OFFSET(0x80647F0)
#define PROTO_MEMORYU64CELL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8064940)
#define PROTO_MEMORYU64CELL__CTOR_OFFSET UNITYSDK_OFFSET(0x80647A0)

namespace Proto
{
	inline static constexpr unsigned int MemoryU64Cell_TypeDefinitionIndex = 40518;

	class MemoryU64Cell : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64Cell_TypeDefinitionIndex)->GetStaticField(0x17040, 2);
		}
		::Proto::MemoryCell* cell_; // 0x20
		::System::UInt64 key_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MemoryU64Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_GET_PARSER_OFFSET))();
		}

		static ::Proto::MemoryU64Cell* CreateInstance()
		{
			return ((::Proto::MemoryU64Cell*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MemoryU64Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryU64Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MemoryU64Cell* Clone()
		{
			return ((::Proto::MemoryU64Cell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Cell(::Proto::MemoryCell* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_SET_CELL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryU64Cell*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryU64Cell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::MemoryU64Cell*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64Cell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MemoryU64Cell* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryU64Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Key(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MemoryCell* get_Cell()
		{
			return ((::Proto::MemoryCell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_GET_CELL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Key()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_GET_KEY_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
