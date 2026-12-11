#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LittlePlanetBriefInfo; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CAAC30)
#define PROTO_SOCIALPLAYERDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CAA400)
#define PROTO_SOCIALPLAYERDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CAA8C0)
#define PROTO_SOCIALPLAYERDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x6CAAEF0)
#define PROTO_SOCIALPLAYERDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CAAA70)
#define PROTO_SOCIALPLAYERDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CAA700)
#define PROTO_SOCIALPLAYERDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CAAA10)
#define PROTO_SOCIALPLAYERDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CAB460)
#define PROTO_SOCIALPLAYERDETAIL_GET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x6CAAEE0)
#define PROTO_SOCIALPLAYERDETAIL_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x6CAAF90)
#define PROTO_SOCIALPLAYERDETAIL_GET_HOUSECONFIGID_OFFSET UNITYSDK_OFFSET(0x6CAAED0)
#define PROTO_SOCIALPLAYERDETAIL_GET_LITTLEPLANET_OFFSET UNITYSDK_OFFSET(0x6CAA8A0)
#define PROTO_SOCIALPLAYERDETAIL_GET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6CAA8B0)
#define PROTO_SOCIALPLAYERDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CAB770)
#define PROTO_SOCIALPLAYERDETAIL_GET_UID_OFFSET UNITYSDK_OFFSET(0x6CAABF0)
#define PROTO_SOCIALPLAYERDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CAB580)
#define PROTO_SOCIALPLAYERDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CAAC40)
#define PROTO_SOCIALPLAYERDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CAA690)
#define PROTO_SOCIALPLAYERDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CAAA20)
#define PROTO_SOCIALPLAYERDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CAAD80)
#define PROTO_SOCIALPLAYERDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CAAFA0)
#define PROTO_SOCIALPLAYERDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CAB420)
#define PROTO_SOCIALPLAYERDETAIL_SET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x6CAAF80)
#define PROTO_SOCIALPLAYERDETAIL_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x6CAB690)
#define PROTO_SOCIALPLAYERDETAIL_SET_HOUSECONFIGID_OFFSET UNITYSDK_OFFSET(0x6CAAD70)
#define PROTO_SOCIALPLAYERDETAIL_SET_LITTLEPLANET_OFFSET UNITYSDK_OFFSET(0x6CAABE0)
#define PROTO_SOCIALPLAYERDETAIL_SET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6CAAEC0)
#define PROTO_SOCIALPLAYERDETAIL_SET_UID_OFFSET UNITYSDK_OFFSET(0x6CAAEB0)
#define PROTO_SOCIALPLAYERDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CAA9E0)
#define PROTO_SOCIALPLAYERDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CAAC00)
#define PROTO_SOCIALPLAYERDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CAB6A0)
#define PROTO_SOCIALPLAYERDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CAAB20)
#define PROTO_SOCIALPLAYERDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x6CAAB40)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerDetail_TypeDefinitionIndex = 34139;

	class SocialPlayerDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerDetail_TypeDefinitionIndex)->GetStaticField(0x19F38, 2);
		}
		::Proto::LittlePlanetBriefInfo* littlePlanet_; // 0x20
		::System::UInt32 mushroomConfigId_; // 0x28
		::System::UInt32 uid_; // 0x2C
		::System::UInt32 flowerConfigId_; // 0x30
		::System::UInt32 galaxyType_; // 0x34
		::System::UInt32 houseConfigId_; // 0x38

		::System::Void _ctor(::Proto::SocialPlayerDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerDetail*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::LittlePlanetBriefInfo* get_LittlePlanet()
		{
			return ((::Proto::LittlePlanetBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_LITTLEPLANET_OFFSET))(this);
		}

		::System::UInt32 get_MushroomConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_MUSHROOMCONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialPlayerDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerDetail*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SocialPlayerDetail* CreateInstance()
		{
			return ((::Proto::SocialPlayerDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_LittlePlanet(::Proto::LittlePlanetBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_SET_LITTLEPLANET_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_UID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HouseConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_SET_HOUSECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MushroomConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_SET_MUSHROOMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HouseConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_HOUSECONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_FlowerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_FLOWERCONFIGID_OFFSET))(this);
		}

		::Proto::SocialPlayerDetail* Clone()
		{
			return ((::Proto::SocialPlayerDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_CLONE_OFFSET))(this);
		}

		::System::Void set_FlowerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_SET_FLOWERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
