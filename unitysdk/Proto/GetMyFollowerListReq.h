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

#define PROTO_GETMYFOLLOWERLISTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80300E0)
#define PROTO_GETMYFOLLOWERLISTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8030610)
#define PROTO_GETMYFOLLOWERLISTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80301E0)
#define PROTO_GETMYFOLLOWERLISTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x802FCD0)
#define PROTO_GETMYFOLLOWERLISTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8030270)
#define PROTO_GETMYFOLLOWERLISTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8030130)
#define PROTO_GETMYFOLLOWERLISTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8030710)
#define PROTO_GETMYFOLLOWERLISTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x802FBB0)
#define PROTO_GETMYFOLLOWERLISTREQ_GET_PAGE_OFFSET UNITYSDK_OFFSET(0x80303F0)
#define PROTO_GETMYFOLLOWERLISTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80300F0)
#define PROTO_GETMYFOLLOWERLISTREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x802FEC0)
#define PROTO_GETMYFOLLOWERLISTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8030750)
#define PROTO_GETMYFOLLOWERLISTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80304D0)
#define PROTO_GETMYFOLLOWERLISTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x802FD60)
#define PROTO_GETMYFOLLOWERLISTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8030320)
#define PROTO_GETMYFOLLOWERLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8030370)
#define PROTO_GETMYFOLLOWERLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x802FF30)
#define PROTO_GETMYFOLLOWERLISTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x802FB70)
#define PROTO_GETMYFOLLOWERLISTREQ_SET_PAGE_OFFSET UNITYSDK_OFFSET(0x802FEF0)
#define PROTO_GETMYFOLLOWERLISTREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x8030600)
#define PROTO_GETMYFOLLOWERLISTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x802FF00)
#define PROTO_GETMYFOLLOWERLISTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8030720)
#define PROTO_GETMYFOLLOWERLISTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8030400)
#define PROTO_GETMYFOLLOWERLISTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x802FE70)
#define PROTO_GETMYFOLLOWERLISTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x802FED0)

namespace Proto
{
	inline static constexpr unsigned int GetMyFollowerListReq_TypeDefinitionIndex = 40447;

	class GetMyFollowerListReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowerListReq_TypeDefinitionIndex)->GetStaticField(0x20630, 2);
		}
		::System::UInt32 page_; // 0x20
		::System::UInt32 targetUid_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetMyFollowerListReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GetMyFollowerListReq* Clone()
		{
			return ((::Proto::GetMyFollowerListReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void set_Page(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_SET_PAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetMyFollowerListReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::GetMyFollowerListReq* CreateInstance()
		{
			return ((::Proto::GetMyFollowerListReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Page()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_GET_PAGE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyFollowerListReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyFollowerListReq*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GetMyFollowerListReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyFollowerListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GetMyFollowerListReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListReq*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::GetMyFollowerListReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowerListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWERLISTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
