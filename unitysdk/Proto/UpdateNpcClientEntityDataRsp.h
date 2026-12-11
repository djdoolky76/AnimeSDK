#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateNpcClientEntityDataReq; }
namespace System { class String; }

#define PROTO_UPDATENPCCLIENTENTITYDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63FD950)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63FE460)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x63FE1B0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x63FE3C0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63FE2F0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63FDE50)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63FE670)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FE040)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63FDFC0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x63FE3B0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63FE3A0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63FE530)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63FD960)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63FDCA0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63FE160)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63FDA40)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63FD7D0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FE000)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x63FDC90)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x63FE660)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63FE2C0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63FDF90)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63FDBF0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63FDBD0)
#define PROTO_UPDATENPCCLIENTENTITYDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63FDB80)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcClientEntityDataRsp_TypeDefinitionIndex = 29521;

	class UpdateNpcClientEntityDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcClientEntityDataRsp_TypeDefinitionIndex)->GetStaticField(0x14360, 2);
		}
		::Proto::UpdateNpcClientEntityDataReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::UpdateNpcClientEntityDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcClientEntityDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::UpdateNpcClientEntityDataReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UpdateNpcClientEntityDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcClientEntityDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcClientEntityDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcClientEntityDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::UpdateNpcClientEntityDataRsp* CreateInstance()
		{
			return ((::Proto::UpdateNpcClientEntityDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::UpdateNpcClientEntityDataReq* get_Req()
		{
			return ((::Proto::UpdateNpcClientEntityDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_GET_REQ_OFFSET))(this);
		}

		::Proto::UpdateNpcClientEntityDataRsp* Clone()
		{
			return ((::Proto::UpdateNpcClientEntityDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateNpcClientEntityDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
