#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MapPlantHouseClearOption.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MAPPLANTHOUSECLEARGROUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDC6A0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EDCBC0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EDC280)
#define PROTO_MAPPLANTHOUSECLEARGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EDCCE0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDCA20)
#define PROTO_MAPPLANTHOUSECLEARGROUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EDC190)
#define PROTO_MAPPLANTHOUSECLEARGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EDC6B0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDC490)
#define PROTO_MAPPLANTHOUSECLEARGROUP_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7EDCA10)
#define PROTO_MAPPLANTHOUSECLEARGROUP_GET_OPTION_OFFSET UNITYSDK_OFFSET(0x7EDCB20)
#define PROTO_MAPPLANTHOUSECLEARGROUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EDC0E0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EDC8E0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDC5B0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EDC340)
#define PROTO_MAPPLANTHOUSECLEARGROUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDC620)
#define PROTO_MAPPLANTHOUSECLEARGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDCD50)
#define PROTO_MAPPLANTHOUSECLEARGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDC6C0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDC7B0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_SET_OPTION_OFFSET UNITYSDK_OFFSET(0x7EDC8D0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EDC5F0)
#define PROTO_MAPPLANTHOUSECLEARGROUP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EDC670)
#define PROTO_MAPPLANTHOUSECLEARGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EDC7F0)
#define PROTO_MAPPLANTHOUSECLEARGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EDCB30)
#define PROTO_MAPPLANTHOUSECLEARGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDC120)

namespace Proto
{
	inline static constexpr unsigned int MapPlantHouseClearGroup_TypeDefinitionIndex = 39601;

	class MapPlantHouseClearGroup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MapPlantHouseClearGroup_TypeDefinitionIndex)->GetStaticField(0x1A2F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlantHouseClearGroup_TypeDefinitionIndex)->GetStaticField(0x1A2F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20
		::Proto::MapPlantHouseClearOption option_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MapPlantHouseClearGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseClearGroup*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MapPlantHouseClearGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseClearGroup*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::MapPlantHouseClearGroup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseClearGroup*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MapPlantHouseClearGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseClearGroup*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlantHouseClearGroup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlantHouseClearGroup*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MapPlantHouseClearGroup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlantHouseClearGroup*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Option(::Proto::MapPlantHouseClearOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseClearOption))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_SET_OPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MapPlantHouseClearGroup* CreateInstance()
		{
			return ((::Proto::MapPlantHouseClearGroup*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::MapPlantHouseClearOption get_Option()
		{
			return ((::Proto::MapPlantHouseClearOption(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_GET_OPTION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MapPlantHouseClearGroup* Clone()
		{
			return ((::Proto::MapPlantHouseClearGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTHOUSECLEARGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
