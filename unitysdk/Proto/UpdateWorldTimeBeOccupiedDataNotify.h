#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldTimeBeOccupiedData; }
namespace System { class String; }

#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81C0950)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81C0A50)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81C0610)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81C0C40)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81C04F0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81C03B0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81C0A40)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81BFF60)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81C07B0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x81C0790)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_WORLDTIMEDATA_OFFSET UNITYSDK_OFFSET(0x81C07A0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81C0960)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81C07F0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81C0200)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81C05A0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81C0D50)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81C0080)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81C0720)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x81C0C30)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_SET_WORLDTIMEDATA_OFFSET UNITYSDK_OFFSET(0x81C01F0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81C0760)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81C0920)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81C0B60)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81C0CF0)
#define PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81C05F0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWorldTimeBeOccupiedDataNotify_TypeDefinitionIndex = 28121;

	class UpdateWorldTimeBeOccupiedDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateWorldTimeBeOccupiedDataNotify_TypeDefinitionIndex)->GetStaticField(0x1E8C8, 2);
		}
		::Proto::WorldTimeBeOccupiedData* worldTimeData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateWorldTimeBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldTimeBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldTimeData(::Proto::WorldTimeBeOccupiedData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_SET_WORLDTIMEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UpdateWorldTimeBeOccupiedDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldTimeBeOccupiedDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::UpdateWorldTimeBeOccupiedDataNotify* CreateInstance()
		{
			return ((::Proto::UpdateWorldTimeBeOccupiedDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateWorldTimeBeOccupiedDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateWorldTimeBeOccupiedDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateWorldTimeBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldTimeBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::Proto::WorldTimeBeOccupiedData* get_WorldTimeData()
		{
			return ((::Proto::WorldTimeBeOccupiedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_WORLDTIMEDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateWorldTimeBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldTimeBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateWorldTimeBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateWorldTimeBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateWorldTimeBeOccupiedDataNotify* Clone()
		{
			return ((::Proto::UpdateWorldTimeBeOccupiedDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDTIMEBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
