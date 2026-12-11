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
namespace Proto { class Memory; }
namespace System { class String; }

#define PROTO_WORLDMEMORYCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74F2910)
#define PROTO_WORLDMEMORYCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74F2AF0)
#define PROTO_WORLDMEMORYCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x74F24E0)
#define PROTO_WORLDMEMORYCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74F2B90)
#define PROTO_WORLDMEMORYCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74F31E0)
#define PROTO_WORLDMEMORYCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74F2CA0)
#define PROTO_WORLDMEMORYCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F24D0)
#define PROTO_WORLDMEMORYCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F2640)
#define PROTO_WORLDMEMORYCOMPDATA_GET_MEMORYLIST_OFFSET UNITYSDK_OFFSET(0x74F31D0)
#define PROTO_WORLDMEMORYCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74F3120)
#define PROTO_WORLDMEMORYCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74F2FF0)
#define PROTO_WORLDMEMORYCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74F2C30)
#define PROTO_WORLDMEMORYCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74F2BE0)
#define PROTO_WORLDMEMORYCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74F2AB0)
#define PROTO_WORLDMEMORYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74F2920)
#define PROTO_WORLDMEMORYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74F3150)
#define PROTO_WORLDMEMORYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F2610)
#define PROTO_WORLDMEMORYCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74F32F0)
#define PROTO_WORLDMEMORYCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74F2B60)
#define PROTO_WORLDMEMORYCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74F29C0)
#define PROTO_WORLDMEMORYCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74F2860)
#define PROTO_WORLDMEMORYCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74F2760)

namespace Proto
{
	inline static constexpr unsigned int WorldMemoryCompData_TypeDefinitionIndex = 37857;

	class WorldMemoryCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Memory*>** StaticGet__repeated_memoryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Memory*>**)Il2CppClass::FromTypeDefinitionIndex(WorldMemoryCompData_TypeDefinitionIndex)->GetStaticField(0x1E910, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldMemoryCompData_TypeDefinitionIndex)->GetStaticField(0x1E918, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Memory*>* memoryList_; // 0x20

		::System::Void _ctor(::Proto::WorldMemoryCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMemoryCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldMemoryCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldMemoryCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldMemoryCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldMemoryCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldMemoryCompData* Clone()
		{
			return ((::Proto::WorldMemoryCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldMemoryCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMemoryCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldMemoryCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMemoryCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WorldMemoryCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldMemoryCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Memory*>* get_MemoryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Memory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_GET_MEMORYLIST_OFFSET))(this);
		}

		static ::Proto::WorldMemoryCompData* CreateInstance()
		{
			return ((::Proto::WorldMemoryCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMEMORYCOMPDATA_TOSTRING_OFFSET))(this);
		}
	};
}
