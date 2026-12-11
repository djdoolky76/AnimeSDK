#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ApplyEntityLockReq; }
namespace System { class String; }

#define PROTO_APPLYENTITYLOCKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F5F910)
#define PROTO_APPLYENTITYLOCKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F5FA30)
#define PROTO_APPLYENTITYLOCKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F5FB00)
#define PROTO_APPLYENTITYLOCKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F5FC40)
#define PROTO_APPLYENTITYLOCKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F5FF90)
#define PROTO_APPLYENTITYLOCKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F60050)
#define PROTO_APPLYENTITYLOCKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F60040)
#define PROTO_APPLYENTITYLOCKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F5F7F0)
#define PROTO_APPLYENTITYLOCKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F5FE10)
#define PROTO_APPLYENTITYLOCKRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7F5F7D0)
#define PROTO_APPLYENTITYLOCKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F60490)
#define PROTO_APPLYENTITYLOCKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F5FEA0)
#define PROTO_APPLYENTITYLOCKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F5F6A0)
#define PROTO_APPLYENTITYLOCKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F5FCD0)
#define PROTO_APPLYENTITYLOCKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F5FF40)
#define PROTO_APPLYENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F60230)
#define PROTO_APPLYENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F60310)
#define PROTO_APPLYENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F604A0)
#define PROTO_APPLYENTITYLOCKRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7F5F7E0)
#define PROTO_APPLYENTITYLOCKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F5F920)
#define PROTO_APPLYENTITYLOCKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F5FE70)
#define PROTO_APPLYENTITYLOCKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F5F930)
#define PROTO_APPLYENTITYLOCKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F5F960)
#define PROTO_APPLYENTITYLOCKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F5FE50)
#define PROTO_APPLYENTITYLOCKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F5FD40)

namespace Proto
{
	inline static constexpr unsigned int ApplyEntityLockRsp_TypeDefinitionIndex = 39933;

	class ApplyEntityLockRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyEntityLockRsp_TypeDefinitionIndex)->GetStaticField(0x1CDE0, 2);
		}
		::Proto::ApplyEntityLockReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ApplyEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ApplyEntityLockReq* get_Req()
		{
			return ((::Proto::ApplyEntityLockReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ApplyEntityLockReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ApplyEntityLockRsp* Clone()
		{
			return ((::Proto::ApplyEntityLockRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ApplyEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyEntityLockRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyEntityLockRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ApplyEntityLockRsp* CreateInstance()
		{
			return ((::Proto::ApplyEntityLockRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ApplyEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ApplyEntityLockRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyEntityLockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
