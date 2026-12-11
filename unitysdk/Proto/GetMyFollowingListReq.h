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

#define PROTO_GETMYFOLLOWINGLISTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7126A50)
#define PROTO_GETMYFOLLOWINGLISTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7126DA0)
#define PROTO_GETMYFOLLOWINGLISTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7126EA0)
#define PROTO_GETMYFOLLOWINGLISTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7126AA0)
#define PROTO_GETMYFOLLOWINGLISTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7126B40)
#define PROTO_GETMYFOLLOWINGLISTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7126990)
#define PROTO_GETMYFOLLOWINGLISTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7127080)
#define PROTO_GETMYFOLLOWINGLISTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71264D0)
#define PROTO_GETMYFOLLOWINGLISTREQ_GET_PAGE_OFFSET UNITYSDK_OFFSET(0x7126B30)
#define PROTO_GETMYFOLLOWINGLISTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7126840)
#define PROTO_GETMYFOLLOWINGLISTREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7126A90)
#define PROTO_GETMYFOLLOWINGLISTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7127060)
#define PROTO_GETMYFOLLOWINGLISTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7126F30)
#define PROTO_GETMYFOLLOWINGLISTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7126880)
#define PROTO_GETMYFOLLOWINGLISTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71267F0)
#define PROTO_GETMYFOLLOWINGLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71266A0)
#define PROTO_GETMYFOLLOWINGLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7126BF0)
#define PROTO_GETMYFOLLOWINGLISTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7126490)
#define PROTO_GETMYFOLLOWINGLISTREQ_SET_PAGE_OFFSET UNITYSDK_OFFSET(0x7126620)
#define PROTO_GETMYFOLLOWINGLISTREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7126A40)
#define PROTO_GETMYFOLLOWINGLISTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71265F0)
#define PROTO_GETMYFOLLOWINGLISTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7126A60)
#define PROTO_GETMYFOLLOWINGLISTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7126720)
#define PROTO_GETMYFOLLOWINGLISTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7126680)
#define PROTO_GETMYFOLLOWINGLISTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7126630)

namespace Proto
{
	inline static constexpr unsigned int GetMyFollowingListReq_TypeDefinitionIndex = 35983;

	class GetMyFollowingListReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowingListReq_TypeDefinitionIndex)->GetStaticField(0x1CD00, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::UInt32 page_; // 0x24

		::System::Void _ctor(::Proto::GetMyFollowingListReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Page(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_SET_PAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyFollowingListReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyFollowingListReq*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::GetMyFollowingListReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListReq*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_GET_TARGETUID_OFFSET))(this);
		}

		::Proto::GetMyFollowingListReq* Clone()
		{
			return ((::Proto::GetMyFollowingListReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Page()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_GET_PAGE_OFFSET))(this);
		}

		static ::Proto::GetMyFollowingListReq* CreateInstance()
		{
			return ((::Proto::GetMyFollowingListReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::GetMyFollowingListReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::GetMyFollowingListReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFollowingListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::GetMyFollowingListReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyFollowingListReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
