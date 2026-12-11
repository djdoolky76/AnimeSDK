#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDPLAYERBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBFD70)
#define PROTO_WORLDPLAYERBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC0370)
#define PROTO_WORLDPLAYERBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC0130)
#define PROTO_WORLDPLAYERBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7FBFEC0)
#define PROTO_WORLDPLAYERBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBF750)
#define PROTO_WORLDPLAYERBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC0010)
#define PROTO_WORLDPLAYERBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC06B0)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7FBFEB0)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC0240)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x7FBFD30)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC0680)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FBFD10)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7FC0360)
#define PROTO_WORLDPLAYERBRIEFINFO_GET_TITLELIST_OFFSET UNITYSDK_OFFSET(0x7FC06C0)
#define PROTO_WORLDPLAYERBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FBFD80)
#define PROTO_WORLDPLAYERBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBF8C0)
#define PROTO_WORLDPLAYERBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FBFF10)
#define PROTO_WORLDPLAYERBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBF810)
#define PROTO_WORLDPLAYERBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC06D0)
#define PROTO_WORLDPLAYERBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBF980)
#define PROTO_WORLDPLAYERBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC0210)
#define PROTO_WORLDPLAYERBRIEFINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7FC0640)
#define PROTO_WORLDPLAYERBRIEFINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x7FBF930)
#define PROTO_WORLDPLAYERBRIEFINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FBFD00)
#define PROTO_WORLDPLAYERBRIEFINFO_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7FBFD20)
#define PROTO_WORLDPLAYERBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC0650)
#define PROTO_WORLDPLAYERBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FBFD40)
#define PROTO_WORLDPLAYERBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC0560)
#define PROTO_WORLDPLAYERBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FBFF60)
#define PROTO_WORLDPLAYERBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7FBF850)

namespace Proto
{
	inline static constexpr unsigned int WorldPlayerBriefInfo_TypeDefinitionIndex = 40158;

	class WorldPlayerBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldPlayerBriefInfo_TypeDefinitionIndex)->GetStaticField(0x15790, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_titleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldPlayerBriefInfo_TypeDefinitionIndex)->GetStaticField(0x15798, 2);
		}
		::System::String* nickName_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* titleList_; // 0x28
		::System::UInt32 sceneId_; // 0x30
		::System::UInt32 playerUid_; // 0x34
		::System::UInt32 avatarId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldPlayerBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldPlayerBriefInfo* CreateInstance()
		{
			return ((::Proto::WorldPlayerBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::WorldPlayerBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NickName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_NICKNAME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldPlayerBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldPlayerBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_AVATARID_OFFSET))(this);
		}

		::Proto::WorldPlayerBriefInfo* Clone()
		{
			return ((::Proto::WorldPlayerBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_NickName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldPlayerBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_SCENEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldPlayerBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WorldPlayerBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TitleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_GET_TITLELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
