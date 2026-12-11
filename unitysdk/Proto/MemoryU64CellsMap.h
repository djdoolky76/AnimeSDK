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
namespace Proto { class MemoryU64Cell; }
namespace System { class String; }

#define PROTO_MEMORYU64CELLSMAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68221B0)
#define PROTO_MEMORYU64CELLSMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6822440)
#define PROTO_MEMORYU64CELLSMAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6822080)
#define PROTO_MEMORYU64CELLSMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x68223F0)
#define PROTO_MEMORYU64CELLSMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6821EF0)
#define PROTO_MEMORYU64CELLSMAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6821960)
#define PROTO_MEMORYU64CELLSMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6821E70)
#define PROTO_MEMORYU64CELLSMAP_GET_CELLLIST_OFFSET UNITYSDK_OFFSET(0x6822070)
#define PROTO_MEMORYU64CELLSMAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6821D50)
#define PROTO_MEMORYU64CELLSMAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68221C0)
#define PROTO_MEMORYU64CELLSMAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68222C0)
#define PROTO_MEMORYU64CELLSMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6821E80)
#define PROTO_MEMORYU64CELLSMAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6821910)
#define PROTO_MEMORYU64CELLSMAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6822000)
#define PROTO_MEMORYU64CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6822220)
#define PROTO_MEMORYU64CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68224B0)
#define PROTO_MEMORYU64CELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68221F0)
#define PROTO_MEMORYU64CELLSMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6822040)
#define PROTO_MEMORYU64CELLSMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6822530)
#define PROTO_MEMORYU64CELLSMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6821C60)
#define PROTO_MEMORYU64CELLSMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6821860)
#define PROTO_MEMORYU64CELLSMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x6821760)

namespace Proto
{
	inline static constexpr unsigned int MemoryU64CellsMap_TypeDefinitionIndex = 26717;

	class MemoryU64CellsMap : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64CellsMap_TypeDefinitionIndex)->GetStaticField(0x17310, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoryU64Cell*>** StaticGet__repeated_cellList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoryU64Cell*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64CellsMap_TypeDefinitionIndex)->GetStaticField(0x17318, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryU64Cell*>* cellList_; // 0x20

		::System::Void _ctor(::Proto::MemoryU64CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MemoryU64CellsMap*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64CellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MemoryU64CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryU64CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::MemoryU64CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MemoryU64CellsMap* CreateInstance()
		{
			return ((::Proto::MemoryU64CellsMap*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryU64CellsMap*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryU64CellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryU64Cell*>* get_CellList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryU64Cell*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_GET_CELLLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MemoryU64CellsMap* Clone()
		{
			return ((::Proto::MemoryU64CellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryU64CellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYU64CELLSMAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
