#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityCenterUnlockExternalLinkReq; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF1A70)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CF1AC0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CF1910)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6CF0E90)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF0D30)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CF1720)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF1A60)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF14D0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CF1450)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6CF1AB0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6CF11F0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CF15F0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF1140)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CF0F20)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF0DE0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF1060)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF12D0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF1490)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6CF1A50)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6CF0E80)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CF0E50)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CF1A80)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CF1200)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CF0E30)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6CF0F90)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterUnlockExternalLinkRsp_TypeDefinitionIndex = 34292;

	class ActivityCenterUnlockExternalLinkRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterUnlockExternalLinkRsp_TypeDefinitionIndex)->GetStaticField(0x1AC00, 2);
		}
		::Proto::ActivityCenterUnlockExternalLinkReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityCenterUnlockExternalLinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::ActivityCenterUnlockExternalLinkRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterUnlockExternalLinkRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityCenterUnlockExternalLinkRsp* Clone()
		{
			return ((::Proto::ActivityCenterUnlockExternalLinkRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterUnlockExternalLinkRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterUnlockExternalLinkRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterUnlockExternalLinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterUnlockExternalLinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::ActivityCenterUnlockExternalLinkReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ActivityCenterUnlockExternalLinkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ActivityCenterUnlockExternalLinkRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityCenterUnlockExternalLinkReq* get_Req()
		{
			return ((::Proto::ActivityCenterUnlockExternalLinkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
