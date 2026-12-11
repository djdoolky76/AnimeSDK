#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E143A0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E13CF0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E13B50)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E143C0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E142A0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E13A80)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E13A70)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E14740)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6E14B00)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_MOVEID_OFFSET UNITYSDK_OFFSET(0x6E14AC0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E14060)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6E14B20)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E143B0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E14990)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E140C0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E14510)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E14350)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E13E50)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E14B70)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E14880)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6E14870)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_MOVEID_OFFSET UNITYSDK_OFFSET(0x6E14B10)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6E14860)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6E14B30)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E14B40)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E14AD0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E148C0)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E14650)
#define PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E140A0)

namespace Proto
{
	inline static constexpr unsigned int SceneUpdatePlayerLocationNotify_TypeDefinitionIndex = 34688;

	class SceneUpdatePlayerLocationNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUpdatePlayerLocationNotify_TypeDefinitionIndex)->GetStaticField(0x19A08, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::WorldLocationData* location_; // 0x28
		::System::UInt32 moveId_; // 0x30
		::System::UInt32 playerUid_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUpdatePlayerLocationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUpdatePlayerLocationNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneUpdatePlayerLocationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUpdatePlayerLocationNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUpdatePlayerLocationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUpdatePlayerLocationNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneUpdatePlayerLocationNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUpdatePlayerLocationNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUpdatePlayerLocationNotify* CreateInstance()
		{
			return ((::Proto::SceneUpdatePlayerLocationNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::Proto::SceneUpdatePlayerLocationNotify* Clone()
		{
			return ((::Proto::SceneUpdatePlayerLocationNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MoveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_MOVEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUpdatePlayerLocationNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUpdatePlayerLocationNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_MoveId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_MOVEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneUpdatePlayerLocationNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUpdatePlayerLocationNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUPDATEPLAYERLOCATIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
