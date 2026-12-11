#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateAvatarDataReq; }
namespace System { class String; }

#define PROTO_UPDATEAVATARDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C77B70)
#define PROTO_UPDATEAVATARDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C783D0)
#define PROTO_UPDATEAVATARDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C78290)
#define PROTO_UPDATEAVATARDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C78580)
#define PROTO_UPDATEAVATARDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C780B0)
#define PROTO_UPDATEAVATARDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C77ED0)
#define PROTO_UPDATEAVATARDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C77B20)
#define PROTO_UPDATEAVATARDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C77A00)
#define PROTO_UPDATEAVATARDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C77CC0)
#define PROTO_UPDATEAVATARDATARSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6C784A0)
#define PROTO_UPDATEAVATARDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C77B30)
#define PROTO_UPDATEAVATARDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C78180)
#define PROTO_UPDATEAVATARDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C77D30)
#define PROTO_UPDATEAVATARDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C77E60)
#define PROTO_UPDATEAVATARDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C77B80)
#define PROTO_UPDATEAVATARDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C78610)
#define PROTO_UPDATEAVATARDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C77840)
#define PROTO_UPDATEAVATARDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C779C0)
#define PROTO_UPDATEAVATARDATARSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6C77BD0)
#define PROTO_UPDATEAVATARDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C77CB0)
#define PROTO_UPDATEAVATARDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C77D00)
#define PROTO_UPDATEAVATARDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C77B40)
#define PROTO_UPDATEAVATARDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C77BE0)
#define PROTO_UPDATEAVATARDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C78160)
#define PROTO_UPDATEAVATARDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C784B0)

namespace Proto
{
	inline static constexpr unsigned int UpdateAvatarDataRsp_TypeDefinitionIndex = 34006;

	class UpdateAvatarDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateAvatarDataRsp_TypeDefinitionIndex)->GetStaticField(0x1A010, 2);
		}
		::Proto::UpdateAvatarDataReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateAvatarDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAvatarDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateAvatarDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateAvatarDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateAvatarDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateAvatarDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::UpdateAvatarDataReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAvatarDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateAvatarDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAvatarDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::UpdateAvatarDataRsp* CreateInstance()
		{
			return ((::Proto::UpdateAvatarDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UpdateAvatarDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAvatarDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::UpdateAvatarDataReq* get_Req()
		{
			return ((::Proto::UpdateAvatarDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateAvatarDataRsp* Clone()
		{
			return ((::Proto::UpdateAvatarDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateAvatarDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAvatarDataRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
