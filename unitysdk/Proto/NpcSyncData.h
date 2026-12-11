#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcResidentStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace Proto { class NpcAvailabilityInfo; }
namespace Proto { class NpcEntityData; }
namespace Proto { class NpcOwnerlessData; }
namespace Proto { class NpcShareStateData; }
namespace System { class String; }

#define PROTO_NPCSYNCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE5F10)
#define PROTO_NPCSYNCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DE5A10)
#define PROTO_NPCSYNCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DE4D20)
#define PROTO_NPCSYNCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7DE4AE0)
#define PROTO_NPCSYNCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DE5260)
#define PROTO_NPCSYNCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DE5300)
#define PROTO_NPCSYNCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DE4AD0)
#define PROTO_NPCSYNCDATA_GET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x7DE5460)
#define PROTO_NPCSYNCDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7DE5490)
#define PROTO_NPCSYNCDATA_GET_AVAILABILITYINFO_OFFSET UNITYSDK_OFFSET(0x7DE5210)
#define PROTO_NPCSYNCDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7DE6E50)
#define PROTO_NPCSYNCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE58E0)
#define PROTO_NPCSYNCDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7DE5F30)
#define PROTO_NPCSYNCDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x7DE5F20)
#define PROTO_NPCSYNCDATA_GET_ISHIDDEN_OFFSET UNITYSDK_OFFSET(0x7DE6420)
#define PROTO_NPCSYNCDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7DE54B0)
#define PROTO_NPCSYNCDATA_GET_NPCENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7DE6EA0)
#define PROTO_NPCSYNCDATA_GET_NPCSHARESTATE_OFFSET UNITYSDK_OFFSET(0x7DE50F0)
#define PROTO_NPCSYNCDATA_GET_OWNERLESSDATA_OFFSET UNITYSDK_OFFSET(0x7DE5120)
#define PROTO_NPCSYNCDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7DE6410)
#define PROTO_NPCSYNCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DE4CF0)
#define PROTO_NPCSYNCDATA_GET_RESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0x7DE5110)
#define PROTO_NPCSYNCDATA_GET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x7DE5450)
#define PROTO_NPCSYNCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DE6D20)
#define PROTO_NPCSYNCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DE54C0)
#define PROTO_NPCSYNCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DE4B30)
#define PROTO_NPCSYNCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DE5090)
#define PROTO_NPCSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DE5F40)
#define PROTO_NPCSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE6430)
#define PROTO_NPCSYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE6E60)
#define PROTO_NPCSYNCDATA_SET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x7DE50E0)
#define PROTO_NPCSYNCDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7DE5A00)
#define PROTO_NPCSYNCDATA_SET_AVAILABILITYINFO_OFFSET UNITYSDK_OFFSET(0x7DE4AA0)
#define PROTO_NPCSYNCDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7DE52F0)
#define PROTO_NPCSYNCDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7DE5100)
#define PROTO_NPCSYNCDATA_SET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x7DE5480)
#define PROTO_NPCSYNCDATA_SET_ISHIDDEN_OFFSET UNITYSDK_OFFSET(0x7DE5470)
#define PROTO_NPCSYNCDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7DE50D0)
#define PROTO_NPCSYNCDATA_SET_NPCENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7DE5130)
#define PROTO_NPCSYNCDATA_SET_NPCSHARESTATE_OFFSET UNITYSDK_OFFSET(0x7DE4AC0)
#define PROTO_NPCSYNCDATA_SET_OWNERLESSDATA_OFFSET UNITYSDK_OFFSET(0x7DE4AB0)
#define PROTO_NPCSYNCDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7DE6E90)
#define PROTO_NPCSYNCDATA_SET_RESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0x7DE54A0)
#define PROTO_NPCSYNCDATA_SET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x7DE5220)
#define PROTO_NPCSYNCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DE5230)
#define PROTO_NPCSYNCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DE5EE0)
#define PROTO_NPCSYNCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DE5140)
#define PROTO_NPCSYNCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DE4B80)
#define PROTO_NPCSYNCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DE52D0)

namespace Proto
{
	inline static constexpr unsigned int NpcSyncData_TypeDefinitionIndex = 39345;

	class NpcSyncData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSyncData_TypeDefinitionIndex)->GetStaticField(0x17ED8, 2);
		}
		::Proto::NpcEntityData* npcEntityData_; // 0x20
		::Proto::NpcOwnerlessData* ownerlessData_; // 0x28
		::Proto::LocationData* location_; // 0x30
		::Proto::NpcShareStateData* npcShareState_; // 0x38
		::Proto::NpcAvailabilityInfo* availabilityInfo_; // 0x40
		::System::Boolean isHidden_; // 0x48
		::System::Boolean isClientAuthorityLocked_; // 0x49
		::System::Byte _padding0[0x2];
		::System::UInt32 authorityGroupId_; // 0x4C
		::System::UInt32 ownerUid_; // 0x50
		::System::UInt32 authorityUid_; // 0x54
		::System::UInt64 guid_; // 0x58
		::Proto::NpcResidentStatus residentStatus_; // 0x60
		::System::UInt32 variantModelId_; // 0x64
		::System::UInt32 configId_; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSyncData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AvailabilityInfo(::Proto::NpcAvailabilityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAvailabilityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_AVAILABILITYINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerlessData(::Proto::NpcOwnerlessData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOwnerlessData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_OWNERLESSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcShareState(::Proto::NpcShareStateData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_NPCSHARESTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSyncData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSyncData* Clone()
		{
			return ((::Proto::NpcSyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSyncData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSyncData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AuthorityGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_AUTHORITYGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcShareStateData* get_NpcShareState()
		{
			return ((::Proto::NpcShareStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_NPCSHARESTATE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcResidentStatus get_ResidentStatus()
		{
			return ((::Proto::NpcResidentStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_RESIDENTSTATUS_OFFSET))(this);
		}

		::Proto::NpcOwnerlessData* get_OwnerlessData()
		{
			return ((::Proto::NpcOwnerlessData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_OWNERLESSDATA_OFFSET))(this);
		}

		::System::Void set_NpcEntityData(::Proto::NpcEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_NPCENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcAvailabilityInfo* get_AvailabilityInfo()
		{
			return ((::Proto::NpcAvailabilityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_AVAILABILITYINFO_OFFSET))(this);
		}

		::System::Void set_VariantModelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_VARIANTMODELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcSyncData* CreateInstance()
		{
			return ((::Proto::NpcSyncData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcSyncData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSyncData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_VariantModelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_VARIANTMODELID_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_AUTHORITYGROUPID_OFFSET))(this);
		}

		::System::Void set_IsHidden(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_ISHIDDEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsClientAuthorityLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void set_ResidentStatus(::Proto::NpcResidentStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatus))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_RESIDENTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSyncData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSyncData*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsClientAuthorityLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::Boolean get_IsHidden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_ISHIDDEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcEntityData* get_NpcEntityData()
		{
			return ((::Proto::NpcEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSYNCDATA_GET_NPCENTITYDATA_OFFSET))(this);
		}
	};
}
