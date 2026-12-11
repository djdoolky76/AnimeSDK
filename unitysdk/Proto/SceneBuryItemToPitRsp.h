#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBuryItemToPitReq; }
namespace System { class String; }

#define PROTO_SCENEBURYITEMTOPITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62C6CB0)
#define PROTO_SCENEBURYITEMTOPITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62C63D0)
#define PROTO_SCENEBURYITEMTOPITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62C66A0)
#define PROTO_SCENEBURYITEMTOPITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62C67E0)
#define PROTO_SCENEBURYITEMTOPITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C6E80)
#define PROTO_SCENEBURYITEMTOPITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62C64A0)
#define PROTO_SCENEBURYITEMTOPITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C6AA0)
#define PROTO_SCENEBURYITEMTOPITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C6D50)
#define PROTO_SCENEBURYITEMTOPITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62C6CD0)
#define PROTO_SCENEBURYITEMTOPITRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x62C6CC0)
#define PROTO_SCENEBURYITEMTOPITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62C6FA0)
#define PROTO_SCENEBURYITEMTOPITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62C6FF0)
#define PROTO_SCENEBURYITEMTOPITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C6AB0)
#define PROTO_SCENEBURYITEMTOPITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62C6870)
#define PROTO_SCENEBURYITEMTOPITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C6F30)
#define PROTO_SCENEBURYITEMTOPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C69C0)
#define PROTO_SCENEBURYITEMTOPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62C70C0)
#define PROTO_SCENEBURYITEMTOPITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C6D10)
#define PROTO_SCENEBURYITEMTOPITRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x62C6FE0)
#define PROTO_SCENEBURYITEMTOPITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62C6E70)
#define PROTO_SCENEBURYITEMTOPITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62C6FB0)
#define PROTO_SCENEBURYITEMTOPITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62C7240)
#define PROTO_SCENEBURYITEMTOPITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C6BE0)
#define PROTO_SCENEBURYITEMTOPITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62C68E0)
#define PROTO_SCENEBURYITEMTOPITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62C6F80)

namespace Proto
{
	inline static constexpr unsigned int SceneBuryItemToPitRsp_TypeDefinitionIndex = 26456;

	class SceneBuryItemToPitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBuryItemToPitRsp_TypeDefinitionIndex)->GetStaticField(0x12408, 2);
		}
		::Proto::SceneBuryItemToPitReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneBuryItemToPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBuryItemToPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneBuryItemToPitRsp* Clone()
		{
			return ((::Proto::SceneBuryItemToPitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneBuryItemToPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBuryItemToPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneBuryItemToPitReq* get_Req()
		{
			return ((::Proto::SceneBuryItemToPitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneBuryItemToPitRsp* CreateInstance()
		{
			return ((::Proto::SceneBuryItemToPitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::SceneBuryItemToPitReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBuryItemToPitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBuryItemToPitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneBuryItemToPitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::SceneBuryItemToPitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
