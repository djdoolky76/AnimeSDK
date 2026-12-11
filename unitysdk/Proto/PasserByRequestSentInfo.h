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

#define PROTO_PASSERBYREQUESTSENTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x824C2B0)
#define PROTO_PASSERBYREQUESTSENTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x824C660)
#define PROTO_PASSERBYREQUESTSENTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x824C0E0)
#define PROTO_PASSERBYREQUESTSENTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x824CCB0)
#define PROTO_PASSERBYREQUESTSENTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824C180)
#define PROTO_PASSERBYREQUESTSENTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x824C010)
#define PROTO_PASSERBYREQUESTSENTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x824C650)
#define PROTO_PASSERBYREQUESTSENTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824C530)
#define PROTO_PASSERBYREQUESTSENTINFO_GET_LASTSENTTIME_OFFSET UNITYSDK_OFFSET(0x824C9A0)
#define PROTO_PASSERBYREQUESTSENTINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x824CB60)
#define PROTO_PASSERBYREQUESTSENTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x824BFD0)
#define PROTO_PASSERBYREQUESTSENTINFO_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x824CB70)
#define PROTO_PASSERBYREQUESTSENTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x824CB80)
#define PROTO_PASSERBYREQUESTSENTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x824C860)
#define PROTO_PASSERBYREQUESTSENTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x824C730)
#define PROTO_PASSERBYREQUESTSENTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824C230)
#define PROTO_PASSERBYREQUESTSENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x824CA20)
#define PROTO_PASSERBYREQUESTSENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x824C2C0)
#define PROTO_PASSERBYREQUESTSENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824C4F0)
#define PROTO_PASSERBYREQUESTSENTINFO_SET_LASTSENTTIME_OFFSET UNITYSDK_OFFSET(0x824C2A0)
#define PROTO_PASSERBYREQUESTSENTINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x824BF80)
#define PROTO_PASSERBYREQUESTSENTINFO_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x824CA10)
#define PROTO_PASSERBYREQUESTSENTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x824CB30)
#define PROTO_PASSERBYREQUESTSENTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x824C970)
#define PROTO_PASSERBYREQUESTSENTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x824C8A0)
#define PROTO_PASSERBYREQUESTSENTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x824C280)
#define PROTO_PASSERBYREQUESTSENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x824C9B0)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestSentInfo_TypeDefinitionIndex = 28445;

	class PasserByRequestSentInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestSentInfo_TypeDefinitionIndex)->GetStaticField(0x20F20, 2);
		}
		::System::String* nickname_; // 0x20
		::System::UInt32 targetUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 lastSentTime_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PasserByRequestSentInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestSentInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestSentInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestSentInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByRequestSentInfo* CreateInstance()
		{
			return ((::Proto::PasserByRequestSentInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestSentInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestSentInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LastSentTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_SET_LASTSENTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByRequestSentInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestSentInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserByRequestSentInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestSentInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::PasserByRequestSentInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestSentInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_LastSentTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_GET_LASTSENTTIME_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PasserByRequestSentInfo* Clone()
		{
			return ((::Proto::PasserByRequestSentInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO_CLONE_OFFSET))(this);
		}
	};
}
