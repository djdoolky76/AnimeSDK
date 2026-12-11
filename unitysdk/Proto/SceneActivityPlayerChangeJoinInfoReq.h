#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityJoinInfo; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81AA7C0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81AA380)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81AA230)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81AA9A0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AAE30)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81AA4B0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81AA780)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x81AA770)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81AA0D0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_JOININFO_OFFSET UNITYSDK_OFFSET(0x81AA370)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81AA1F0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81AAD40)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81AAB40)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81AA440)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AADE0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81AA690)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81AA7E0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81AAB00)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x81AA0C0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_SET_JOININFO_OFFSET UNITYSDK_OFFSET(0x81AA7D0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81AA950)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81AA790)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81AAC70)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81AAA30)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81AA980)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerChangeJoinInfoReq_TypeDefinitionIndex = 28075;

	class SceneActivityPlayerChangeJoinInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerChangeJoinInfoReq_TypeDefinitionIndex)->GetStaticField(0x20C98, 2);
		}
		::Proto::ActivityJoinInfo* joinInfo_; // 0x20
		::System::UInt32 activityId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerChangeJoinInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ__CCTOR_OFFSET))();
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ActivityJoinInfo* get_JoinInfo()
		{
			return ((::Proto::ActivityJoinInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_JOININFO_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerChangeJoinInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerChangeJoinInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_JoinInfo(::Proto::ActivityJoinInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityJoinInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_SET_JOININFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneActivityPlayerChangeJoinInfoReq* Clone()
		{
			return ((::Proto::SceneActivityPlayerChangeJoinInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityPlayerChangeJoinInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerChangeJoinInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerChangeJoinInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerChangeJoinInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneActivityPlayerChangeJoinInfoReq* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerChangeJoinInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFOREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
