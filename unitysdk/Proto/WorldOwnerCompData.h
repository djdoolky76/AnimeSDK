#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldPlayerConnectStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDOWNERCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE5170)
#define PROTO_WORLDOWNERCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE4A60)
#define PROTO_WORLDOWNERCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE5190)
#define PROTO_WORLDOWNERCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE5450)
#define PROTO_WORLDOWNERCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE48C0)
#define PROTO_WORLDOWNERCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE5060)
#define PROTO_WORLDOWNERCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE5440)
#define PROTO_WORLDOWNERCOMPDATA_GET_BIRTHDAYMONTHDAY_OFFSET UNITYSDK_OFFSET(0x6DE49B0)
#define PROTO_WORLDOWNERCOMPDATA_GET_CONNECTSTATUS_OFFSET UNITYSDK_OFFSET(0x6DE5570)
#define PROTO_WORLDOWNERCOMPDATA_GET_CURAVATARID_OFFSET UNITYSDK_OFFSET(0x6DE4EE0)
#define PROTO_WORLDOWNERCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE4D70)
#define PROTO_WORLDOWNERCOMPDATA_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6DE5730)
#define PROTO_WORLDOWNERCOMPDATA_GET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0x6DE5230)
#define PROTO_WORLDOWNERCOMPDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6DE5180)
#define PROTO_WORLDOWNERCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE5700)
#define PROTO_WORLDOWNERCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE55B0)
#define PROTO_WORLDOWNERCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE53C0)
#define PROTO_WORLDOWNERCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE4F40)
#define PROTO_WORLDOWNERCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE4940)
#define PROTO_WORLDOWNERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE5240)
#define PROTO_WORLDOWNERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE5740)
#define PROTO_WORLDOWNERCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE4D40)
#define PROTO_WORLDOWNERCOMPDATA_SET_BIRTHDAYMONTHDAY_OFFSET UNITYSDK_OFFSET(0x6DE56E0)
#define PROTO_WORLDOWNERCOMPDATA_SET_CONNECTSTATUS_OFFSET UNITYSDK_OFFSET(0x6DE5430)
#define PROTO_WORLDOWNERCOMPDATA_SET_CURAVATARID_OFFSET UNITYSDK_OFFSET(0x6DE56F0)
#define PROTO_WORLDOWNERCOMPDATA_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6DE4E90)
#define PROTO_WORLDOWNERCOMPDATA_SET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0x6DE4EF0)
#define PROTO_WORLDOWNERCOMPDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6DE53B0)
#define PROTO_WORLDOWNERCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE5140)
#define PROTO_WORLDOWNERCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE5580)
#define PROTO_WORLDOWNERCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE49C0)
#define PROTO_WORLDOWNERCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE54F0)
#define PROTO_WORLDOWNERCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE4980)

namespace Proto
{
	inline static constexpr unsigned int WorldOwnerCompData_TypeDefinitionIndex = 27085;

	class WorldOwnerCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldOwnerCompData_TypeDefinitionIndex)->GetStaticField(0x1B0B8, 2);
		}
		::System::String* ownerName_; // 0x20
		::System::String* mainlandName_; // 0x28
		::System::UInt32 curAvatarId_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 birthdayMonthDay_; // 0x38
		::System::UInt32 ownerUid_; // 0x40
		::Proto::WorldPlayerConnectStatus connectStatus_; // 0x44

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldOwnerCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOwnerCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldOwnerCompData* CreateInstance()
		{
			return ((::Proto::WorldOwnerCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_BirthdayMonthDay()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_BIRTHDAYMONTHDAY_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MainlandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurAvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_CURAVATARID_OFFSET))(this);
		}

		::System::Void set_OwnerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_SET_OWNERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldOwnerCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOwnerCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::WorldOwnerCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOwnerCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_OwnerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_OWNERNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldOwnerCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOwnerCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConnectStatus(::Proto::WorldPlayerConnectStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerConnectStatus))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_SET_CONNECTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldOwnerCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldOwnerCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::WorldOwnerCompData* Clone()
		{
			return ((::Proto::WorldOwnerCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_CLONE_OFFSET))(this);
		}

		::Proto::WorldPlayerConnectStatus get_ConnectStatus()
		{
			return ((::Proto::WorldPlayerConnectStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_CONNECTSTATUS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldOwnerCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldOwnerCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BirthdayMonthDay(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_SET_BIRTHDAYMONTHDAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurAvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_SET_CURAVATARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::String* get_MainlandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_GET_MAINLANDNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOWNERCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
