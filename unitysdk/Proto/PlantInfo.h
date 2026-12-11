#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantInfo_DetailOneofCase.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FlowerInfo; }
namespace Proto { class SeasonGradientInfo; }
namespace Proto { class TreeInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLANTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x627F3F0)
#define PROTO_PLANTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6280040)
#define PROTO_PLANTINFO_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x627FAE0)
#define PROTO_PLANTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x627FE00)
#define PROTO_PLANTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x627F920)
#define PROTO_PLANTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62806D0)
#define PROTO_PLANTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x627F7A0)
#define PROTO_PLANTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6280320)
#define PROTO_PLANTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6280230)
#define PROTO_PLANTINFO_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6280030)
#define PROTO_PLANTINFO_GET_FLOWERINFO_OFFSET UNITYSDK_OFFSET(0x627F710)
#define PROTO_PLANTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6280380)
#define PROTO_PLANTINFO_GET_SEASONGRADIENT_OFFSET UNITYSDK_OFFSET(0x627F400)
#define PROTO_PLANTINFO_GET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6280360)
#define PROTO_PLANTINFO_GET_TREEINFO_OFFSET UNITYSDK_OFFSET(0x627F6D0)
#define PROTO_PLANTINFO_GET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x62806B0)
#define PROTO_PLANTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x627FB00)
#define PROTO_PLANTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x627F2C0)
#define PROTO_PLANTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x627F750)
#define PROTO_PLANTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62803B0)
#define PROTO_PLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62803F0)
#define PROTO_PLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x627F410)
#define PROTO_PLANTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6280330)
#define PROTO_PLANTINFO_SET_FLOWERINFO_OFFSET UNITYSDK_OFFSET(0x627FDB0)
#define PROTO_PLANTINFO_SET_SEASONGRADIENT_OFFSET UNITYSDK_OFFSET(0x627FAF0)
#define PROTO_PLANTINFO_SET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6280370)
#define PROTO_PLANTINFO_SET_TREEINFO_OFFSET UNITYSDK_OFFSET(0x627FD90)
#define PROTO_PLANTINFO_SET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x62806C0)
#define PROTO_PLANTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x627FDD0)
#define PROTO_PLANTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x62802F0)
#define PROTO_PLANTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x627FF90)
#define PROTO_PLANTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x627F970)
#define PROTO_PLANTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x627F2A0)

namespace Proto
{
	inline static constexpr unsigned int PlantInfo_TypeDefinitionIndex = 26290;

	class PlantInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlantInfo_TypeDefinitionIndex)->GetStaticField(0x123E0, 2);
		}
		::Proto::SeasonGradientInfo* seasonGradient_; // 0x20
		::System::Object* detail_; // 0x28
		::Proto::PlantWaterStatus waterStatus_; // 0x30
		::System::UInt32 seedConfigId_; // 0x34
		::Proto::PlantInfo_DetailOneofCase detailCase_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SeasonGradientInfo* get_SeasonGradient()
		{
			return ((::Proto::SeasonGradientInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_SEASONGRADIENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlantInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlantInfo* Clone()
		{
			return ((::Proto::PlantInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_CLONE_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_SeasonGradient(::Proto::SeasonGradientInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonGradientInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_SET_SEASONGRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FlowerInfo(::Proto::FlowerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowerInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_SET_FLOWERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FlowerInfo* get_FlowerInfo()
		{
			return ((::Proto::FlowerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_FLOWERINFO_OFFSET))(this);
		}

		::Proto::PlantInfo_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::PlantInfo_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SeedConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_SEEDCONFIGID_OFFSET))(this);
		}

		::System::Void set_SeedConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_SET_SEEDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlantInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlantInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlantWaterStatus get_WaterStatus()
		{
			return ((::Proto::PlantWaterStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_WATERSTATUS_OFFSET))(this);
		}

		::System::Void set_WaterStatus(::Proto::PlantWaterStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantWaterStatus))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_SET_WATERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TreeInfo(::Proto::TreeInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_SET_TREEINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlantInfo* CreateInstance()
		{
			return ((::Proto::PlantInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TreeInfo* get_TreeInfo()
		{
			return ((::Proto::TreeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFO_GET_TREEINFO_OFFSET))(this);
		}
	};
}
