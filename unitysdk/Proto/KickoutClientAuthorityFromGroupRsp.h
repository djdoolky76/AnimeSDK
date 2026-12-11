#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class KickoutClientAuthorityFromGroupReq; }
namespace System { class String; }

#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D698E0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D69B60)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D6A480)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D69D90)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D6A200)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D69E90)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D6A470)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D69C70)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D698F0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6D6A6E0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D69B50)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D6A3D0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D69930)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D69E20)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D6A2B0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D6A5F0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D6A070)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D69C30)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6D6A6D0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D6A1F0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D6A5C0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D698B0)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D6A300)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D69B30)
#define PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D69A60)

namespace Proto
{
	inline static constexpr unsigned int KickoutClientAuthorityFromGroupRsp_TypeDefinitionIndex = 26763;

	class KickoutClientAuthorityFromGroupRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(KickoutClientAuthorityFromGroupRsp_TypeDefinitionIndex)->GetStaticField(0x1A860, 2);
		}
		::Proto::KickoutClientAuthorityFromGroupReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::KickoutClientAuthorityFromGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::KickoutClientAuthorityFromGroupRsp* Clone()
		{
			return ((::Proto::KickoutClientAuthorityFromGroupRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::KickoutClientAuthorityFromGroupRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::KickoutClientAuthorityFromGroupRsp* CreateInstance()
		{
			return ((::Proto::KickoutClientAuthorityFromGroupRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::KickoutClientAuthorityFromGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::KickoutClientAuthorityFromGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::KickoutClientAuthorityFromGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::KickoutClientAuthorityFromGroupRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::KickoutClientAuthorityFromGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::KickoutClientAuthorityFromGroupReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KickoutClientAuthorityFromGroupReq*))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::KickoutClientAuthorityFromGroupReq* get_Req()
		{
			return ((::Proto::KickoutClientAuthorityFromGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KICKOUTCLIENTAUTHORITYFROMGROUPRSP_GET_REQ_OFFSET))(this);
		}
	};
}
