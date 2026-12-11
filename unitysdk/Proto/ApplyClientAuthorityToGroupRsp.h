#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ApplyClientAuthorityToGroupReq; }
namespace System { class String; }

#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64B8640)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64B90D0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64B8A10)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64B8F80)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B9010)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64B8B50)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64B9360)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B8E00)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x64B8F20)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64B8780)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x64B90C0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64B95E0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64B9370)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B9230)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64B8D40)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B8F30)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B94E0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64B87C0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B8DC0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x64B8770)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x64B8DB0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64B94D0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64B8650)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64B9200)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B9400)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64B8750)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64B8680)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityToGroupRsp_TypeDefinitionIndex = 29798;

	class ApplyClientAuthorityToGroupRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityToGroupRsp_TypeDefinitionIndex)->GetStaticField(0x14488, 2);
		}
		::Proto::ApplyClientAuthorityToGroupReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 groupId_; // 0x2C

		::System::Void _ctor(::Proto::ApplyClientAuthorityToGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyClientAuthorityToGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ApplyClientAuthorityToGroupRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::ApplyClientAuthorityToGroupReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_GROUPID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyClientAuthorityToGroupRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyClientAuthorityToGroupRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ApplyClientAuthorityToGroupRsp* Clone()
		{
			return ((::Proto::ApplyClientAuthorityToGroupRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::ApplyClientAuthorityToGroupRsp* CreateInstance()
		{
			return ((::Proto::ApplyClientAuthorityToGroupRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ApplyClientAuthorityToGroupReq* get_Req()
		{
			return ((::Proto::ApplyClientAuthorityToGroupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ApplyClientAuthorityToGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ApplyClientAuthorityToGroupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityToGroupRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
