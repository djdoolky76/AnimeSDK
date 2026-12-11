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

#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63AA530)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63AA180)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63A9EB0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63AA240)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63A9F50)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63A9E10)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63AA630)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63A9CD0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63AA460)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x63AA540)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63AA620)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63AA050)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63AA360)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63AA000)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63AA4A0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63AA640)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63A9C90)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x63A9F40)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63AA500)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63AA750)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63AA550)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63AA200)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63A9DF0)

namespace Proto
{
	inline static constexpr unsigned int ClaimSeasonDailyMissionRewardReq_TypeDefinitionIndex = 29323;

	class ClaimSeasonDailyMissionRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimSeasonDailyMissionRewardReq_TypeDefinitionIndex)->GetStaticField(0x12CA8, 2);
		}
		::System::UInt32 trackerId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ClaimSeasonDailyMissionRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ClaimSeasonDailyMissionRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ClaimSeasonDailyMissionRewardReq* CreateInstance()
		{
			return ((::Proto::ClaimSeasonDailyMissionRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ClaimSeasonDailyMissionRewardReq* Clone()
		{
			return ((::Proto::ClaimSeasonDailyMissionRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimSeasonDailyMissionRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimSeasonDailyMissionRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_GET_TRACKERID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ClaimSeasonDailyMissionRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ClaimSeasonDailyMissionRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ClaimSeasonDailyMissionRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
