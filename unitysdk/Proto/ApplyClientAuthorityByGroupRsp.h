#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ApplyClientAuthorityByGroupReq; }
namespace System { class String; }

#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62516A0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6251DF0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6251CB0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6251340)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62516B0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6251AD0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6251900)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6251550)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6251300)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6251EC0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6251AC0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62520A0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62517D0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62513D0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6251760)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6251ED0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6251910)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6251510)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6252090)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6252080)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6251670)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6251A90)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6251FB0)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6251440)
#define PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62517B0)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityByGroupRsp_TypeDefinitionIndex = 26171;

	class ApplyClientAuthorityByGroupRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityByGroupRsp_TypeDefinitionIndex)->GetStaticField(0x11260, 2);
		}
		::Proto::ApplyClientAuthorityByGroupReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ApplyClientAuthorityByGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_PARSER_OFFSET))();
		}

		::Proto::ApplyClientAuthorityByGroupRsp* Clone()
		{
			return ((::Proto::ApplyClientAuthorityByGroupRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ApplyClientAuthorityByGroupRsp* CreateInstance()
		{
			return ((::Proto::ApplyClientAuthorityByGroupRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ApplyClientAuthorityByGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyClientAuthorityByGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ApplyClientAuthorityByGroupRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ApplyClientAuthorityByGroupReq* get_Req()
		{
			return ((::Proto::ApplyClientAuthorityByGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyClientAuthorityByGroupRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyClientAuthorityByGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Req(::Proto::ApplyClientAuthorityByGroupReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ApplyClientAuthorityByGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityByGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYBYGROUPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
