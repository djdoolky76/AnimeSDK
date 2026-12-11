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

#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6789A30)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67899A0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6789A70)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6789340)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6789C50)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6789860)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6789990)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67896F0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6789810)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_GET_PERMISSION_OFFSET UNITYSDK_OFFSET(0x6789850)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67895C0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67890F0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67893F0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67899E0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6789220)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6788F90)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67896B0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_SET_PERMISSION_OFFSET UNITYSDK_OFFSET(0x6789060)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6789590)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6789A40)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6789B80)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67890D0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6789070)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerUpdateMainlandPermissionReq_TypeDefinitionIndex = 31554;

	class SocialPlayerUpdateMainlandPermissionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerUpdateMainlandPermissionReq_TypeDefinitionIndex)->GetStaticField(0x16D10, 2);
		}
		::Proto::PlayerVisitPermission* permission_; // 0x20

		::System::Void _ctor(::Proto::SocialPlayerUpdateMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerUpdateMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Permission(::Proto::PlayerVisitPermission* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitPermission*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_SET_PERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SocialPlayerUpdateMainlandPermissionReq* Clone()
		{
			return ((::Proto::SocialPlayerUpdateMainlandPermissionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerUpdateMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerUpdateMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerVisitPermission* get_Permission()
		{
			return ((::Proto::PlayerVisitPermission*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_GET_PERMISSION_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerUpdateMainlandPermissionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerUpdateMainlandPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SocialPlayerUpdateMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerUpdateMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerUpdateMainlandPermissionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerUpdateMainlandPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerUpdateMainlandPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerUpdateMainlandPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SocialPlayerUpdateMainlandPermissionReq* CreateInstance()
		{
			return ((::Proto::SocialPlayerUpdateMainlandPermissionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
