#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDPREOCCUPYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x695AB50)
#define PROTO_WORLDPREOCCUPYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x695ABF0)
#define PROTO_WORLDPREOCCUPYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x695A7D0)
#define PROTO_WORLDPREOCCUPYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x695B220)
#define PROTO_WORLDPREOCCUPYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x695A8A0)
#define PROTO_WORLDPREOCCUPYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x695ACF0)
#define PROTO_WORLDPREOCCUPYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x695B270)
#define PROTO_WORLDPREOCCUPYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x695AF70)
#define PROTO_WORLDPREOCCUPYDATA_GET_NPCIDLIST_OFFSET UNITYSDK_OFFSET(0x695B040)
#define PROTO_WORLDPREOCCUPYDATA_GET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x695B030)
#define PROTO_WORLDPREOCCUPYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x695B1F0)
#define PROTO_WORLDPREOCCUPYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x695A9E0)
#define PROTO_WORLDPREOCCUPYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x695A790)
#define PROTO_WORLDPREOCCUPYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x695AE10)
#define PROTO_WORLDPREOCCUPYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x695A740)
#define PROTO_WORLDPREOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x695B050)
#define PROTO_WORLDPREOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x695A670)
#define PROTO_WORLDPREOCCUPYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x695B100)
#define PROTO_WORLDPREOCCUPYDATA_SET_OCCUPYTYPE_OFFSET UNITYSDK_OFFSET(0x695AB10)
#define PROTO_WORLDPREOCCUPYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x695ADE0)
#define PROTO_WORLDPREOCCUPYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x695AB20)
#define PROTO_WORLDPREOCCUPYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x695B130)
#define PROTO_WORLDPREOCCUPYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x695A970)
#define PROTO_WORLDPREOCCUPYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x695AB60)

namespace Proto
{
	inline static constexpr unsigned int WorldPreOccupyData_TypeDefinitionIndex = 32352;

	class WorldPreOccupyData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldPreOccupyData_TypeDefinitionIndex)->GetStaticField(0x17A08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldPreOccupyData_TypeDefinitionIndex)->GetStaticField(0x17A10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcIdList_; // 0x20
		::Proto::WorldOccupyType occupyType_; // 0x28

		::System::Void _ctor(::Proto::WorldPreOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldPreOccupyData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldPreOccupyData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::WorldPreOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldPreOccupyData* CreateInstance()
		{
			return ((::Proto::WorldPreOccupyData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OccupyType(::Proto::WorldOccupyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_SET_OCCUPYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldPreOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldPreOccupyData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::WorldOccupyType get_OccupyType()
		{
			return ((::Proto::WorldOccupyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_GET_OCCUPYTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_GET_NPCIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_GET_PARSER_OFFSET))();
		}

		::Proto::WorldPreOccupyData* Clone()
		{
			return ((::Proto::WorldPreOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldPreOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
