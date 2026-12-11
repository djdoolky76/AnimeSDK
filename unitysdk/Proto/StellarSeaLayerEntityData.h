#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StellarSeaLayerEntityData_SeasonActiveOptOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaActiveStarEntityData; }
namespace Proto { class StellarSeaGateEntityData; }
namespace Proto { class StellarSeaStationEntityData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STELLARSEALAYERENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73F9FB0)
#define PROTO_STELLARSEALAYERENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73F92C0)
#define PROTO_STELLARSEALAYERENTITYDATA_CLEARSEASONACTIVEOPT_OFFSET UNITYSDK_OFFSET(0x73FA7C0)
#define PROTO_STELLARSEALAYERENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x73FA130)
#define PROTO_STELLARSEALAYERENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x73F9FC0)
#define PROTO_STELLARSEALAYERENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F9420)
#define PROTO_STELLARSEALAYERENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73F99A0)
#define PROTO_STELLARSEALAYERENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x73FA540)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_ACTIVESTARLIST_OFFSET UNITYSDK_OFFSET(0x73FAA40)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73FA420)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_GATELIST_OFFSET UNITYSDK_OFFSET(0x73F9920)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_ISACTIVESEASON_OFFSET UNITYSDK_OFFSET(0x73F9510)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0x73F92B0)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73F98E0)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_SEASONACTIVEOPTCASE_OFFSET UNITYSDK_OFFSET(0x73FA580)
#define PROTO_STELLARSEALAYERENTITYDATA_GET_STATIONLIST_OFFSET UNITYSDK_OFFSET(0x73F9410)
#define PROTO_STELLARSEALAYERENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73F95D0)
#define PROTO_STELLARSEALAYERENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F8F80)
#define PROTO_STELLARSEALAYERENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73F9930)
#define PROTO_STELLARSEALAYERENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F94C0)
#define PROTO_STELLARSEALAYERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F9710)
#define PROTO_STELLARSEALAYERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73FA7D0)
#define PROTO_STELLARSEALAYERENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73FA3E0)
#define PROTO_STELLARSEALAYERENTITYDATA_SET_ISACTIVESEASON_OFFSET UNITYSDK_OFFSET(0x73F96E0)
#define PROTO_STELLARSEALAYERENTITYDATA_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0x73FAA00)
#define PROTO_STELLARSEALAYERENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73FA550)
#define PROTO_STELLARSEALAYERENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x73FAA10)
#define PROTO_STELLARSEALAYERENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x73FA590)
#define PROTO_STELLARSEALAYERENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73FA050)
#define PROTO_STELLARSEALAYERENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73F90B0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaLayerEntityData_TypeDefinitionIndex = 37319;

	class StellarSeaLayerEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityData_TypeDefinitionIndex)->GetStaticField(0x14A20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationEntityData*>** StaticGet__repeated_stationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityData_TypeDefinitionIndex)->GetStaticField(0x14A28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaGateEntityData*>** StaticGet__repeated_gateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaGateEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityData_TypeDefinitionIndex)->GetStaticField(0x14A30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaActiveStarEntityData*>** StaticGet__repeated_activeStarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaActiveStarEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityData_TypeDefinitionIndex)->GetStaticField(0x14A38, 2);
		}
		::System::Object* seasonActiveOpt_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaActiveStarEntityData*>* activeStarList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaGateEntityData*>* gateList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationEntityData*>* stationList_; // 0x38
		::Proto::StellarSeaLayerEntityData_SeasonActiveOptOneofCase seasonActiveOptCase_; // 0x40
		::System::UInt32 layerId_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaLayerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_LayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_LAYERID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationEntityData*>* get_StationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_STATIONLIST_OFFSET))(this);
		}

		static ::Proto::StellarSeaLayerEntityData* CreateInstance()
		{
			return ((::Proto::StellarSeaLayerEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaLayerEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaLayerEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsActiveSeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_ISACTIVESEASON_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaLayerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaGateEntityData*>* get_GateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaGateEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_GATELIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaLayerEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsActiveSeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_SET_ISACTIVESEASON_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaLayerEntityData* Clone()
		{
			return ((::Proto::StellarSeaLayerEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaLayerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaLayerEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::StellarSeaLayerEntityData_SeasonActiveOptOneofCase get_SeasonActiveOptCase()
		{
			return ((::Proto::StellarSeaLayerEntityData_SeasonActiveOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_SEASONACTIVEOPTCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaLayerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void ClearSeasonActiveOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_CLEARSEASONACTIVEOPT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_SET_LAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaActiveStarEntityData*>* get_ActiveStarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaActiveStarEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA_GET_ACTIVESTARLIST_OFFSET))(this);
		}
	};
}
