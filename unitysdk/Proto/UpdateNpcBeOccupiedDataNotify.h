#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcBeOccupiedData; }
namespace System { class String; }

#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82B7C00)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82B7AF0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82B7170)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82B7660)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B7510)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82B7030)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B7280)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x82B7D80)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B7C60)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82B75C0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x82B7020)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82B79F0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B78C0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82B7710)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B7290)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B7DD0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82B72E0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B7C20)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x82B7DC0)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x82B7C10)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82B7F10)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82B7D90)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82B7450)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82B7600)
#define PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82B74F0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcBeOccupiedDataNotify_TypeDefinitionIndex = 28661;

	class UpdateNpcBeOccupiedDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcBeOccupiedDataNotify_TypeDefinitionIndex)->GetStaticField(0x1E8C0, 2);
		}
		::Proto::NpcBeOccupiedData* data_; // 0x20
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateNpcBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::UpdateNpcBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcBeOccupiedDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcBeOccupiedDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateNpcBeOccupiedDataNotify* CreateInstance()
		{
			return ((::Proto::UpdateNpcBeOccupiedDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::UpdateNpcBeOccupiedDataNotify* Clone()
		{
			return ((::Proto::UpdateNpcBeOccupiedDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::UpdateNpcBeOccupiedDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBeOccupiedDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcBeOccupiedData* get_Data()
		{
			return ((::Proto::NpcBeOccupiedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateNpcBeOccupiedDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBeOccupiedDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Data(::Proto::NpcBeOccupiedData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCBEOCCUPIEDDATANOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
