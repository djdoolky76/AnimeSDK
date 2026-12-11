#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateNpcShareStateDataReq; }
namespace System { class String; }

#define PROTO_UPDATENPCSHARESTATEDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE6D30)
#define PROTO_UPDATENPCSHARESTATEDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CE7350)
#define PROTO_UPDATENPCSHARESTATEDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CE6BD0)
#define PROTO_UPDATENPCSHARESTATEDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE6D50)
#define PROTO_UPDATENPCSHARESTATEDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE7470)
#define PROTO_UPDATENPCSHARESTATEDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CE6EA0)
#define PROTO_UPDATENPCSHARESTATEDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE6D40)
#define PROTO_UPDATENPCSHARESTATEDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE6A60)
#define PROTO_UPDATENPCSHARESTATEDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CE6B90)
#define PROTO_UPDATENPCSHARESTATEDATARSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7CE7010)
#define PROTO_UPDATENPCSHARESTATEDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE7460)
#define PROTO_UPDATENPCSHARESTATEDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CE7020)
#define PROTO_UPDATENPCSHARESTATEDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE6950)
#define PROTO_UPDATENPCSHARESTATEDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CE6DE0)
#define PROTO_UPDATENPCSHARESTATEDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE7150)
#define PROTO_UPDATENPCSHARESTATEDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE7270)
#define PROTO_UPDATENPCSHARESTATEDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE67D0)
#define PROTO_UPDATENPCSHARESTATEDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE6A20)
#define PROTO_UPDATENPCSHARESTATEDATARSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7CE6B80)
#define PROTO_UPDATENPCSHARESTATEDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE7450)
#define PROTO_UPDATENPCSHARESTATEDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE69F0)
#define PROTO_UPDATENPCSHARESTATEDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CE7420)
#define PROTO_UPDATENPCSHARESTATEDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE71A0)
#define PROTO_UPDATENPCSHARESTATEDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CE6E50)
#define PROTO_UPDATENPCSHARESTATEDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE6D10)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcShareStateDataRsp_TypeDefinitionIndex = 38735;

	class UpdateNpcShareStateDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcShareStateDataRsp_TypeDefinitionIndex)->GetStaticField(0x14258, 2);
		}
		::Proto::UpdateNpcShareStateDataReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateNpcShareStateDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcShareStateDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::UpdateNpcShareStateDataReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateNpcShareStateDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcShareStateDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateNpcShareStateDataRsp* Clone()
		{
			return ((::Proto::UpdateNpcShareStateDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcShareStateDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateNpcShareStateDataReq* get_Req()
		{
			return ((::Proto::UpdateNpcShareStateDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcShareStateDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcShareStateDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::UpdateNpcShareStateDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::UpdateNpcShareStateDataRsp* CreateInstance()
		{
			return ((::Proto::UpdateNpcShareStateDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATARSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
