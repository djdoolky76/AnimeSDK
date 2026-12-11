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

#define PROTO_SOCIALGOPLAYERMAINLANDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x822E680)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x822E7E0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x822E750)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x822E550)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822EAC0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x822E320)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x822E0E0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822E3C0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x822EA40)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x822E710)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x822E540)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x822E0F0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x822E220)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822E6C0)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x822E080)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x822E860)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822EA80)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x822E670)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x822E690)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x822E720)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x822E970)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x822E520)
#define PROTO_SOCIALGOPLAYERMAINLANDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x822E4E0)

namespace Proto
{
	inline static constexpr unsigned int SocialGoPlayerMainlandReq_TypeDefinitionIndex = 28390;

	class SocialGoPlayerMainlandReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGoPlayerMainlandReq_TypeDefinitionIndex)->GetStaticField(0x20730, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor(::Proto::SocialGoPlayerMainlandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SocialGoPlayerMainlandReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGoPlayerMainlandReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SocialGoPlayerMainlandReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SocialGoPlayerMainlandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SocialGoPlayerMainlandReq* Clone()
		{
			return ((::Proto::SocialGoPlayerMainlandReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGoPlayerMainlandReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGoPlayerMainlandReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGoPlayerMainlandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SocialGoPlayerMainlandReq* CreateInstance()
		{
			return ((::Proto::SocialGoPlayerMainlandReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
