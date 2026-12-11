#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateAllowAddFriendReq; }
namespace System { class String; }

#define PROTO_UPDATEALLOWADDFRIENDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638CC30)
#define PROTO_UPDATEALLOWADDFRIENDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638CC40)
#define PROTO_UPDATEALLOWADDFRIENDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x638CAF0)
#define PROTO_UPDATEALLOWADDFRIENDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x638CFA0)
#define PROTO_UPDATEALLOWADDFRIENDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638D350)
#define PROTO_UPDATEALLOWADDFRIENDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638C8A0)
#define PROTO_UPDATEALLOWADDFRIENDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x638CF10)
#define PROTO_UPDATEALLOWADDFRIENDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638C710)
#define PROTO_UPDATEALLOWADDFRIENDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638D310)
#define PROTO_UPDATEALLOWADDFRIENDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x638D030)
#define PROTO_UPDATEALLOWADDFRIENDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x638C6C0)
#define PROTO_UPDATEALLOWADDFRIENDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x638D1A0)
#define PROTO_UPDATEALLOWADDFRIENDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x638D040)
#define PROTO_UPDATEALLOWADDFRIENDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638C830)
#define PROTO_UPDATEALLOWADDFRIENDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638CF20)
#define PROTO_UPDATEALLOWADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x638CA10)
#define PROTO_UPDATEALLOWADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638CD90)
#define PROTO_UPDATEALLOWADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638C6D0)
#define PROTO_UPDATEALLOWADDFRIENDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x638D400)
#define PROTO_UPDATEALLOWADDFRIENDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x638CD80)
#define PROTO_UPDATEALLOWADDFRIENDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x638D170)
#define PROTO_UPDATEALLOWADDFRIENDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x638CF70)
#define PROTO_UPDATEALLOWADDFRIENDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x638D240)
#define PROTO_UPDATEALLOWADDFRIENDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638CD60)
#define PROTO_UPDATEALLOWADDFRIENDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x638CD10)

namespace Proto
{
	inline static constexpr unsigned int UpdateAllowAddFriendRsp_TypeDefinitionIndex = 29249;

	class UpdateAllowAddFriendRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateAllowAddFriendRsp_TypeDefinitionIndex)->GetStaticField(0x13120, 2);
		}
		::Proto::UpdateAllowAddFriendReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::UpdateAllowAddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateAllowAddFriendRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateAllowAddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateAllowAddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateAllowAddFriendRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateAllowAddFriendRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateAllowAddFriendRsp* Clone()
		{
			return ((::Proto::UpdateAllowAddFriendRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_CLONE_OFFSET))(this);
		}

		::Proto::UpdateAllowAddFriendReq* get_Req()
		{
			return ((::Proto::UpdateAllowAddFriendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateAllowAddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateAllowAddFriendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::UpdateAllowAddFriendRsp* CreateInstance()
		{
			return ((::Proto::UpdateAllowAddFriendRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Req(::Proto::UpdateAllowAddFriendReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
