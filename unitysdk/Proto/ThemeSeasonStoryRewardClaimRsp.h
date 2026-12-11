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

#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A80290)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A800B0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A803A0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A80970)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A80B90)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A806B0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A801D0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_BPSTORYID_OFFSET UNITYSDK_OFFSET(0x6A802A0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A80430)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A80C90)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A80550)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A80580)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A802B0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A80A00)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A80C40)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A801E0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A807B0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A80B10)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_SET_BPSTORYID_OFFSET UNITYSDK_OFFSET(0x6A801C0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A80B80)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A80B50)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A80260)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A802D0)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A80760)
#define PROTO_THEMESEASONSTORYREWARDCLAIMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A80560)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonStoryRewardClaimRsp_TypeDefinitionIndex = 33121;

	class ThemeSeasonStoryRewardClaimRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonStoryRewardClaimRsp_TypeDefinitionIndex)->GetStaticField(0x19060, 2);
		}
		::System::UInt32 bpStoryId_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ThemeSeasonStoryRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BpStoryId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_SET_BPSTORYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ThemeSeasonStoryRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BpStoryId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_BPSTORYID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ThemeSeasonStoryRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonStoryRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ThemeSeasonStoryRewardClaimRsp* Clone()
		{
			return ((::Proto::ThemeSeasonStoryRewardClaimRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ThemeSeasonStoryRewardClaimRsp* CreateInstance()
		{
			return ((::Proto::ThemeSeasonStoryRewardClaimRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonStoryRewardClaimRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonStoryRewardClaimRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ThemeSeasonStoryRewardClaimRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonStoryRewardClaimRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONSTORYREWARDCLAIMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
