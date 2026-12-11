#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FindPlayerReq; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_FINDPLAYERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65E5870)
#define PROTO_FINDPLAYERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65E6290)
#define PROTO_FINDPLAYERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65E5880)
#define PROTO_FINDPLAYERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65E6490)
#define PROTO_FINDPLAYERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E63C0)
#define PROTO_FINDPLAYERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65E57C0)
#define PROTO_FINDPLAYERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E5BE0)
#define PROTO_FINDPLAYERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E5D60)
#define PROTO_FINDPLAYERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65E5680)
#define PROTO_FINDPLAYERRSP_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x65E6270)
#define PROTO_FINDPLAYERRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x65E6140)
#define PROTO_FINDPLAYERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65E6480)
#define PROTO_FINDPLAYERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65E5BF0)
#define PROTO_FINDPLAYERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E5A50)
#define PROTO_FINDPLAYERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65E56C0)
#define PROTO_FINDPLAYERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E6150)
#define PROTO_FINDPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E65D0)
#define PROTO_FINDPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65E5F20)
#define PROTO_FINDPLAYERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E5D20)
#define PROTO_FINDPLAYERRSP_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x65E6470)
#define PROTO_FINDPLAYERRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x65E6280)
#define PROTO_FINDPLAYERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65E6130)
#define PROTO_FINDPLAYERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65E6390)
#define PROTO_FINDPLAYERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65E65A0)
#define PROTO_FINDPLAYERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65E61A0)
#define PROTO_FINDPLAYERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65E5E80)
#define PROTO_FINDPLAYERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65E5850)

namespace Proto
{
	inline static constexpr unsigned int FindPlayerRsp_TypeDefinitionIndex = 30565;

	class FindPlayerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FindPlayerRsp_TypeDefinitionIndex)->GetStaticField(0x159D0, 2);
		}
		::Proto::SocialPlayerInfo* playerInfo_; // 0x20
		::Proto::FindPlayerReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FindPlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::FindPlayerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FindPlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FindPlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FindPlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FindPlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FindPlayerReq* get_Req()
		{
			return ((::Proto::FindPlayerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FindPlayerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FindPlayerRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SocialPlayerInfo* get_PlayerInfo()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_GET_PLAYERINFO_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::FindPlayerReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerReq*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::FindPlayerRsp* CreateInstance()
		{
			return ((::Proto::FindPlayerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PlayerInfo(::Proto::SocialPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::FindPlayerRsp* Clone()
		{
			return ((::Proto::FindPlayerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
