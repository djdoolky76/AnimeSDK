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

#define PROTO_STELLARSEAGATEENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74D2030)
#define PROTO_STELLARSEAGATEENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74D26E0)
#define PROTO_STELLARSEAGATEENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x74D2CF0)
#define PROTO_STELLARSEAGATEENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74D2950)
#define PROTO_STELLARSEAGATEENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D2190)
#define PROTO_STELLARSEAGATEENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74D2420)
#define PROTO_STELLARSEAGATEENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D1F60)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x74D2E20)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x74D2160)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D2AA0)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x74D2170)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_ISINSPECTED_OFFSET UNITYSDK_OFFSET(0x74D22F0)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x74D22A0)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x74D24C0)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x74D2E10)
#define PROTO_STELLARSEAGATEENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74D22B0)
#define PROTO_STELLARSEAGATEENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74D2BC0)
#define PROTO_STELLARSEAGATEENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D2040)
#define PROTO_STELLARSEAGATEENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74D2310)
#define PROTO_STELLARSEAGATEENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D2240)
#define PROTO_STELLARSEAGATEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D2500)
#define PROTO_STELLARSEAGATEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74D2E80)
#define PROTO_STELLARSEAGATEENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D2A60)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x74D2290)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x74D2180)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x74D2E70)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_ISINSPECTED_OFFSET UNITYSDK_OFFSET(0x74D2940)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x74D2E30)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x74D2020)
#define PROTO_STELLARSEAGATEENTITYDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x74D2300)
#define PROTO_STELLARSEAGATEENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74D24D0)
#define PROTO_STELLARSEAGATEENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74D2E40)
#define PROTO_STELLARSEAGATEENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D1E70)
#define PROTO_STELLARSEAGATEENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74D1F70)
#define PROTO_STELLARSEAGATEENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74D1F40)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaGateEntityData_TypeDefinitionIndex = 37785;

	class StellarSeaGateEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaGateEntityData_TypeDefinitionIndex)->GetStaticField(0x14938, 2);
		}
		::Proto::WorldLocationData* location_; // 0x20
		::System::UInt64 guid_; // 0x28
		::System::UInt64 clientGuid_; // 0x30
		::System::UInt32 configId_; // 0x38
		::System::Boolean isSpecial_; // 0x3C
		::System::Boolean isInspected_; // 0x3D
		::System::Boolean isLocked_; // 0x3E

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaGateEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGateEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaGateEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaGateEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsSpecial(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_ISSPECIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaGateEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGateEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StellarSeaGateEntityData* CreateInstance()
		{
			return ((::Proto::StellarSeaGateEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ClientGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_CLIENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_ISLOCKED_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsInspected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_ISINSPECTED_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StellarSeaGateEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGateEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_ISSPECIAL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaGateEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaGateEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsInspected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_ISINSPECTED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaGateEntityData* Clone()
		{
			return ((::Proto::StellarSeaGateEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaGateEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGateEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_ClientGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_CLIENTGUID_OFFSET))(this);
		}

		::System::Void set_IsLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_ISLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
