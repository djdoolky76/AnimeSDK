#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_STELLARSEAACTIVESTARENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E99410)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E99B00)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E996E0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E99990)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E99A50)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E994B0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E993F0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x7E993E0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E99400)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E98B60)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7E99A20)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_ISVISITED_OFFSET UNITYSDK_OFFSET(0x7E98A80)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7E99820)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7E996C0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E99680)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_STARID_OFFSET UNITYSDK_OFFSET(0x7E99660)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E99F00)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E99860)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E99440)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E98CB0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E98D00)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E98ED0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9A020)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x7E99420)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E99A30)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7E99670)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_ISVISITED_OFFSET UNITYSDK_OFFSET(0x7E99A40)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7E996D0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7E99430)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_STARID_OFFSET UNITYSDK_OFFSET(0x7E99810)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E98C80)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E99830)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E99E30)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E98B40)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E98A90)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaActiveStarEntityData_TypeDefinitionIndex = 27569;

	class StellarSeaActiveStarEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaActiveStarEntityData_TypeDefinitionIndex)->GetStaticField(0x148D0, 2);
		}
		::Proto::WorldLocationData* location_; // 0x20
		::System::UInt32 starId_; // 0x28
		::System::Boolean isVisited_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt64 guid_; // 0x30
		::System::UInt32 configId_; // 0x38
		::System::UInt32 npcId_; // 0x3C
		::System::UInt64 clientGuid_; // 0x40

		::System::Void _ctor(::Proto::StellarSeaActiveStarEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaActiveStarEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsVisited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_ISVISITED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaActiveStarEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaActiveStarEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ClientGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_CLIENTGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaActiveStarEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaActiveStarEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ClientGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_CLIENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StellarSeaActiveStarEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaActiveStarEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_StarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_STARID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaActiveStarEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaActiveStarEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_STARID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaActiveStarEntityData* Clone()
		{
			return ((::Proto::StellarSeaActiveStarEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsVisited(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_SET_ISVISITED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StellarSeaActiveStarEntityData* CreateInstance()
		{
			return ((::Proto::StellarSeaActiveStarEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaActiveStarEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaActiveStarEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
