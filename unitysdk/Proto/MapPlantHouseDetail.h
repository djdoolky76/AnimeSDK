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
namespace Proto { class MapPlantHouseClearGroup; }
namespace System { class String; }

#define PROTO_MAPPLANTHOUSEDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DB6C10)
#define PROTO_MAPPLANTHOUSEDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DB69C0)
#define PROTO_MAPPLANTHOUSEDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DB7640)
#define PROTO_MAPPLANTHOUSEDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x7DB7900)
#define PROTO_MAPPLANTHOUSEDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB6E70)
#define PROTO_MAPPLANTHOUSEDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DB7280)
#define PROTO_MAPPLANTHOUSEDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB7630)
#define PROTO_MAPPLANTHOUSEDETAIL_GET_CLEARGROUPLIST_OFFSET UNITYSDK_OFFSET(0x7DB7620)
#define PROTO_MAPPLANTHOUSEDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DB6D10)
#define PROTO_MAPPLANTHOUSEDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DB78C0)
#define PROTO_MAPPLANTHOUSEDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DB6C20)
#define PROTO_MAPPLANTHOUSEDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB6A30)
#define PROTO_MAPPLANTHOUSEDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DB7210)
#define PROTO_MAPPLANTHOUSEDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB6CC0)
#define PROTO_MAPPLANTHOUSEDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB7990)
#define PROTO_MAPPLANTHOUSEDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DB6B60)
#define PROTO_MAPPLANTHOUSEDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DB6E30)
#define PROTO_MAPPLANTHOUSEDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DB6C90)
#define PROTO_MAPPLANTHOUSEDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DB6BE0)
#define PROTO_MAPPLANTHOUSEDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DB7790)
#define PROTO_MAPPLANTHOUSEDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DB7000)
#define PROTO_MAPPLANTHOUSEDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB70D0)

namespace Proto
{
	inline static constexpr unsigned int MapPlantHouseDetail_TypeDefinitionIndex = 39251;

	class MapPlantHouseDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlantHouseDetail_TypeDefinitionIndex)->GetStaticField(0x1A300, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MapPlantHouseClearGroup*>** StaticGet__repeated_clearGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MapPlantHouseClearGroup*>**)Il2CppClass::FromTypeDefinitionIndex(MapPlantHouseDetail_TypeDefinitionIndex)->GetStaticField(0x1A308, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MapPlantHouseClearGroup*>* clearGroupList_; // 0x20

		::System::Void _ctor(::Proto::MapPlantHouseDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseDetail*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MapPlantHouseDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseDetail*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlantHouseDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlantHouseDetail*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MapPlantHouseDetail* CreateInstance()
		{
			return ((::Proto::MapPlantHouseDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::MapPlantHouseDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseDetail*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MapPlantHouseClearGroup*>* get_ClearGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MapPlantHouseClearGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_GET_CLEARGROUPLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MapPlantHouseDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlantHouseDetail*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlantHouseDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseDetail*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_GET_PARSER_OFFSET))();
		}

		::Proto::MapPlantHouseDetail* Clone()
		{
			return ((::Proto::MapPlantHouseDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSEDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
