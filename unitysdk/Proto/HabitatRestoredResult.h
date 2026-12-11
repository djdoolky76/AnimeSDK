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
namespace Proto { class HabitatSpawnCreatureData; }
namespace System { class String; }

#define PROTO_HABITATRESTOREDRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D2B0E0)
#define PROTO_HABITATRESTOREDRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D2B530)
#define PROTO_HABITATRESTOREDRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D2AB60)
#define PROTO_HABITATRESTOREDRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x7D2ACD0)
#define PROTO_HABITATRESTOREDRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D2B630)
#define PROTO_HABITATRESTOREDRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D2A8E0)
#define PROTO_HABITATRESTOREDRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D2ACC0)
#define PROTO_HABITATRESTOREDRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D2B2D0)
#define PROTO_HABITATRESTOREDRESULT_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0x7D2B040)
#define PROTO_HABITATRESTOREDRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D2A8A0)
#define PROTO_HABITATRESTOREDRESULT_GET_SPAWNCREATURELIST_OFFSET UNITYSDK_OFFSET(0x7D2B870)
#define PROTO_HABITATRESTOREDRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D2B050)
#define PROTO_HABITATRESTOREDRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D2A770)
#define PROTO_HABITATRESTOREDRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D2AD60)
#define PROTO_HABITATRESTOREDRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D2B7C0)
#define PROTO_HABITATRESTOREDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D2B0F0)
#define PROTO_HABITATRESTOREDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D2B3F0)
#define PROTO_HABITATRESTOREDRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D2B290)
#define PROTO_HABITATRESTOREDRESULT_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0x7D2B0D0)
#define PROTO_HABITATRESTOREDRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D2B840)
#define PROTO_HABITATRESTOREDRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D2B810)
#define PROTO_HABITATRESTOREDRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D2AF10)
#define PROTO_HABITATRESTOREDRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D2ADD0)
#define PROTO_HABITATRESTOREDRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x7D2B1C0)

namespace Proto
{
	inline static constexpr unsigned int HabitatRestoredResult_TypeDefinitionIndex = 38883;

	class HabitatRestoredResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::HabitatSpawnCreatureData*>** StaticGet__repeated_spawnCreatureList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HabitatSpawnCreatureData*>**)Il2CppClass::FromTypeDefinitionIndex(HabitatRestoredResult_TypeDefinitionIndex)->GetStaticField(0x1F238, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HabitatRestoredResult_TypeDefinitionIndex)->GetStaticField(0x1F240, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HabitatSpawnCreatureData*>* spawnCreatureList_; // 0x20
		::System::UInt32 habitatId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HabitatRestoredResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatRestoredResult*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HabitatRestoredResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatRestoredResult*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::HabitatRestoredResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HabitatRestoredResult*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HabitatRestoredResult* Clone()
		{
			return ((::Proto::HabitatRestoredResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_GET_HABITATID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HabitatRestoredResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatRestoredResult*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HabitatRestoredResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatRestoredResult*&))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::HabitatRestoredResult* CreateInstance()
		{
			return ((::Proto::HabitatRestoredResult*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::HabitatRestoredResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HabitatRestoredResult*&))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HabitatSpawnCreatureData*>* get_SpawnCreatureList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HabitatSpawnCreatureData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATRESTOREDRESULT_GET_SPAWNCREATURELIST_OFFSET))(this);
		}
	};
}
