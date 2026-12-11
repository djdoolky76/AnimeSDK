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

#define PROTO_NPCMOUNTITEMTOHOUSEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66EEEC0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66EE9E0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66EE820)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66EF220)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66EE8C0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66EE770)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66EEBB0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66EED90)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x66EEED0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_MOUNTPOINTID_OFFSET UNITYSDK_OFFSET(0x66EEFF0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x66EE8B0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66EED10)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66EF530)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66EF000)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66EEBC0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66EE970)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66EF130)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66EF2B0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66EED50)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x66EEEB0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_SET_MOUNTPOINTID_OFFSET UNITYSDK_OFFSET(0x66EECD0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x66EEFE0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66EECE0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66EEEE0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66EEF10)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66EF1D0)
#define PROTO_NPCMOUNTITEMTOHOUSEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66EE9C0)

namespace Proto
{
	inline static constexpr unsigned int NpcMountItemToHouseReq_TypeDefinitionIndex = 31149;

	class NpcMountItemToHouseReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcMountItemToHouseReq_TypeDefinitionIndex)->GetStaticField(0x13A88, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 mountPointId_; // 0x24
		::System::UInt64 itemGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcMountItemToHouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMountItemToHouseReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcMountItemToHouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMountItemToHouseReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_NPCID_OFFSET))(this);
		}

		static ::Proto::NpcMountItemToHouseReq* CreateInstance()
		{
			return ((::Proto::NpcMountItemToHouseReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcMountItemToHouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcMountItemToHouseReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcMountItemToHouseReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMountItemToHouseReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_MountPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_SET_MOUNTPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_ITEMGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcMountItemToHouseReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcMountItemToHouseReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_MountPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_GET_MOUNTPOINTID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcMountItemToHouseReq* Clone()
		{
			return ((::Proto::NpcMountItemToHouseReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcMountItemToHouseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMountItemToHouseReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOUNTITEMTOHOUSEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
