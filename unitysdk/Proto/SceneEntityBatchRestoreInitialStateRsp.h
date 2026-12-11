#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneEntityBatchRestoreInitialStateReq; }
namespace System { class String; }

#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE8240)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE88F0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE7F30)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE8860)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE8070)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE7D50)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE82C0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE8630)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE7CA0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6DE8750)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DE8130)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE8580)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE8450)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE8250)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE7D00)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE8A00)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE82D0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE89C0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6DE8120)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DE8620)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE8830)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE8210)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE8140)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE8760)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE7CE0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityBatchRestoreInitialStateRsp_TypeDefinitionIndex = 34580;

	class SceneEntityBatchRestoreInitialStateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityBatchRestoreInitialStateRsp_TypeDefinitionIndex)->GetStaticField(0x1B288, 2);
		}
		::Proto::SceneEntityBatchRestoreInitialStateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneEntityBatchRestoreInitialStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityBatchRestoreInitialStateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityBatchRestoreInitialStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityBatchRestoreInitialStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneEntityBatchRestoreInitialStateRsp* CreateInstance()
		{
			return ((::Proto::SceneEntityBatchRestoreInitialStateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Req(::Proto::SceneEntityBatchRestoreInitialStateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEntityBatchRestoreInitialStateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneEntityBatchRestoreInitialStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneEntityBatchRestoreInitialStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneEntityBatchRestoreInitialStateReq* get_Req()
		{
			return ((::Proto::SceneEntityBatchRestoreInitialStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneEntityBatchRestoreInitialStateRsp* Clone()
		{
			return ((::Proto::SceneEntityBatchRestoreInitialStateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
