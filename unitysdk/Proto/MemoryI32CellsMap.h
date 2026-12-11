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
namespace Proto { class MemoryI32Cell; }
namespace System { class String; }

#define PROTO_MEMORYI32CELLSMAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C26AB0)
#define PROTO_MEMORYI32CELLSMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C25E70)
#define PROTO_MEMORYI32CELLSMAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C26620)
#define PROTO_MEMORYI32CELLSMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C268A0)
#define PROTO_MEMORYI32CELLSMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C26140)
#define PROTO_MEMORYI32CELLSMAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C26300)
#define PROTO_MEMORYI32CELLSMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C26B20)
#define PROTO_MEMORYI32CELLSMAP_GET_CELLLIST_OFFSET UNITYSDK_OFFSET(0x7C262F0)
#define PROTO_MEMORYI32CELLSMAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C26020)
#define PROTO_MEMORYI32CELLSMAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C26AC0)
#define PROTO_MEMORYI32CELLSMAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C26980)
#define PROTO_MEMORYI32CELLSMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C25E00)
#define PROTO_MEMORYI32CELLSMAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C26910)
#define PROTO_MEMORYI32CELLSMAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C262A0)
#define PROTO_MEMORYI32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C25F60)
#define PROTO_MEMORYI32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C25EE0)
#define PROTO_MEMORYI32CELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C26B60)
#define PROTO_MEMORYI32CELLSMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C26B30)
#define PROTO_MEMORYI32CELLSMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C26AF0)
#define PROTO_MEMORYI32CELLSMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C26770)
#define PROTO_MEMORYI32CELLSMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C25D30)
#define PROTO_MEMORYI32CELLSMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C25BF0)

namespace Proto
{
	inline static constexpr unsigned int MemoryI32CellsMap_TypeDefinitionIndex = 38309;

	class MemoryI32CellsMap : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoryI32Cell*>** StaticGet__repeated_cellList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoryI32Cell*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32CellsMap_TypeDefinitionIndex)->GetStaticField(0x175B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryI32CellsMap_TypeDefinitionIndex)->GetStaticField(0x175B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryI32Cell*>* cellList_; // 0x20

		::System::Void _ctor(::Proto::MemoryI32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MemoryI32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::MemoryI32CellsMap* CreateInstance()
		{
			return ((::Proto::MemoryI32CellsMap*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryI32Cell*>* get_CellList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryI32Cell*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_GET_CELLLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryI32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MemoryI32CellsMap* Clone()
		{
			return ((::Proto::MemoryI32CellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::MemoryI32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryI32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MemoryI32CellsMap*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32CellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryI32CellsMap*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryI32CellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYI32CELLSMAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
