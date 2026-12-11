#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CookRecipeTryRsp_ResultOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookExtraInfo; }
namespace Proto { class CookRecipeTryMatchData; }
namespace Proto { class CookRecipeTryReq; }
namespace Proto { class RewardItemData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_COOKRECIPETRYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66A0920)
#define PROTO_COOKRECIPETRYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66A06C0)
#define PROTO_COOKRECIPETRYRSP_CLEARRESULT_OFFSET UNITYSDK_OFFSET(0x66A21B0)
#define PROTO_COOKRECIPETRYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66A10D0)
#define PROTO_COOKRECIPETRYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66A1950)
#define PROTO_COOKRECIPETRYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66A2100)
#define PROTO_COOKRECIPETRYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66A0E20)
#define PROTO_COOKRECIPETRYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66A1940)
#define PROTO_COOKRECIPETRYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66A1800)
#define PROTO_COOKRECIPETRYRSP_GET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0x66A21C0)
#define PROTO_COOKRECIPETRYRSP_GET_MATCHDATA_OFFSET UNITYSDK_OFFSET(0x66A08B0)
#define PROTO_COOKRECIPETRYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66A1700)
#define PROTO_COOKRECIPETRYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x66A20F0)
#define PROTO_COOKRECIPETRYRSP_GET_RESULTCASE_OFFSET UNITYSDK_OFFSET(0x66A1920)
#define PROTO_COOKRECIPETRYRSP_GET_RESULTFOOD_OFFSET UNITYSDK_OFFSET(0x66A0880)
#define PROTO_COOKRECIPETRYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66A0910)
#define PROTO_COOKRECIPETRYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66A1380)
#define PROTO_COOKRECIPETRYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66A0960)
#define PROTO_COOKRECIPETRYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66A1770)
#define PROTO_COOKRECIPETRYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66A20A0)
#define PROTO_COOKRECIPETRYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66A0A90)
#define PROTO_COOKRECIPETRYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66A1DB0)
#define PROTO_COOKRECIPETRYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66A21D0)
#define PROTO_COOKRECIPETRYRSP_SET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0x66A1930)
#define PROTO_COOKRECIPETRYRSP_SET_MATCHDATA_OFFSET UNITYSDK_OFFSET(0x66A0E00)
#define PROTO_COOKRECIPETRYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x66A0930)
#define PROTO_COOKRECIPETRYRSP_SET_RESULTFOOD_OFFSET UNITYSDK_OFFSET(0x66A0940)
#define PROTO_COOKRECIPETRYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66A1DA0)
#define PROTO_COOKRECIPETRYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66A1CA0)
#define PROTO_COOKRECIPETRYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66A1740)
#define PROTO_COOKRECIPETRYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A1CD0)
#define PROTO_COOKRECIPETRYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66A19E0)
#define PROTO_COOKRECIPETRYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66A17E0)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryRsp_TypeDefinitionIndex = 30978;

	class CookRecipeTryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryRsp_TypeDefinitionIndex)->GetStaticField(0x16050, 2);
		}
		::System::Object* result_; // 0x20
		::Proto::CookExtraInfo* extraInfo_; // 0x28
		::Proto::CookRecipeTryReq* req_; // 0x30
		::System::Int32 retcode_; // 0x38
		::Proto::CookRecipeTryRsp_ResultOneofCase resultCase_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CookRecipeTryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::CookRecipeTryReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResultFood(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_SET_RESULTFOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeTryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookRecipeTryMatchData* get_MatchData()
		{
			return ((::Proto::CookRecipeTryMatchData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_MATCHDATA_OFFSET))(this);
		}

		::System::Void set_MatchData(::Proto::CookRecipeTryMatchData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryMatchData*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_SET_MATCHDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CookRecipeTryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItemData* get_ResultFood()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_RESULTFOOD_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookRecipeTryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CookRecipeTryRsp_ResultOneofCase get_ResultCase()
		{
			return ((::Proto::CookRecipeTryRsp_ResultOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_RESULTCASE_OFFSET))(this);
		}

		::System::Void set_ExtraInfo(::Proto::CookExtraInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_SET_EXTRAINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CookRecipeTryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeTryRsp*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookRecipeTryRsp* Clone()
		{
			return ((::Proto::CookRecipeTryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeTryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeTryRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CookRecipeTryReq* get_Req()
		{
			return ((::Proto::CookRecipeTryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_REQ_OFFSET))(this);
		}

		static ::Proto::CookRecipeTryRsp* CreateInstance()
		{
			return ((::Proto::CookRecipeTryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_CLEARRESULT_OFFSET))(this);
		}

		::Proto::CookExtraInfo* get_ExtraInfo()
		{
			return ((::Proto::CookExtraInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_GET_EXTRAINFO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
