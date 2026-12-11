#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerVisitPermission; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7358FF0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7359410)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73599B0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7358BF0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73597C0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7359000)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7359530)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7358E90)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7359240)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_PERMISSION_OFFSET UNITYSDK_OFFSET(0x7358FB0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7359280)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73595F0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7359140)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7358C90)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7359540)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7359870)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7359290)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7359590)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_SET_PERMISSION_OFFSET UNITYSDK_OFFSET(0x73595D0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73595E0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73594E0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7358FC0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7359720)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7359510)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7358E40)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerQueryMainlandPermissionRsp_TypeDefinitionIndex = 27259;

	class SocialPlayerQueryMainlandPermissionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerQueryMainlandPermissionRsp_TypeDefinitionIndex)->GetStaticField(0x1DBA0, 2);
		}
		::Proto::PlayerVisitPermission* permission_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SocialPlayerQueryMainlandPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP__CCTOR_OFFSET))();
		}

		::Proto::SocialPlayerQueryMainlandPermissionRsp* Clone()
		{
			return ((::Proto::SocialPlayerQueryMainlandPermissionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerVisitPermission* get_Permission()
		{
			return ((::Proto::PlayerVisitPermission*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_PERMISSION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SocialPlayerQueryMainlandPermissionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerQueryMainlandPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialPlayerQueryMainlandPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerQueryMainlandPermissionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerQueryMainlandPermissionRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Permission(::Proto::PlayerVisitPermission* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitPermission*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_SET_PERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SocialPlayerQueryMainlandPermissionRsp* CreateInstance()
		{
			return ((::Proto::SocialPlayerQueryMainlandPermissionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerQueryMainlandPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
