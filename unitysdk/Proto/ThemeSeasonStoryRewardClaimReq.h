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

#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA5960)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA60C0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CA5D00)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CA5E30)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA5970)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CA5D90)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA62F0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_GET_BPSTORYID_OFFSET UNITYSDK_OFFSET(0x7CA6440)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA5B70)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA62B0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CA6430)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA6300)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CA5F50)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA5A20)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA6140)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA61A0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA5C90)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_SET_BPSTORYID_OFFSET UNITYSDK_OFFSET(0x7CA5A90)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA6090)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CA5CD0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA5AA0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CA6050)
#define PROTO_THEMESEASONSTORYREWARDCLAIMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA5A70)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonStoryRewardClaimReq_TypeDefinitionIndex = 38565;

	class ThemeSeasonStoryRewardClaimReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonStoryRewardClaimReq_TypeDefinitionIndex)->GetStaticField(0x1D448, 2);
		}
		::System::UInt32 bpStoryId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ThemeSeasonStoryRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ThemeSeasonStoryRewardClaimReq* CreateInstance()
		{
			return ((::Proto::ThemeSeasonStoryRewardClaimReq*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BpStoryId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_SET_BPSTORYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonStoryRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ThemeSeasonStoryRewardClaimReq* Clone()
		{
			return ((::Proto::ThemeSeasonStoryRewardClaimReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ThemeSeasonStoryRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ThemeSeasonStoryRewardClaimReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonStoryRewardClaimReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonStoryRewardClaimReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ThemeSeasonStoryRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BpStoryId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMREQ_GET_BPSTORYID_OFFSET))(this);
		}
	};
}
