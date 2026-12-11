#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarCrystalLevel; }
namespace Proto { class StarRegionInfo; }
namespace System { class String; }

#define PROTO_STARDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6517980)
#define PROTO_STARDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6517710)
#define PROTO_STARDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6517390)
#define PROTO_STARDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6516DD0)
#define PROTO_STARDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6517D90)
#define PROTO_STARDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6517C50)
#define PROTO_STARDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6517910)
#define PROTO_STARDATANOTIFY_GET_CRYSTALLEVEL_OFFSET UNITYSDK_OFFSET(0x6517D70)
#define PROTO_STARDATANOTIFY_GET_CRYSTALNUM_OFFSET UNITYSDK_OFFSET(0x6517920)
#define PROTO_STARDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6517260)
#define PROTO_STARDATANOTIFY_GET_ENCOUNTERNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6517930)
#define PROTO_STARDATANOTIFY_GET_ISALREADYTAKEENCOUNTERREWARD_OFFSET UNITYSDK_OFFSET(0x6517D40)
#define PROTO_STARDATANOTIFY_GET_ISCOREOBTAINED_OFFSET UNITYSDK_OFFSET(0x6516930)
#define PROTO_STARDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65168F0)
#define PROTO_STARDATANOTIFY_GET_REGIONINFO_OFFSET UNITYSDK_OFFSET(0x6517D30)
#define PROTO_STARDATANOTIFY_GET_STARID_OFFSET UNITYSDK_OFFSET(0x65168E0)
#define PROTO_STARDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6517A80)
#define PROTO_STARDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65170F0)
#define PROTO_STARDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6516E40)
#define PROTO_STARDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65170A0)
#define PROTO_STARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6517560)
#define PROTO_STARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6516940)
#define PROTO_STARDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6517220)
#define PROTO_STARDATANOTIFY_SET_CRYSTALLEVEL_OFFSET UNITYSDK_OFFSET(0x6517D60)
#define PROTO_STARDATANOTIFY_SET_CRYSTALNUM_OFFSET UNITYSDK_OFFSET(0x6517380)
#define PROTO_STARDATANOTIFY_SET_ENCOUNTERNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x65168D0)
#define PROTO_STARDATANOTIFY_SET_ISALREADYTAKEENCOUNTERREWARD_OFFSET UNITYSDK_OFFSET(0x6517900)
#define PROTO_STARDATANOTIFY_SET_ISCOREOBTAINED_OFFSET UNITYSDK_OFFSET(0x6517D50)
#define PROTO_STARDATANOTIFY_SET_REGIONINFO_OFFSET UNITYSDK_OFFSET(0x6517940)
#define PROTO_STARDATANOTIFY_SET_STARID_OFFSET UNITYSDK_OFFSET(0x6517D80)
#define PROTO_STARDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6517E40)
#define PROTO_STARDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6517950)
#define PROTO_STARDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6517990)
#define PROTO_STARDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6517A60)
#define PROTO_STARDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6516FA0)

namespace Proto
{
	inline static constexpr unsigned int StarDataNotify_TypeDefinitionIndex = 30063;

	class StarDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarDataNotify_TypeDefinitionIndex)->GetStaticField(0x15150, 2);
		}
		::Proto::StarCrystalLevel* crystalLevel_; // 0x20
		::Proto::StarRegionInfo* regionInfo_; // 0x28
		::System::UInt32 starId_; // 0x30
		::System::UInt32 crystalNum_; // 0x34
		::System::UInt32 encounterNpcConfigId_; // 0x38
		::System::Boolean isAlreadyTakeEncounterReward_; // 0x3C
		::System::Boolean isCoreObtained_; // 0x3D

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_EncounterNpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_ENCOUNTERNPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_STARID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsCoreObtained()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_ISCOREOBTAINED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarDataNotify* Clone()
		{
			return ((::Proto::StarDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CrystalNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_CRYSTALNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsAlreadyTakeEncounterReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_ISALREADYTAKEENCOUNTERREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CrystalNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_CRYSTALNUM_OFFSET))(this);
		}

		::System::UInt32 get_EncounterNpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_ENCOUNTERNPCCONFIGID_OFFSET))(this);
		}

		::System::Void set_RegionInfo(::Proto::StarRegionInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_REGIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StarDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarRegionInfo* get_RegionInfo()
		{
			return ((::Proto::StarRegionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_REGIONINFO_OFFSET))(this);
		}

		::System::Boolean get_IsAlreadyTakeEncounterReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_ISALREADYTAKEENCOUNTERREWARD_OFFSET))(this);
		}

		::System::Void set_IsCoreObtained(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_ISCOREOBTAINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StarDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CrystalLevel(::Proto::StarCrystalLevel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarCrystalLevel*))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_CRYSTALLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarCrystalLevel* get_CrystalLevel()
		{
			return ((::Proto::StarCrystalLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_GET_CRYSTALLEVEL_OFFSET))(this);
		}

		::System::Void set_StarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_SET_STARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StarDataNotify* CreateInstance()
		{
			return ((::Proto::StarDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
