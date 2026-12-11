#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ReleaseEntityLockReq; }
namespace System { class String; }

#define PROTO_RELEASEENTITYLOCKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7168E90)
#define PROTO_RELEASEENTITYLOCKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71686C0)
#define PROTO_RELEASEENTITYLOCKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71683F0)
#define PROTO_RELEASEENTITYLOCKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7168870)
#define PROTO_RELEASEENTITYLOCKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7168B30)
#define PROTO_RELEASEENTITYLOCKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71689C0)
#define PROTO_RELEASEENTITYLOCKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7168E00)
#define PROTO_RELEASEENTITYLOCKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71682A0)
#define PROTO_RELEASEENTITYLOCKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7168E20)
#define PROTO_RELEASEENTITYLOCKRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x71683E0)
#define PROTO_RELEASEENTITYLOCKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7168E10)
#define PROTO_RELEASEENTITYLOCKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7168D60)
#define PROTO_RELEASEENTITYLOCKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7168C30)
#define PROTO_RELEASEENTITYLOCKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7168900)
#define PROTO_RELEASEENTITYLOCKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7168BE0)
#define PROTO_RELEASEENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7168EA0)
#define PROTO_RELEASEENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7168530)
#define PROTO_RELEASEENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7168260)
#define PROTO_RELEASEENTITYLOCKRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7168790)
#define PROTO_RELEASEENTITYLOCKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71686B0)
#define PROTO_RELEASEENTITYLOCKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7168E60)
#define PROTO_RELEASEENTITYLOCKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7168F80)
#define PROTO_RELEASEENTITYLOCKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71687A0)
#define PROTO_RELEASEENTITYLOCKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7168970)
#define PROTO_RELEASEENTITYLOCKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71683C0)

namespace Proto
{
	inline static constexpr unsigned int ReleaseEntityLockRsp_TypeDefinitionIndex = 36150;

	class ReleaseEntityLockRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReleaseEntityLockRsp_TypeDefinitionIndex)->GetStaticField(0x1CD40, 2);
		}
		::Proto::ReleaseEntityLockReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReleaseEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ReleaseEntityLockReq* get_Req()
		{
			return ((::Proto::ReleaseEntityLockReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ReleaseEntityLockReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReleaseEntityLockRsp* Clone()
		{
			return ((::Proto::ReleaseEntityLockRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReleaseEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReleaseEntityLockRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockRsp*&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ReleaseEntityLockRsp* CreateInstance()
		{
			return ((::Proto::ReleaseEntityLockRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ReleaseEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReleaseEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReleaseEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ReleaseEntityLockRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReleaseEntityLockRsp*&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
