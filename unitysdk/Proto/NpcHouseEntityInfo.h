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

#define PROTO_NPCHOUSEENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x806DF00)
#define PROTO_NPCHOUSEENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x806EDD0)
#define PROTO_NPCHOUSEENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x806E680)
#define PROTO_NPCHOUSEENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x806DF90)
#define PROTO_NPCHOUSEENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x806E5A0)
#define PROTO_NPCHOUSEENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x806E310)
#define PROTO_NPCHOUSEENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x806EB40)
#define PROTO_NPCHOUSEENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x806E480)
#define PROTO_NPCHOUSEENTITYINFO_GET_ISCELEBRATED_OFFSET UNITYSDK_OFFSET(0x806DF10)
#define PROTO_NPCHOUSEENTITYINFO_GET_NEXTHOUSEID_OFFSET UNITYSDK_OFFSET(0x806DEF0)
#define PROTO_NPCHOUSEENTITYINFO_GET_NOWHOUSEID_OFFSET UNITYSDK_OFFSET(0x806DF20)
#define PROTO_NPCHOUSEENTITYINFO_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x806EB50)
#define PROTO_NPCHOUSEENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x806DF40)
#define PROTO_NPCHOUSEENTITYINFO_GET_UPGRADEDONETIME_OFFSET UNITYSDK_OFFSET(0x806EB20)
#define PROTO_NPCHOUSEENTITYINFO_GET_UPGRADESTARTTIME_OFFSET UNITYSDK_OFFSET(0x806DF30)
#define PROTO_NPCHOUSEENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x806E630)
#define PROTO_NPCHOUSEENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x806E1E0)
#define PROTO_NPCHOUSEENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x806E020)
#define PROTO_NPCHOUSEENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x806E400)
#define PROTO_NPCHOUSEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x806EBB0)
#define PROTO_NPCHOUSEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x806E720)
#define PROTO_NPCHOUSEENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x806E450)
#define PROTO_NPCHOUSEENTITYINFO_SET_ISCELEBRATED_OFFSET UNITYSDK_OFFSET(0x806E3F0)
#define PROTO_NPCHOUSEENTITYINFO_SET_NEXTHOUSEID_OFFSET UNITYSDK_OFFSET(0x806E1D0)
#define PROTO_NPCHOUSEENTITYINFO_SET_NOWHOUSEID_OFFSET UNITYSDK_OFFSET(0x806EB30)
#define PROTO_NPCHOUSEENTITYINFO_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x806DEB0)
#define PROTO_NPCHOUSEENTITYINFO_SET_UPGRADEDONETIME_OFFSET UNITYSDK_OFFSET(0x806EB70)
#define PROTO_NPCHOUSEENTITYINFO_SET_UPGRADESTARTTIME_OFFSET UNITYSDK_OFFSET(0x806EB60)
#define PROTO_NPCHOUSEENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x806DEC0)
#define PROTO_NPCHOUSEENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x806EB80)
#define PROTO_NPCHOUSEENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x806ED00)
#define PROTO_NPCHOUSEENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x806E160)
#define PROTO_NPCHOUSEENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x806DF70)

namespace Proto
{
	inline static constexpr unsigned int NpcHouseEntityInfo_TypeDefinitionIndex = 40537;

	class NpcHouseEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseEntityInfo_TypeDefinitionIndex)->GetStaticField(0x1EE50, 2);
		}
		::System::UInt32 nextHouseId_; // 0x20
		::System::Boolean isCelebrated_; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int64 upgradeStartTime_; // 0x28
		::System::Int64 upgradeDoneTime_; // 0x30
		::System::UInt32 nowHouseId_; // 0x38
		::System::UInt32 npcId_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcHouseEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NextHouseId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_NEXTHOUSEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsCelebrated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_ISCELEBRATED_OFFSET))(this);
		}

		::System::UInt32 get_NowHouseId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_NOWHOUSEID_OFFSET))(this);
		}

		::System::Int64 get_UpgradeStartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_UPGRADESTARTTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_PARSER_OFFSET))();
		}

		::Proto::NpcHouseEntityInfo* Clone()
		{
			return ((::Proto::NpcHouseEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_NextHouseId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_SET_NEXTHOUSEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcHouseEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsCelebrated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_SET_ISCELEBRATED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHouseEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHouseEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcHouseEntityInfo* CreateInstance()
		{
			return ((::Proto::NpcHouseEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcHouseEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHouseEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_UpgradeDoneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_UPGRADEDONETIME_OFFSET))(this);
		}

		::System::Void set_NowHouseId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_SET_NOWHOUSEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcHouseEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHouseEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_UpgradeStartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_SET_UPGRADESTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpgradeDoneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_SET_UPGRADEDONETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
