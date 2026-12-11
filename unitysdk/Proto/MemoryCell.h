#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MemoryCellActionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Variant; }
namespace System { class String; }

#define PROTO_MEMORYCELL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADEE90)
#define PROTO_MEMORYCELL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ADE620)
#define PROTO_MEMORYCELL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ADE900)
#define PROTO_MEMORYCELL_CLONE_OFFSET UNITYSDK_OFFSET(0x6ADE370)
#define PROTO_MEMORYCELL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADF030)
#define PROTO_MEMORYCELL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ADE7B0)
#define PROTO_MEMORYCELL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ADE700)
#define PROTO_MEMORYCELL_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x6ADEA20)
#define PROTO_MEMORYCELL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADEA60)
#define PROTO_MEMORYCELL_GET_MEMORYVALUE_OFFSET UNITYSDK_OFFSET(0x6ADECA0)
#define PROTO_MEMORYCELL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ADE300)
#define PROTO_MEMORYCELL_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6ADF1F0)
#define PROTO_MEMORYCELL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ADF0A0)
#define PROTO_MEMORYCELL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADEB70)
#define PROTO_MEMORYCELL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ADE410)
#define PROTO_MEMORYCELL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADE330)
#define PROTO_MEMORYCELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADEEA0)
#define PROTO_MEMORYCELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADECB0)
#define PROTO_MEMORYCELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADEA30)
#define PROTO_MEMORYCELL_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x6ADF1B0)
#define PROTO_MEMORYCELL_SET_MEMORYVALUE_OFFSET UNITYSDK_OFFSET(0x6ADF1A0)
#define PROTO_MEMORYCELL_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6ADF190)
#define PROTO_MEMORYCELL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADF1C0)
#define PROTO_MEMORYCELL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ADEE60)
#define PROTO_MEMORYCELL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADE710)
#define PROTO_MEMORYCELL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ADE5A0)
#define PROTO_MEMORYCELL__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADE600)

namespace Proto
{
	inline static constexpr unsigned int MemoryCell_TypeDefinitionIndex = 33334;

	class MemoryCell : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryCell_TypeDefinitionIndex)->GetStaticField(0x17570, 2);
		}
		::Proto::Variant* memoryValue_; // 0x20
		::Proto::MemoryCellActionType action_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 timestamp_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MemoryCell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryCell*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryCell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MemoryCell* Clone()
		{
			return ((::Proto::MemoryCell*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MemoryCell* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryCell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MemoryCellActionType get_Action()
		{
			return ((::Proto::MemoryCellActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_GET_ACTION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Variant* get_MemoryValue()
		{
			return ((::Proto::Variant*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_GET_MEMORYVALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MemoryCell*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MemoryCell* CreateInstance()
		{
			return ((::Proto::MemoryCell*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::MemoryCell* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCell*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Timestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MemoryValue(::Proto::Variant* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Variant*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_SET_MEMORYVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Action(::Proto::MemoryCellActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellActionType))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_Timestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
