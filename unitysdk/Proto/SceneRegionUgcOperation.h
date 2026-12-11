#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEREGIONUGCOPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6938160)
#define PROTO_SCENEREGIONUGCOPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6938E20)
#define PROTO_SCENEREGIONUGCOPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x69380C0)
#define PROTO_SCENEREGIONUGCOPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x69382C0)
#define PROTO_SCENEREGIONUGCOPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6938500)
#define PROTO_SCENEREGIONUGCOPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6938000)
#define PROTO_SCENEREGIONUGCOPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6938E10)
#define PROTO_SCENEREGIONUGCOPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6938BC0)
#define PROTO_SCENEREGIONUGCOPERATION_GET_INTENSITYLERP_OFFSET UNITYSDK_OFFSET(0x6938D30)
#define PROTO_SCENEREGIONUGCOPERATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6938620)
#define PROTO_SCENEREGIONUGCOPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6938B40)
#define PROTO_SCENEREGIONUGCOPERATION_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6938D20)
#define PROTO_SCENEREGIONUGCOPERATION_GET_TEMPERATURELERP_OFFSET UNITYSDK_OFFSET(0x6938CE0)
#define PROTO_SCENEREGIONUGCOPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6938A10)
#define PROTO_SCENEREGIONUGCOPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69389B0)
#define PROTO_SCENEREGIONUGCOPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6938370)
#define PROTO_SCENEREGIONUGCOPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69385B0)
#define PROTO_SCENEREGIONUGCOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6938170)
#define PROTO_SCENEREGIONUGCOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6938640)
#define PROTO_SCENEREGIONUGCOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6938B80)
#define PROTO_SCENEREGIONUGCOPERATION_SET_INTENSITYLERP_OFFSET UNITYSDK_OFFSET(0x69389A0)
#define PROTO_SCENEREGIONUGCOPERATION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6938270)
#define PROTO_SCENEREGIONUGCOPERATION_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6938630)
#define PROTO_SCENEREGIONUGCOPERATION_SET_TEMPERATURELERP_OFFSET UNITYSDK_OFFSET(0x6938A00)
#define PROTO_SCENEREGIONUGCOPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6938CF0)
#define PROTO_SCENEREGIONUGCOPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6938970)
#define PROTO_SCENEREGIONUGCOPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6938D40)
#define PROTO_SCENEREGIONUGCOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6938490)
#define PROTO_SCENEREGIONUGCOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6938600)

namespace Proto
{
	inline static constexpr unsigned int SceneRegionUgcOperation_TypeDefinitionIndex = 32257;

	class SceneRegionUgcOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneRegionUgcOperation_TypeDefinitionIndex)->GetStaticField(0x184B0, 2);
		}
		::System::String* name_; // 0x20
		::System::UInt64 regionId_; // 0x28
		::System::UInt32 temperatureLerp_; // 0x30
		::System::UInt32 intensityLerp_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneRegionUgcOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcOperation*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneRegionUgcOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcOperation*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneRegionUgcOperation* Clone()
		{
			return ((::Proto::SceneRegionUgcOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_CLONE_OFFSET))(this);
		}

		static ::Proto::SceneRegionUgcOperation* CreateInstance()
		{
			return ((::Proto::SceneRegionUgcOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneRegionUgcOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneRegionUgcOperation*&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_GET_NAME_OFFSET))(this);
		}

		::System::Void set_RegionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IntensityLerp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_SET_INTENSITYLERP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SceneRegionUgcOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcOperation*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneRegionUgcOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcOperation*&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TemperatureLerp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_SET_TEMPERATURELERP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TemperatureLerp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_GET_TEMPERATURELERP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_RegionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_GET_REGIONID_OFFSET))(this);
		}

		::System::UInt32 get_IntensityLerp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_GET_INTENSITYLERP_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneRegionUgcOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneRegionUgcOperation*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION_CALCULATESIZE_OFFSET))(this);
		}
	};
}
