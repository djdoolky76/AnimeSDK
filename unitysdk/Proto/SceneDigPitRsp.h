#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace Proto { class SceneDigPitReq; }
namespace System { class String; }

#define PROTO_SCENEDIGPITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8206420)
#define PROTO_SCENEDIGPITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8207120)
#define PROTO_SCENEDIGPITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8206970)
#define PROTO_SCENEDIGPITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8206E50)
#define PROTO_SCENEDIGPITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82065A0)
#define PROTO_SCENEDIGPITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8206850)
#define PROTO_SCENEDIGPITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8206430)
#define PROTO_SCENEDIGPITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8206480)
#define PROTO_SCENEDIGPITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8206E10)
#define PROTO_SCENEDIGPITRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x8206DF0)
#define PROTO_SCENEDIGPITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8206C60)
#define PROTO_SCENEDIGPITRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x8206DD0)
#define PROTO_SCENEDIGPITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8207230)
#define PROTO_SCENEDIGPITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8206C70)
#define PROTO_SCENEDIGPITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82066C0)
#define PROTO_SCENEDIGPITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8206650)
#define PROTO_SCENEDIGPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8206B40)
#define PROTO_SCENEDIGPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8207440)
#define PROTO_SCENEDIGPITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8206440)
#define PROTO_SCENEDIGPITRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x8206DE0)
#define PROTO_SCENEDIGPITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8206E00)
#define PROTO_SCENEDIGPITRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x8207220)
#define PROTO_SCENEDIGPITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8206DA0)
#define PROTO_SCENEDIGPITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82063F0)
#define PROTO_SCENEDIGPITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8207370)
#define PROTO_SCENEDIGPITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8206FE0)
#define PROTO_SCENEDIGPITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x82066A0)

namespace Proto
{
	inline static constexpr unsigned int SceneDigPitRsp_TypeDefinitionIndex = 28300;

	class SceneDigPitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneDigPitRsp_TypeDefinitionIndex)->GetStaticField(0x1A3F8, 2);
		}
		::Proto::SceneDigPitReq* req_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneDigPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneDigPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneDigPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneDigPitRsp* CreateInstance()
		{
			return ((::Proto::SceneDigPitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneDigPitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SceneDigPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::SceneDigPitReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneDigPitReq* get_Req()
		{
			return ((::Proto::SceneDigPitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneDigPitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneDigPitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneDigPitRsp* Clone()
		{
			return ((::Proto::SceneDigPitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneDigPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
