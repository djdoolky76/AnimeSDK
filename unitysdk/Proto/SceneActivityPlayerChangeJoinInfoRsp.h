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

#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63FB150)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63FBB70)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x63FB170)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x63FB290)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63FBC90)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63FB630)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63FBC80)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x63FB160)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FBA50)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63FB720)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63FB710)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63FB4F0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63FB480)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63FB320)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63FB4A0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63FB200)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63FB850)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FBA10)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x63FB280)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63FB620)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63FB6E0)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63FB120)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63FB780)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63FB760)
#define PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63FB430)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerChangeJoinInfoRsp_TypeDefinitionIndex = 29509;

	class SceneActivityPlayerChangeJoinInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerChangeJoinInfoRsp_TypeDefinitionIndex)->GetStaticField(0x13FE0, 2);
		}
		::System::UInt32 activityId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::SceneActivityPlayerChangeJoinInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneActivityPlayerChangeJoinInfoRsp* Clone()
		{
			return ((::Proto::SceneActivityPlayerChangeJoinInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerChangeJoinInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerChangeJoinInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerChangeJoinInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerChangeJoinInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerChangeJoinInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerChangeJoinInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerChangeJoinInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneActivityPlayerChangeJoinInfoRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerChangeJoinInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCHANGEJOININFORSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
