#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookExtraInfo; }
namespace Proto { class CookFinishReq; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_COOKFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA6000)
#define PROTO_COOKFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DA5EA0)
#define PROTO_COOKFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DA5A20)
#define PROTO_COOKFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DA6100)
#define PROTO_COOKFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA6020)
#define PROTO_COOKFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DA5100)
#define PROTO_COOKFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA5550)
#define PROTO_COOKFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA5D80)
#define PROTO_COOKFINISHRSP_GET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0x6DA62E0)
#define PROTO_COOKFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DA62A0)
#define PROTO_COOKFINISHRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6DA5560)
#define PROTO_COOKFINISHRSP_GET_RESULTFOOD_OFFSET UNITYSDK_OFFSET(0x6DA55E0)
#define PROTO_COOKFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DA4CC0)
#define PROTO_COOKFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DA6170)
#define PROTO_COOKFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA5600)
#define PROTO_COOKFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DA4ED0)
#define PROTO_COOKFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA5570)
#define PROTO_COOKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA4CD0)
#define PROTO_COOKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA52C0)
#define PROTO_COOKFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA5D40)
#define PROTO_COOKFINISHRSP_SET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0x6DA55D0)
#define PROTO_COOKFINISHRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6DA6010)
#define PROTO_COOKFINISHRSP_SET_RESULTFOOD_OFFSET UNITYSDK_OFFSET(0x6DA55F0)
#define PROTO_COOKFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DA55C0)
#define PROTO_COOKFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DA60D0)
#define PROTO_COOKFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA5FD0)
#define PROTO_COOKFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA5C70)
#define PROTO_COOKFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DA5840)
#define PROTO_COOKFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA4EB0)

namespace Proto
{
	inline static constexpr unsigned int CookFinishRsp_TypeDefinitionIndex = 26921;

	class CookFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookFinishRsp_TypeDefinitionIndex)->GetStaticField(0x1B068, 2);
		}
		::Proto::CookExtraInfo* extraInfo_; // 0x20
		::Proto::CookFinishReq* req_; // 0x28
		::Proto::RewardItemData* resultFood_; // 0x30
		::System::Int32 retcode_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CookFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CookFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CookFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookFinishReq* get_Req()
		{
			return ((::Proto::CookFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CookFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExtraInfo(::Proto::CookExtraInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_SET_EXTRAINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItemData* get_ResultFood()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_GET_RESULTFOOD_OFFSET))(this);
		}

		::System::Void set_ResultFood(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_SET_RESULTFOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CookFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CookFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::CookFinishReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishReq*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CookFinishRsp* CreateInstance()
		{
			return ((::Proto::CookFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::CookFinishRsp* Clone()
		{
			return ((::Proto::CookFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_GET_PARSER_OFFSET))();
		}

		::Proto::CookExtraInfo* get_ExtraInfo()
		{
			return ((::Proto::CookExtraInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHRSP_GET_EXTRAINFO_OFFSET))(this);
		}
	};
}
