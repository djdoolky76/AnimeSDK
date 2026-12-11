#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldTransportAnchorCompData; }
namespace System { class String; }

#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71542A0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7154720)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7154AB0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7154E30)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7154170)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71544B0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7154150)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7154AA0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7154980)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7154710)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7154BD0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7154CF0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7154D00)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71548C0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71542B0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7154220)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7154C10)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7153E30)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7154940)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7154F20)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x71548B0)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7154160)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7154120)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7154270)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7154640)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7154100)
#define PROTO_WORLDTRANSPORTANCHORDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7154070)

namespace Proto
{
	inline static constexpr unsigned int WorldTransportAnchorDataNotify_TypeDefinitionIndex = 36089;

	class WorldTransportAnchorDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTransportAnchorDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CD78, 2);
		}
		::Proto::WorldTransportAnchorCompData* data_; // 0x20
		::System::UInt64 worldId_; // 0x28
		::System::UInt32 ownerUid_; // 0x30

		::System::Void _ctor(::Proto::WorldTransportAnchorDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldTransportAnchorDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTransportAnchorDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldTransportAnchorDataNotify* CreateInstance()
		{
			return ((::Proto::WorldTransportAnchorDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldTransportAnchorDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldTransportAnchorDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTransportAnchorDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTransportAnchorDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldTransportAnchorCompData* get_Data()
		{
			return ((::Proto::WorldTransportAnchorCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTransportAnchorDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldTransportAnchorDataNotify* Clone()
		{
			return ((::Proto::WorldTransportAnchorDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Data(::Proto::WorldTransportAnchorCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
