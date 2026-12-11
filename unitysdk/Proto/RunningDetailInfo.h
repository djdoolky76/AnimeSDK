#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RunningDetailInfo_ContentOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AppraisalGiveAwardTitle; }
namespace Proto { class AppraisalOfferAction; }
namespace Proto { class AppraisalSoloPhaseSkipInfo; }
namespace Proto { class RunningAppraisalPriceChange; }
namespace Proto { class RunningDancingCompeteInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_RUNNINGDETAILINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74FEF40)
#define PROTO_RUNNINGDETAILINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74FFD50)
#define PROTO_RUNNINGDETAILINFO_CLEARCONTENT_OFFSET UNITYSDK_OFFSET(0x74FF7B0)
#define PROTO_RUNNINGDETAILINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74FDF40)
#define PROTO_RUNNINGDETAILINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7500140)
#define PROTO_RUNNINGDETAILINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74FDA80)
#define PROTO_RUNNINGDETAILINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74FDBA0)
#define PROTO_RUNNINGDETAILINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74FF700)
#define PROTO_RUNNINGDETAILINFO_GET_APPRAISALGIVEAWARDTITLE_OFFSET UNITYSDK_OFFSET(0x74FE500)
#define PROTO_RUNNINGDETAILINFO_GET_APPRAISALOFFERACTION_OFFSET UNITYSDK_OFFSET(0x74FE480)
#define PROTO_RUNNINGDETAILINFO_GET_APPRAISALPRICECHANGE_OFFSET UNITYSDK_OFFSET(0x74FE380)
#define PROTO_RUNNINGDETAILINFO_GET_APPRAISALSOLOPHASESKIPINFO_OFFSET UNITYSDK_OFFSET(0x74FE400)
#define PROTO_RUNNINGDETAILINFO_GET_CONTENTCASE_OFFSET UNITYSDK_OFFSET(0x74FE580)
#define PROTO_RUNNINGDETAILINFO_GET_DANCINGCOMPETEINFO_OFFSET UNITYSDK_OFFSET(0x74FE300)
#define PROTO_RUNNINGDETAILINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74FF210)
#define PROTO_RUNNINGDETAILINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74FEED0)
#define PROTO_RUNNINGDETAILINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7500010)
#define PROTO_RUNNINGDETAILINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74FE660)
#define PROTO_RUNNINGDETAILINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74FF710)
#define PROTO_RUNNINGDETAILINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74FDB30)
#define PROTO_RUNNINGDETAILINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74FF800)
#define PROTO_RUNNINGDETAILINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74FEF50)
#define PROTO_RUNNINGDETAILINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74FF7C0)
#define PROTO_RUNNINGDETAILINFO_SET_APPRAISALGIVEAWARDTITLE_OFFSET UNITYSDK_OFFSET(0x74FE560)
#define PROTO_RUNNINGDETAILINFO_SET_APPRAISALOFFERACTION_OFFSET UNITYSDK_OFFSET(0x74FE4E0)
#define PROTO_RUNNINGDETAILINFO_SET_APPRAISALPRICECHANGE_OFFSET UNITYSDK_OFFSET(0x74FE3E0)
#define PROTO_RUNNINGDETAILINFO_SET_APPRAISALSOLOPHASESKIPINFO_OFFSET UNITYSDK_OFFSET(0x74FE460)
#define PROTO_RUNNINGDETAILINFO_SET_DANCINGCOMPETEINFO_OFFSET UNITYSDK_OFFSET(0x74FE360)
#define PROTO_RUNNINGDETAILINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74FF780)
#define PROTO_RUNNINGDETAILINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74FEF10)
#define PROTO_RUNNINGDETAILINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74FE590)
#define PROTO_RUNNINGDETAILINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74FDB80)
#define PROTO_RUNNINGDETAILINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74FF330)

namespace Proto
{
	inline static constexpr unsigned int RunningDetailInfo_TypeDefinitionIndex = 37878;

	class RunningDetailInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RunningDetailInfo_TypeDefinitionIndex)->GetStaticField(0x1E9C0, 2);
		}
		::System::Object* content_; // 0x20
		::Proto::RunningDetailInfo_ContentOneofCase contentCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RunningDetailInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDetailInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO__CTOR_1_OFFSET))(this);
		}

		static ::Proto::RunningDetailInfo* CreateInstance()
		{
			return ((::Proto::RunningDetailInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RunningDetailInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDetailInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RunningDetailInfo_ContentOneofCase get_ContentCase()
		{
			return ((::Proto::RunningDetailInfo_ContentOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_CONTENTCASE_OFFSET))(this);
		}

		::System::Void set_AppraisalOfferAction(::Proto::AppraisalOfferAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalOfferAction*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_SET_APPRAISALOFFERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::RunningDetailInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDetailInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_PARSER_OFFSET))();
		}

		::Proto::AppraisalGiveAwardTitle* get_AppraisalGiveAwardTitle()
		{
			return ((::Proto::AppraisalGiveAwardTitle*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_APPRAISALGIVEAWARDTITLE_OFFSET))(this);
		}

		::System::Void set_AppraisalSoloPhaseSkipInfo(::Proto::AppraisalSoloPhaseSkipInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalSoloPhaseSkipInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_SET_APPRAISALSOLOPHASESKIPINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DancingCompeteInfo(::Proto::RunningDancingCompeteInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDancingCompeteInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_SET_DANCINGCOMPETEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AppraisalPriceChange(::Proto::RunningAppraisalPriceChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningAppraisalPriceChange*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_SET_APPRAISALPRICECHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppraisalOfferAction* get_AppraisalOfferAction()
		{
			return ((::Proto::AppraisalOfferAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_APPRAISALOFFERACTION_OFFSET))(this);
		}

		::Proto::AppraisalSoloPhaseSkipInfo* get_AppraisalSoloPhaseSkipInfo()
		{
			return ((::Proto::AppraisalSoloPhaseSkipInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_APPRAISALSOLOPHASESKIPINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::RunningDetailInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RunningDetailInfo*&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::RunningDancingCompeteInfo* get_DancingCompeteInfo()
		{
			return ((::Proto::RunningDancingCompeteInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_DANCINGCOMPETEINFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RunningDetailInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RunningDetailInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RunningDetailInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDetailInfo*&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::RunningAppraisalPriceChange* get_AppraisalPriceChange()
		{
			return ((::Proto::RunningAppraisalPriceChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_GET_APPRAISALPRICECHANGE_OFFSET))(this);
		}

		::System::Void ClearContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_CLEARCONTENT_OFFSET))(this);
		}

		::System::Void set_AppraisalGiveAwardTitle(::Proto::AppraisalGiveAwardTitle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalGiveAwardTitle*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_SET_APPRAISALGIVEAWARDTITLE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RunningDetailInfo* Clone()
		{
			return ((::Proto::RunningDetailInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDETAILINFO_CLONE_OFFSET))(this);
		}
	};
}
