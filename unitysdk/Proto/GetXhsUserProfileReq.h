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

#define PROTO_GETXHSUSERPROFILEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61EE740)
#define PROTO_GETXHSUSERPROFILEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61EE940)
#define PROTO_GETXHSUSERPROFILEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x61EE500)
#define PROTO_GETXHSUSERPROFILEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x61EE5B0)
#define PROTO_GETXHSUSERPROFILEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EE780)
#define PROTO_GETXHSUSERPROFILEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61EE210)
#define PROTO_GETXHSUSERPROFILEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x61EE5A0)
#define PROTO_GETXHSUSERPROFILEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EE2F0)
#define PROTO_GETXHSUSERPROFILEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61EE0D0)
#define PROTO_GETXHSUSERPROFILEREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x61EE590)
#define PROTO_GETXHSUSERPROFILEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61EE480)
#define PROTO_GETXHSUSERPROFILEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EDFA0)
#define PROTO_GETXHSUSERPROFILEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61EE110)
#define PROTO_GETXHSUSERPROFILEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EE430)
#define PROTO_GETXHSUSERPROFILEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EE490)
#define PROTO_GETXHSUSERPROFILEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61EE830)
#define PROTO_GETXHSUSERPROFILEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EE2B0)
#define PROTO_GETXHSUSERPROFILEREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x61EE4F0)
#define PROTO_GETXHSUSERPROFILEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61EE750)
#define PROTO_GETXHSUSERPROFILEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x61EE710)
#define PROTO_GETXHSUSERPROFILEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EE9C0)
#define PROTO_GETXHSUSERPROFILEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61EE6D0)
#define PROTO_GETXHSUSERPROFILEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x61EE410)

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserProfileReq_TypeDefinitionIndex = 26001;

	class GetXhsUserProfileReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserProfileReq_TypeDefinitionIndex)->GetStaticField(0x11558, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetXhsUserProfileReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::GetXhsUserProfileReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsUserProfileReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsUserProfileReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::GetXhsUserProfileReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsUserProfileReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::GetXhsUserProfileReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsUserProfileReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GetXhsUserProfileReq* Clone()
		{
			return ((::Proto::GetXhsUserProfileReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::GetXhsUserProfileReq* CreateInstance()
		{
			return ((::Proto::GetXhsUserProfileReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
