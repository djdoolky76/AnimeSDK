#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MemoryEntry_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MemoryCell; }
namespace Proto { class MemoryCellsMap; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_MEMORYENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82CB6E0)
#define PROTO_MEMORYENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82CC050)
#define PROTO_MEMORYENTRY_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x82CBE90)
#define PROTO_MEMORYENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82CAF60)
#define PROTO_MEMORYENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x82CBEA0)
#define PROTO_MEMORYENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CBF40)
#define PROTO_MEMORYENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82CBB50)
#define PROTO_MEMORYENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82CB740)
#define PROTO_MEMORYENTRY_GET_CELL_OFFSET UNITYSDK_OFFSET(0x82CB060)
#define PROTO_MEMORYENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CB410)
#define PROTO_MEMORYENTRY_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x82CB0C0)
#define PROTO_MEMORYENTRY_GET_KEY_OFFSET UNITYSDK_OFFSET(0x82CB6F0)
#define PROTO_MEMORYENTRY_GET_MAP_OFFSET UNITYSDK_OFFSET(0x82CB090)
#define PROTO_MEMORYENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82CBCB0)
#define PROTO_MEMORYENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82CBA20)
#define PROTO_MEMORYENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CB750)
#define PROTO_MEMORYENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82CBEF0)
#define PROTO_MEMORYENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CB700)
#define PROTO_MEMORYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CB100)
#define PROTO_MEMORYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82CBCE0)
#define PROTO_MEMORYENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CB3E0)
#define PROTO_MEMORYENTRY_SET_CELL_OFFSET UNITYSDK_OFFSET(0x82CB3A0)
#define PROTO_MEMORYENTRY_SET_KEY_OFFSET UNITYSDK_OFFSET(0x82CAF50)
#define PROTO_MEMORYENTRY_SET_MAP_OFFSET UNITYSDK_OFFSET(0x82CB3C0)
#define PROTO_MEMORYENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82CB0D0)
#define PROTO_MEMORYENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82CB6B0)
#define PROTO_MEMORYENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82CBFB0)
#define PROTO_MEMORYENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82CB690)
#define PROTO_MEMORYENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x82CB530)

namespace Proto
{
	inline static constexpr unsigned int MemoryEntry_TypeDefinitionIndex = 28700;

	class MemoryEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryEntry_TypeDefinitionIndex)->GetStaticField(0x175A0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::MemoryEntry_DetailOneofCase detailCase_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 key_; // 0x30

		::System::Void _ctor(::Proto::MemoryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryEntry*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY__CCTOR_OFFSET))();
		}

		::System::Void set_Key(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::MemoryEntry_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::MemoryEntry_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_GET_DETAILCASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Key()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_GET_KEY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryEntry*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::MemoryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryEntry*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Cell(::Proto::MemoryCell* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_SET_CELL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MemoryCell* get_Cell()
		{
			return ((::Proto::MemoryCell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_GET_CELL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MemoryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryEntry*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryEntry*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::MemoryEntry* Clone()
		{
			return ((::Proto::MemoryEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_CLONE_OFFSET))(this);
		}

		static ::Proto::MemoryEntry* CreateInstance()
		{
			return ((::Proto::MemoryEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::MemoryEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryEntry*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Map(::Proto::MemoryCellsMap* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_SET_MAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MemoryCellsMap* get_Map()
		{
			return ((::Proto::MemoryCellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYENTRY_GET_MAP_OFFSET))(this);
		}
	};
}
