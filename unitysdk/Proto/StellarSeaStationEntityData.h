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

#define PROTO_STELLARSEASTATIONENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA64D0)
#define PROTO_STELLARSEASTATIONENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA7170)
#define PROTO_STELLARSEASTATIONENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA6E80)
#define PROTO_STELLARSEASTATIONENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA68F0)
#define PROTO_STELLARSEASTATIONENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA73C0)
#define PROTO_STELLARSEASTATIONENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA6B00)
#define PROTO_STELLARSEASTATIONENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA73B0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x7DA6CC0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7DA6AF0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA74B0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7DA6CA0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7DA68D0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7DA64E0)
#define PROTO_STELLARSEASTATIONENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA6480)
#define PROTO_STELLARSEASTATIONENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA75E0)
#define PROTO_STELLARSEASTATIONENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA7070)
#define PROTO_STELLARSEASTATIONENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA6980)
#define PROTO_STELLARSEASTATIONENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA6AA0)
#define PROTO_STELLARSEASTATIONENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA6CF0)
#define PROTO_STELLARSEASTATIONENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA6550)
#define PROTO_STELLARSEASTATIONENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA7470)
#define PROTO_STELLARSEASTATIONENTITYDATA_SET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x7DA75D0)
#define PROTO_STELLARSEASTATIONENTITYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7DA68E0)
#define PROTO_STELLARSEASTATIONENTITYDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7DA64C0)
#define PROTO_STELLARSEASTATIONENTITYDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7DA6CB0)
#define PROTO_STELLARSEASTATIONENTITYDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7DA6A90)
#define PROTO_STELLARSEASTATIONENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA6520)
#define PROTO_STELLARSEASTATIONENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA64F0)
#define PROTO_STELLARSEASTATIONENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA6FA0)
#define PROTO_STELLARSEASTATIONENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA69F0)
#define PROTO_STELLARSEASTATIONENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA6CD0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStationEntityData_TypeDefinitionIndex = 39204;

	class StellarSeaStationEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStationEntityData_TypeDefinitionIndex)->GetStaticField(0x14B48, 2);
		}
		::Proto::WorldLocationData* location_; // 0x20
		::System::Boolean isUnlocked_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 configId_; // 0x2C
		::System::UInt64 clientGuid_; // 0x30
		::System::UInt64 guid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaStationEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaStationEntityData* Clone()
		{
			return ((::Proto::StellarSeaStationEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStationEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStationEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaStationEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationEntityData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ClientGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_CLIENTGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::StellarSeaStationEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStationEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStationEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStationEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationEntityData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaStationEntityData* CreateInstance()
		{
			return ((::Proto::StellarSeaStationEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ClientGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_SET_CLIENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONENTITYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
