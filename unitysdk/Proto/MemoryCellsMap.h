#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MemoryCellsMap_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MemoryI32CellsMap; }
namespace Proto { class MemoryU32CellsMap; }
namespace Proto { class MemoryU64CellsMap; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_MEMORYCELLSMAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA0320)
#define PROTO_MEMORYCELLSMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA0D80)
#define PROTO_MEMORYCELLSMAP_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7CA0CE0)
#define PROTO_MEMORYCELLSMAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CA0550)
#define PROTO_MEMORYCELLSMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CA1240)
#define PROTO_MEMORYCELLSMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA0CF0)
#define PROTO_MEMORYCELLSMAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CA0ED0)
#define PROTO_MEMORYCELLSMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA1600)
#define PROTO_MEMORYCELLSMAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA0430)
#define PROTO_MEMORYCELLSMAP_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7CA1230)
#define PROTO_MEMORYCELLSMAP_GET_I32CELLS_OFFSET UNITYSDK_OFFSET(0x7CA03D0)
#define PROTO_MEMORYCELLSMAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA1290)
#define PROTO_MEMORYCELLSMAP_GET_U32CELLS_OFFSET UNITYSDK_OFFSET(0x7CA0660)
#define PROTO_MEMORYCELLSMAP_GET_U64CELLS_OFFSET UNITYSDK_OFFSET(0x7CA0690)
#define PROTO_MEMORYCELLSMAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CA12C0)
#define PROTO_MEMORYCELLSMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA0BB0)
#define PROTO_MEMORYCELLSMAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CA0E80)
#define PROTO_MEMORYCELLSMAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA0290)
#define PROTO_MEMORYCELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA0830)
#define PROTO_MEMORYCELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA06C0)
#define PROTO_MEMORYCELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA0400)
#define PROTO_MEMORYCELLSMAP_SET_I32CELLS_OFFSET UNITYSDK_OFFSET(0x7CA02D0)
#define PROTO_MEMORYCELLSMAP_SET_U32CELLS_OFFSET UNITYSDK_OFFSET(0x7CA0B70)
#define PROTO_MEMORYCELLSMAP_SET_U64CELLS_OFFSET UNITYSDK_OFFSET(0x7CA0B90)
#define PROTO_MEMORYCELLSMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA0800)
#define PROTO_MEMORYCELLSMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CA02F0)
#define PROTO_MEMORYCELLSMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA0330)
#define PROTO_MEMORYCELLSMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CA0D60)
#define PROTO_MEMORYCELLSMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA1070)

namespace Proto
{
	inline static constexpr unsigned int MemoryCellsMap_TypeDefinitionIndex = 38551;

	class MemoryCellsMap : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryCellsMap_TypeDefinitionIndex)->GetStaticField(0x17588, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::MemoryCellsMap_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MemoryCellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryCellsMap*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryCellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_I32Cells(::Proto::MemoryI32CellsMap* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryI32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_SET_I32CELLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MemoryI32CellsMap* get_I32Cells()
		{
			return ((::Proto::MemoryI32CellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_GET_I32CELLS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_CLEARDETAIL_OFFSET))(this);
		}

		static ::Proto::MemoryCellsMap* CreateInstance()
		{
			return ((::Proto::MemoryCellsMap*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::MemoryU64CellsMap* get_U64Cells()
		{
			return ((::Proto::MemoryU64CellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_GET_U64CELLS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MemoryCellsMap*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsMap*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryCellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MemoryCellsMap_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::MemoryCellsMap_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::MemoryCellsMap* Clone()
		{
			return ((::Proto::MemoryCellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_CLONE_OFFSET))(this);
		}

		::System::Void set_U64Cells(::Proto::MemoryU64CellsMap* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU64CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_SET_U64CELLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_U32Cells(::Proto::MemoryU32CellsMap* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryU32CellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_SET_U32CELLS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_GET_PARSER_OFFSET))();
		}

		::Proto::MemoryU32CellsMap* get_U32Cells()
		{
			return ((::Proto::MemoryU32CellsMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_GET_U32CELLS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MemoryCellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MemoryCellsMap* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryCellsMap*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
