#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSceneCompData; }
namespace System { class String; }

#define PROTO_WORLDSCENECOMPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6757880)
#define PROTO_WORLDSCENECOMPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6757AF0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6757470)
#define PROTO_WORLDSCENECOMPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6757FC0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67583F0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67572E0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67582B0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x67584A0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6757C80)
#define PROTO_WORLDSCENECOMPDATANOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6757890)
#define PROTO_WORLDSCENECOMPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67582C0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6757FB0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6757DA0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67578A0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67580B0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6758300)
#define PROTO_WORLDSCENECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6757990)
#define PROTO_WORLDSCENECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6757590)
#define PROTO_WORLDSCENECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6758350)
#define PROTO_WORLDSCENECOMPDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x67572D0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x67572C0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6757ED0)
#define PROTO_WORLDSCENECOMPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6758390)
#define PROTO_WORLDSCENECOMPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x67583C0)
#define PROTO_WORLDSCENECOMPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6757EE0)
#define PROTO_WORLDSCENECOMPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6757860)
#define PROTO_WORLDSCENECOMPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67577D0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneCompDataNotify_TypeDefinitionIndex = 31432;

	class WorldSceneCompDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneCompDataNotify_TypeDefinitionIndex)->GetStaticField(0x16E98, 2);
		}
		::Proto::WorldSceneCompData* data_; // 0x20
		::System::UInt32 ownerUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 worldId_; // 0x30

		::System::Void _ctor(::Proto::WorldSceneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Data(::Proto::WorldSceneCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::Proto::WorldSceneCompDataNotify* Clone()
		{
			return ((::Proto::WorldSceneCompDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldSceneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneCompDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneCompDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldSceneCompDataNotify* CreateInstance()
		{
			return ((::Proto::WorldSceneCompDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WorldSceneCompData* get_Data()
		{
			return ((::Proto::WorldSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATANOTIFY_GET_DATA_OFFSET))(this);
		}
	};
}
