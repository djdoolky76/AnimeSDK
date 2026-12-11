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
namespace Proto { class MemoryU32Cell; }
namespace System { class String; }

#define PROTO_MEMORYU32CELLSMAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DADF50)
#define PROTO_MEMORYU32CELLSMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DAEBD0)
#define PROTO_MEMORYU32CELLSMAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DAE470)
#define PROTO_MEMORYU32CELLSMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DAE5A0)
#define PROTO_MEMORYU32CELLSMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAEC40)
#define PROTO_MEMORYU32CELLSMAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DAE7A0)
#define PROTO_MEMORYU32CELLSMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DAEAD0)
#define PROTO_MEMORYU32CELLSMAP_GET_CELLLIST_OFFSET UNITYSDK_OFFSET(0x6DADF60)
#define PROTO_MEMORYU32CELLSMAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DADFA0)
#define PROTO_MEMORYU32CELLSMAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DAE0C0)
#define PROTO_MEMORYU32CELLSMAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DAE190)
#define PROTO_MEMORYU32CELLSMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAE120)
#define PROTO_MEMORYU32CELLSMAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DAE5F0)
#define PROTO_MEMORYU32CELLSMAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAE640)
#define PROTO_MEMORYU32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAE700)
#define PROTO_MEMORYU32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DAE680)
#define PROTO_MEMORYU32CELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DADF70)
#define PROTO_MEMORYU32CELLSMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DAEAA0)
#define PROTO_MEMORYU32CELLSMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DAE0F0)
#define PROTO_MEMORYU32CELLSMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DAEAE0)
#define PROTO_MEMORYU32CELLSMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DAE3C0)
#define PROTO_MEMORYU32CELLSMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DAE2C0)

namespace Proto
{
	inline static constexpr unsigned int MemoryU32CellsMap_TypeDefinitionIndex = 26945;

	class MemoryU32CellsMap : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU32CellsMap_TypeDefinitionIndex)->GetStaticField(0x175C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoryU32Cell*>** StaticGet__repeated_cellList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoryU32Cell*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryU32CellsMap_TypeDefinitionIndex)->GetStaticField(0x175D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryU32Cell*>* cellList_; // 0x20

		::System::Void _ctor(::Proto::MemoryU32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryU32Cell*>* get_CellList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryU32Cell*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_GET_CELLLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::MemoryU32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::MemoryU32CellsMap* Clone()
		{
			return ((::Proto::MemoryU32CellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryU32CellsMap*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryU32CellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryU32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MemoryU32CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryU32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::MemoryU32CellsMap*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32CellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::MemoryU32CellsMap* CreateInstance()
		{
			return ((::Proto::MemoryU32CellsMap*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU32CELLSMAP_CREATEINSTANCE_OFFSET))();
		}
	};
}
