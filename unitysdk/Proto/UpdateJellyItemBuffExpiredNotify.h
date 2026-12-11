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

#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x696D5E0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x696CEF0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x696D2B0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x696CD00)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696D760)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x696D350)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x696D930)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x696D450)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x696D400)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x696D720)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x696D040)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x696D5F0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x696D420)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x696CD90)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696D810)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x696D200)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x696D050)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x696D570)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x696D410)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x696D440)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x696D280)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x696D5B0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x696D860)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x696CEA0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x696CCE0)

namespace Proto
{
	inline static constexpr unsigned int UpdateJellyItemBuffExpiredNotify_TypeDefinitionIndex = 32397;

	class UpdateJellyItemBuffExpiredNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateJellyItemBuffExpiredNotify_TypeDefinitionIndex)->GetStaticField(0x18518, 2);
		}
		::System::UInt32 itemConfigId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 targetGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateJellyItemBuffExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY__CCTOR_OFFSET))();
		}

		::Proto::UpdateJellyItemBuffExpiredNotify* Clone()
		{
			return ((::Proto::UpdateJellyItemBuffExpiredNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UpdateJellyItemBuffExpiredNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateJellyItemBuffExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::UpdateJellyItemBuffExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::UpdateJellyItemBuffExpiredNotify* CreateInstance()
		{
			return ((::Proto::UpdateJellyItemBuffExpiredNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateJellyItemBuffExpiredNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateJellyItemBuffExpiredNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateJellyItemBuffExpiredNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
