#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldTempCloseVisitReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72BF140)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72BFD10)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72BF310)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72BFC20)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72BF860)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72BF5E0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BF130)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72BF150)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_KICKOUTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x72BFD00)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72BFB70)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x72BFB60)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x72BFBB0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72BF6B0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72BF470)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72BF4D0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72BF810)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72BF270)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72BF910)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72BFBC0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_SET_KICKOUTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x72BFC00)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x72BFC10)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x72BFB50)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72BF4A0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72BF7E0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72BF3A0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72BFCB0)
#define PROTO_WORLDTEMPCLOSEVISITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72BF690)

namespace Proto
{
	inline static constexpr unsigned int WorldTempCloseVisitNotify_TypeDefinitionIndex = 36919;

	class WorldTempCloseVisitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTempCloseVisitNotify_TypeDefinitionIndex)->GetStaticField(0x1D7B0, 2);
		}
		::System::UInt32 kickoutCountdown_; // 0x20
		::Proto::WorldTempCloseVisitReason reason_; // 0x24
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldTempCloseVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WorldTempCloseVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTempCloseVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::WorldTempCloseVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldTempCloseVisitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTempCloseVisitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTempCloseVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WorldTempCloseVisitNotify* CreateInstance()
		{
			return ((::Proto::WorldTempCloseVisitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldTempCloseVisitReason get_Reason()
		{
			return ((::Proto::WorldTempCloseVisitReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTempCloseVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_KickoutCountdown(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_SET_KICKOUTCOUNTDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reason(::Proto::WorldTempCloseVisitReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReason))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldTempCloseVisitNotify* Clone()
		{
			return ((::Proto::WorldTempCloseVisitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_KickoutCountdown()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_GET_KICKOUTCOUNTDOWN_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
