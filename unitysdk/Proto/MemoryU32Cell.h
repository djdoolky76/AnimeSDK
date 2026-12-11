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

#define PROTO_MEMORYU32CELL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D92E00)
#define PROTO_MEMORYU32CELL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D92740)
#define PROTO_MEMORYU32CELL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D92630)
#define PROTO_MEMORYU32CELL_CLONE_OFFSET UNITYSDK_OFFSET(0x6D92980)
#define PROTO_MEMORYU32CELL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D92D50)
#define PROTO_MEMORYU32CELL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D92470)
#define PROTO_MEMORYU32CELL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D92E40)
#define PROTO_MEMORYU32CELL_GET_CELL_OFFSET UNITYSDK_OFFSET(0x6D92800)
#define PROTO_MEMORYU32CELL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D92840)
#define PROTO_MEMORYU32CELL_GET_KEY_OFFSET UNITYSDK_OFFSET(0x6D92FD0)
#define PROTO_MEMORYU32CELL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D931C0)
#define PROTO_MEMORYU32CELL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D93360)
#define PROTO_MEMORYU32CELL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D93090)
#define PROTO_MEMORYU32CELL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D92A80)
#define PROTO_MEMORYU32CELL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D92DC0)
#define PROTO_MEMORYU32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D92E50)
#define PROTO_MEMORYU32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D931F0)
#define PROTO_MEMORYU32CELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D92810)
#define PROTO_MEMORYU32CELL_SET_CELL_OFFSET UNITYSDK_OFFSET(0x6D92FE0)
#define PROTO_MEMORYU32CELL_SET_KEY_OFFSET UNITYSDK_OFFSET(0x6D92FC0)
#define PROTO_MEMORYU32CELL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D92E10)
#define PROTO_MEMORYU32CELL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D92F90)
#define PROTO_MEMORYU32CELL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D92FF0)
#define PROTO_MEMORYU32CELL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D92C80)
#define PROTO_MEMORYU32CELL__CTOR_OFFSET UNITYSDK_OFFSET(0x6D92960)

namespace Proto
{
	inline static constexpr unsigned int MemoryU32Cell_TypeDefinitionIndex = 26859;

	class MemoryU32Cell : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU32Cell_TypeDefinitionIndex)->GetStaticField(0x175C0, 2);
		}
		::Proto::MemoryCell* cell_; // 0x20
		::System::UInt32 key_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MemoryU32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryU32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MemoryCell* get_Cell()
		{
			return ((::Proto::MemoryCell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_GET_CELL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MemoryU32Cell* Clone()
		{
			return ((::Proto::MemoryU32Cell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_CLONE_OFFSET))(this);
		}

		static ::Proto::MemoryU32Cell* CreateInstance()
		{
			return ((::Proto::MemoryU32Cell*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryU32Cell*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryU32Cell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MemoryU32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryU32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Key(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Key()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_GET_KEY_OFFSET))(this);
		}

		::System::Void set_Cell(::Proto::MemoryCell* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_SET_CELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MemoryU32Cell*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32Cell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MemoryU32Cell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32Cell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
