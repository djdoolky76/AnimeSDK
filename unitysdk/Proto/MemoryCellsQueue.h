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
namespace Proto { class MemoryCell; }
namespace System { class String; }

#define PROTO_MEMORYCELLSQUEUE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA1BE0)
#define PROTO_MEMORYCELLSQUEUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA1F20)
#define PROTO_MEMORYCELLSQUEUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FA1BF0)
#define PROTO_MEMORYCELLSQUEUE_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA12A0)
#define PROTO_MEMORYCELLSQUEUE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA14E0)
#define PROTO_MEMORYCELLSQUEUE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA17F0)
#define PROTO_MEMORYCELLSQUEUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA1F10)
#define PROTO_MEMORYCELLSQUEUE_GET_CELLLIST_OFFSET UNITYSDK_OFFSET(0x6FA1BA0)
#define PROTO_MEMORYCELLSQUEUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA0FF0)
#define PROTO_MEMORYCELLSQUEUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FA1ED0)
#define PROTO_MEMORYCELLSQUEUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA1FC0)
#define PROTO_MEMORYCELLSQUEUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA16C0)
#define PROTO_MEMORYCELLSQUEUE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA1330)
#define PROTO_MEMORYCELLSQUEUE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA1670)
#define PROTO_MEMORYCELLSQUEUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA1110)
#define PROTO_MEMORYCELLSQUEUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA1D40)
#define PROTO_MEMORYCELLSQUEUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA0FB0)
#define PROTO_MEMORYCELLSQUEUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA1BB0)
#define PROTO_MEMORYCELLSQUEUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FA1F90)
#define PROTO_MEMORYCELLSQUEUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FA1DC0)
#define PROTO_MEMORYCELLSQUEUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FA13A0)
#define PROTO_MEMORYCELLSQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA11D0)

namespace Proto
{
	inline static constexpr unsigned int MemoryCellsQueue_TypeDefinitionIndex = 35133;

	class MemoryCellsQueue : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoryCell*>** StaticGet__repeated_cellList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoryCell*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryCellsQueue_TypeDefinitionIndex)->GetStaticField(0x17590, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryCellsQueue_TypeDefinitionIndex)->GetStaticField(0x17598, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryCell*>* cellList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MemoryCellsQueue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsQueue*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MemoryCellsQueue* Clone()
		{
			return ((::Proto::MemoryCellsQueue*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_CLONE_OFFSET))(this);
		}

		static ::Proto::MemoryCellsQueue* CreateInstance()
		{
			return ((::Proto::MemoryCellsQueue*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MemoryCellsQueue*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsQueue*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryCell*>* get_CellList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryCell*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_GET_CELLLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MemoryCellsQueue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsQueue*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MemoryCellsQueue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryCellsQueue*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryCellsQueue*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryCellsQueue*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MemoryCellsQueue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsQueue*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSQUEUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
