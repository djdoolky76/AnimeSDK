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

#define PROTO_MEMORYCELLSLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69695B0)
#define PROTO_MEMORYCELLSLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69698F0)
#define PROTO_MEMORYCELLSLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x69696D0)
#define PROTO_MEMORYCELLSLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6969610)
#define PROTO_MEMORYCELLSLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69699A0)
#define PROTO_MEMORYCELLSLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6968C40)
#define PROTO_MEMORYCELLSLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x69698E0)
#define PROTO_MEMORYCELLSLIST_GET_CELLLIST_OFFSET UNITYSDK_OFFSET(0x6969B30)
#define PROTO_MEMORYCELLSLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6969200)
#define PROTO_MEMORYCELLSLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69698A0)
#define PROTO_MEMORYCELLSLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6969450)
#define PROTO_MEMORYCELLSLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6969320)
#define PROTO_MEMORYCELLSLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6968BD0)
#define PROTO_MEMORYCELLSLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69695C0)
#define PROTO_MEMORYCELLSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69694C0)
#define PROTO_MEMORYCELLSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6969820)
#define PROTO_MEMORYCELLSLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6969960)
#define PROTO_MEMORYCELLSLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69696A0)
#define PROTO_MEMORYCELLSLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6969580)
#define PROTO_MEMORYCELLSLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6969B40)
#define PROTO_MEMORYCELLSLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6969130)
#define PROTO_MEMORYCELLSLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6968FF0)

namespace Proto
{
	inline static constexpr unsigned int MemoryCellsList_TypeDefinitionIndex = 32389;

	class MemoryCellsList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryCellsList_TypeDefinitionIndex)->GetStaticField(0x17578, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoryCell*>** StaticGet__repeated_cellList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoryCell*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryCellsList_TypeDefinitionIndex)->GetStaticField(0x17580, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryCell*>* cellList_; // 0x20

		::System::Void _ctor(::Proto::MemoryCellsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsList*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::MemoryCellsList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsList*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::MemoryCellsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsList*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MemoryCellsList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MemoryCellsList*&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MemoryCellsList* Clone()
		{
			return ((::Proto::MemoryCellsList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MemoryCellsList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MemoryCellsList*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MemoryCellsList* CreateInstance()
		{
			return ((::Proto::MemoryCellsList*(*)())((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryCell*>* get_CellList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoryCell*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_GET_CELLLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MemoryCellsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MemoryCellsList*))((::PBYTE)hIl2Cpp + PROTO_MEMORYCELLSLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
