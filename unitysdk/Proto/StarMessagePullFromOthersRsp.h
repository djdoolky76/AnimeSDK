#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessagePullFromOthersReq; }
namespace System { class String; }

#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F5EC70)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F5EDF0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F5F130)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F5F440)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F5F270)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F5E960)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F5EC80)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F5ECD0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F5F5D0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7F5E8E0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F5EFF0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F5F550)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F5F000)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F5E8F0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F5F320)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F5EEC0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F5EAD0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F5EC90)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7F5EC60)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F5EC50)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F5EFC0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F5F520)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F5F370)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F5F4D0)
#define PROTO_STARMESSAGEPULLFROMOTHERSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F5EFA0)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePullFromOthersRsp_TypeDefinitionIndex = 39929;

	class StarMessagePullFromOthersRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePullFromOthersRsp_TypeDefinitionIndex)->GetStaticField(0x1E198, 2);
		}
		::Proto::StarMessagePullFromOthersReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessagePullFromOthersRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessagePullFromOthersReq* get_Req()
		{
			return ((::Proto::StarMessagePullFromOthersReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessagePullFromOthersRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Req(::Proto::StarMessagePullFromOthersReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarMessagePullFromOthersRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessagePullFromOthersRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarMessagePullFromOthersRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarMessagePullFromOthersRsp* CreateInstance()
		{
			return ((::Proto::StarMessagePullFromOthersRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StarMessagePullFromOthersRsp* Clone()
		{
			return ((::Proto::StarMessagePullFromOthersRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StarMessagePullFromOthersRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessagePullFromOthersRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessagePullFromOthersRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSRSP_GET_PARSER_OFFSET))();
		}
	};
}
