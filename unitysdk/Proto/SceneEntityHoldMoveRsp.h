#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneEntityHoldMoveReq; }
namespace System { class String; }

#define PROTO_SCENEENTITYHOLDMOVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F1E30)
#define PROTO_SCENEENTITYHOLDMOVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F2670)
#define PROTO_SCENEENTITYHOLDMOVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F2AF0)
#define PROTO_SCENEENTITYHOLDMOVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69F2920)
#define PROTO_SCENEENTITYHOLDMOVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F2530)
#define PROTO_SCENEENTITYHOLDMOVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F2330)
#define PROTO_SCENEENTITYHOLDMOVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F2510)
#define PROTO_SCENEENTITYHOLDMOVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F20A0)
#define PROTO_SCENEENTITYHOLDMOVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F2630)
#define PROTO_SCENEENTITYHOLDMOVERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x69F2910)
#define PROTO_SCENEENTITYHOLDMOVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69F22B0)
#define PROTO_SCENEENTITYHOLDMOVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F27E0)
#define PROTO_SCENEENTITYHOLDMOVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F2740)
#define PROTO_SCENEENTITYHOLDMOVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F22C0)
#define PROTO_SCENEENTITYHOLDMOVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F25E0)
#define PROTO_SCENEENTITYHOLDMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F1E40)
#define PROTO_SCENEENTITYHOLDMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F1F20)
#define PROTO_SCENEENTITYHOLDMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F2AB0)
#define PROTO_SCENEENTITYHOLDMOVERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x69F2520)
#define PROTO_SCENEENTITYHOLDMOVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69F1DF0)
#define PROTO_SCENEENTITYHOLDMOVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F2A80)
#define PROTO_SCENEENTITYHOLDMOVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F1E00)
#define PROTO_SCENEENTITYHOLDMOVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F21E0)
#define PROTO_SCENEENTITYHOLDMOVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F29B0)
#define PROTO_SCENEENTITYHOLDMOVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69F21C0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityHoldMoveRsp_TypeDefinitionIndex = 32753;

	class SceneEntityHoldMoveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityHoldMoveRsp_TypeDefinitionIndex)->GetStaticField(0x18B28, 2);
		}
		::Proto::SceneEntityHoldMoveReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneEntityHoldMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEntityHoldMoveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneEntityHoldMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::SceneEntityHoldMoveReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneEntityHoldMoveRsp* CreateInstance()
		{
			return ((::Proto::SceneEntityHoldMoveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityHoldMoveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityHoldMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::SceneEntityHoldMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneEntityHoldMoveReq* get_Req()
		{
			return ((::Proto::SceneEntityHoldMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_GET_REQ_OFFSET))(this);
		}

		::Proto::SceneEntityHoldMoveRsp* Clone()
		{
			return ((::Proto::SceneEntityHoldMoveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityHoldMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
