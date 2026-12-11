#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NChooseKBoxCandidate; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_NCHOOSEKBOXRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8102B10)
#define PROTO_NCHOOSEKBOXRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8102C90)
#define PROTO_NCHOOSEKBOXRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8103010)
#define PROTO_NCHOOSEKBOXRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8102890)
#define PROTO_NCHOOSEKBOXRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8102350)
#define PROTO_NCHOOSEKBOXRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8102620)
#define PROTO_NCHOOSEKBOXRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8103D60)
#define PROTO_NCHOOSEKBOXRSP_GET_CANDIDATELIST_OFFSET UNITYSDK_OFFSET(0x8102880)
#define PROTO_NCHOOSEKBOXRSP_GET_CHOOSEK_OFFSET UNITYSDK_OFFSET(0x8103D70)
#define PROTO_NCHOOSEKBOXRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8102B60)
#define PROTO_NCHOOSEKBOXRSP_GET_GRANTEDITEMS_OFFSET UNITYSDK_OFFSET(0x8103D90)
#define PROTO_NCHOOSEKBOXRSP_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x8103D40)
#define PROTO_NCHOOSEKBOXRSP_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x8103CF0)
#define PROTO_NCHOOSEKBOXRSP_GET_OBTAINABLECANDIDATECOUNT_OFFSET UNITYSDK_OFFSET(0x8103490)
#define PROTO_NCHOOSEKBOXRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8103D00)
#define PROTO_NCHOOSEKBOXRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8103D80)
#define PROTO_NCHOOSEKBOXRSP_GET_TOTALCHOOSECOUNT_OFFSET UNITYSDK_OFFSET(0x81034A0)
#define PROTO_NCHOOSEKBOXRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8103340)
#define PROTO_NCHOOSEKBOXRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8103210)
#define PROTO_NCHOOSEKBOXRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81025B0)
#define PROTO_NCHOOSEKBOXRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8102300)
#define PROTO_NCHOOSEKBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8103500)
#define PROTO_NCHOOSEKBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8103700)
#define PROTO_NCHOOSEKBOXRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8102B20)
#define PROTO_NCHOOSEKBOXRSP_SET_CHOOSEK_OFFSET UNITYSDK_OFFSET(0x8102C80)
#define PROTO_NCHOOSEKBOXRSP_SET_GRANTEDITEMS_OFFSET UNITYSDK_OFFSET(0x81036F0)
#define PROTO_NCHOOSEKBOXRSP_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x8103D50)
#define PROTO_NCHOOSEKBOXRSP_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x81034B0)
#define PROTO_NCHOOSEKBOXRSP_SET_OBTAINABLECANDIDATECOUNT_OFFSET UNITYSDK_OFFSET(0x81034C0)
#define PROTO_NCHOOSEKBOXRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81036E0)
#define PROTO_NCHOOSEKBOXRSP_SET_TOTALCHOOSECOUNT_OFFSET UNITYSDK_OFFSET(0x8102870)
#define PROTO_NCHOOSEKBOXRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81034D0)
#define PROTO_NCHOOSEKBOXRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8102AE0)
#define PROTO_NCHOOSEKBOXRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8103DA0)
#define PROTO_NCHOOSEKBOXRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81024E0)
#define PROTO_NCHOOSEKBOXRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8102920)

namespace Proto
{
	inline static constexpr unsigned int NChooseKBoxRsp_TypeDefinitionIndex = 27667;

	class NChooseKBoxRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NChooseKBoxRsp_TypeDefinitionIndex)->GetStaticField(0x1E6E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NChooseKBoxCandidate*>** StaticGet__repeated_candidateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NChooseKBoxCandidate*>**)Il2CppClass::FromTypeDefinitionIndex(NChooseKBoxRsp_TypeDefinitionIndex)->GetStaticField(0x1E6E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NChooseKBoxCandidate*>* candidateList_; // 0x20
		::Proto::RewardItems* grantedItems_; // 0x28
		::System::UInt32 obtainableCandidateCount_; // 0x30
		::System::Int32 retcode_; // 0x34
		::System::UInt32 itemConfigId_; // 0x38
		::System::UInt32 totalChooseCount_; // 0x3C
		::System::UInt32 chooseK_; // 0x40
		::System::UInt32 itemNum_; // 0x44

		::System::Void _ctor(::Proto::NChooseKBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NChooseKBoxRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NChooseKBoxRsp*&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NChooseKBoxRsp* CreateInstance()
		{
			return ((::Proto::NChooseKBoxRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NChooseKBoxRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxRsp*&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TotalChooseCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_TOTALCHOOSECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NChooseKBoxCandidate*>* get_CandidateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NChooseKBoxCandidate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_CANDIDATELIST_OFFSET))(this);
		}

		::Proto::NChooseKBoxRsp* Clone()
		{
			return ((::Proto::NChooseKBoxRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ChooseK(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_CHOOSEK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NChooseKBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NChooseKBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ObtainableCandidateCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_OBTAINABLECANDIDATECOUNT_OFFSET))(this);
		}

		::System::UInt32 get_TotalChooseCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_TOTALCHOOSECOUNT_OFFSET))(this);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ObtainableCandidateCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_OBTAINABLECANDIDATECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GrantedItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_GRANTEDITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_ITEMNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_ITEMCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NChooseKBoxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NChooseKBoxRsp*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ChooseK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_CHOOSEK_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::RewardItems* get_GrantedItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXRSP_GET_GRANTEDITEMS_OFFSET))(this);
		}
	};
}
