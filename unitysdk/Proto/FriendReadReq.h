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

#define PROTO_FRIENDREADREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C574C0)
#define PROTO_FRIENDREADREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C574D0)
#define PROTO_FRIENDREADREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C575B0)
#define PROTO_FRIENDREADREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C57130)
#define PROTO_FRIENDREADREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C57750)
#define PROTO_FRIENDREADREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C57080)
#define PROTO_FRIENDREADREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C57800)
#define PROTO_FRIENDREADREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C572D0)
#define PROTO_FRIENDREADREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C57640)
#define PROTO_FRIENDREADREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7C57950)
#define PROTO_FRIENDREADREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C57940)
#define PROTO_FRIENDREADREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C57810)
#define PROTO_FRIENDREADREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C56F80)
#define PROTO_FRIENDREADREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C57440)
#define PROTO_FRIENDREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C57550)
#define PROTO_FRIENDREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C57960)
#define PROTO_FRIENDREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C57290)
#define PROTO_FRIENDREADREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7C57120)
#define PROTO_FRIENDREADREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C573F0)
#define PROTO_FRIENDREADREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C57490)
#define PROTO_FRIENDREADREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C57680)
#define PROTO_FRIENDREADREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C57250)
#define PROTO_FRIENDREADREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C57420)

namespace Proto
{
	inline static constexpr unsigned int FriendReadReq_TypeDefinitionIndex = 38432;

	class FriendReadReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendReadReq_TypeDefinitionIndex)->GetStaticField(0x1ED50, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FriendReadReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendReadReq* Clone()
		{
			return ((::Proto::FriendReadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendReadReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendReadReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FriendReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::FriendReadReq* CreateInstance()
		{
			return ((::Proto::FriendReadReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FriendReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FriendReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
