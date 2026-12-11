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

#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA1760)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA1970)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CA1BC0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CA1C50)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA18A0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CA1E50)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA1E40)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA1AA0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA19F0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7CA1EF0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CA1770)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA16C0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CA1D50)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA1930)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA20B0)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA1F00)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA1A60)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7CA1E30)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA1A30)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CA1730)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA2010)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CA1710)
#define PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA16D0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerQueryMainlandPermissionReq_TypeDefinitionIndex = 38555;

	class SocialPlayerQueryMainlandPermissionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerQueryMainlandPermissionReq_TypeDefinitionIndex)->GetStaticField(0x1EFE8, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor(::Proto::SocialPlayerQueryMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SocialPlayerQueryMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SocialPlayerQueryMainlandPermissionReq* CreateInstance()
		{
			return ((::Proto::SocialPlayerQueryMainlandPermissionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SocialPlayerQueryMainlandPermissionReq* Clone()
		{
			return ((::Proto::SocialPlayerQueryMainlandPermissionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SocialPlayerQueryMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialPlayerQueryMainlandPermissionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerQueryMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerQueryMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerQueryMainlandPermissionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerQueryMainlandPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERQUERYMAINLANDPERMISSIONREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
