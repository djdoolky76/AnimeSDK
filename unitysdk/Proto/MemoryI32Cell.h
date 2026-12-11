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

#define PROTO_MEMORYI32CELL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8048190)
#define PROTO_MEMORYI32CELL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8048A00)
#define PROTO_MEMORYI32CELL_CLEAR_OFFSET UNITYSDK_OFFSET(0x8047E10)
#define PROTO_MEMORYI32CELL_CLONE_OFFSET UNITYSDK_OFFSET(0x80481E0)
#define PROTO_MEMORYI32CELL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8047F20)
#define PROTO_MEMORYI32CELL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8047C50)
#define PROTO_MEMORYI32CELL_EQUALS_OFFSET UNITYSDK_OFFSET(0x8048040)
#define PROTO_MEMORYI32CELL_GET_CELL_OFFSET UNITYSDK_OFFSET(0x80486A0)
#define PROTO_MEMORYI32CELL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8048450)
#define PROTO_MEMORYI32CELL_GET_KEY_OFFSET UNITYSDK_OFFSET(0x80489F0)
#define PROTO_MEMORYI32CELL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80481A0)
#define PROTO_MEMORYI32CELL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8048790)
#define PROTO_MEMORYI32CELL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8048570)
#define PROTO_MEMORYI32CELL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8047A30)
#define PROTO_MEMORYI32CELL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8047FD0)
#define PROTO_MEMORYI32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8048050)
#define PROTO_MEMORYI32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8048870)
#define PROTO_MEMORYI32CELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8048410)
#define PROTO_MEMORYI32CELL_SET_CELL_OFFSET UNITYSDK_OFFSET(0x8048400)
#define PROTO_MEMORYI32CELL_SET_KEY_OFFSET UNITYSDK_OFFSET(0x80486B0)
#define PROTO_MEMORYI32CELL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8048AD0)
#define PROTO_MEMORYI32CELL_WRITETO_OFFSET UNITYSDK_OFFSET(0x80483D0)
#define PROTO_MEMORYI32CELL__CCTOR_OFFSET UNITYSDK_OFFSET(0x80486C0)
#define PROTO_MEMORYI32CELL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8048020)
#define PROTO_MEMORYI32CELL__CTOR_OFFSET UNITYSDK_OFFSET(0x8048300)

namespace Proto
{
	inline static constexpr unsigned int MemoryI32Cell_TypeDefinitionIndex = 40464;

	class MemoryI32Cell : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32Cell_TypeDefinitionIndex)->GetStaticField(0x175A8, 2);
		}
		::Proto::MemoryCell* cell_; // 0x20
		::System::Int32 key_; // 0x28

		::System::Void _ctor(::Proto::MemoryI32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MemoryI32Cell*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32Cell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MemoryI32Cell* CreateInstance()
		{
			return ((::Proto::MemoryI32Cell*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MemoryI32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MemoryI32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryI32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryI32Cell*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryI32Cell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_GET_PARSER_OFFSET))();
		}

		::Proto::MemoryI32Cell* Clone()
		{
			return ((::Proto::MemoryI32Cell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Cell(::Proto::MemoryCell* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_SET_CELL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MemoryCell* get_Cell()
		{
			return ((::Proto::MemoryCell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_GET_CELL_OFFSET))(this);
		}

		::System::Void set_Key(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::MemoryI32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Key()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_GET_KEY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELL_TOSTRING_OFFSET))(this);
		}
	};
}
