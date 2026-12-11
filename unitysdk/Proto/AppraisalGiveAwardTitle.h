#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_APPRAISALGIVEAWARDTITLE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x749F400)
#define PROTO_APPRAISALGIVEAWARDTITLE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x749F6B0)
#define PROTO_APPRAISALGIVEAWARDTITLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x749F5E0)
#define PROTO_APPRAISALGIVEAWARDTITLE_CLONE_OFFSET UNITYSDK_OFFSET(0x749F780)
#define PROTO_APPRAISALGIVEAWARDTITLE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749F530)
#define PROTO_APPRAISALGIVEAWARDTITLE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x749EE30)
#define PROTO_APPRAISALGIVEAWARDTITLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x749F770)
#define PROTO_APPRAISALGIVEAWARDTITLE_GET_AWARDPOINT_OFFSET UNITYSDK_OFFSET(0x749F520)
#define PROTO_APPRAISALGIVEAWARDTITLE_GET_AWARDTITLE_OFFSET UNITYSDK_OFFSET(0x749F170)
#define PROTO_APPRAISALGIVEAWARDTITLE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749EC90)
#define PROTO_APPRAISALGIVEAWARDTITLE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x749F3C0)
#define PROTO_APPRAISALGIVEAWARDTITLE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x749F410)
#define PROTO_APPRAISALGIVEAWARDTITLE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x749F240)
#define PROTO_APPRAISALGIVEAWARDTITLE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x749EDC0)
#define PROTO_APPRAISALGIVEAWARDTITLE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749F370)
#define PROTO_APPRAISALGIVEAWARDTITLE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x749F180)
#define PROTO_APPRAISALGIVEAWARDTITLE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x749EEF0)
#define PROTO_APPRAISALGIVEAWARDTITLE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749EC50)
#define PROTO_APPRAISALGIVEAWARDTITLE_SET_AWARDPOINT_OFFSET UNITYSDK_OFFSET(0x749EDB0)
#define PROTO_APPRAISALGIVEAWARDTITLE_SET_AWARDTITLE_OFFSET UNITYSDK_OFFSET(0x749F0A0)
#define PROTO_APPRAISALGIVEAWARDTITLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x749F810)
#define PROTO_APPRAISALGIVEAWARDTITLE_WRITETO_OFFSET UNITYSDK_OFFSET(0x749F680)
#define PROTO_APPRAISALGIVEAWARDTITLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x749F450)
#define PROTO_APPRAISALGIVEAWARDTITLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x749F150)
#define PROTO_APPRAISALGIVEAWARDTITLE__CTOR_OFFSET UNITYSDK_OFFSET(0x749F0F0)

namespace Proto
{
	inline static constexpr unsigned int AppraisalGiveAwardTitle_TypeDefinitionIndex = 37651;

	class AppraisalGiveAwardTitle : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppraisalGiveAwardTitle_TypeDefinitionIndex)->GetStaticField(0x1E278, 2);
		}
		::System::String* awardTitle_; // 0x20
		::System::UInt32 awardPoint_; // 0x28

		::System::Void _ctor(::Proto::AppraisalGiveAwardTitle* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalGiveAwardTitle*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AwardPoint(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_SET_AWARDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AppraisalGiveAwardTitle*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalGiveAwardTitle*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AwardTitle(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_SET_AWARDTITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_AwardTitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_GET_AWARDTITLE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AppraisalGiveAwardTitle*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppraisalGiveAwardTitle*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::AppraisalGiveAwardTitle* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalGiveAwardTitle*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AwardPoint()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_GET_AWARDPOINT_OFFSET))(this);
		}

		static ::Proto::AppraisalGiveAwardTitle* CreateInstance()
		{
			return ((::Proto::AppraisalGiveAwardTitle*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::AppraisalGiveAwardTitle* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalGiveAwardTitle*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppraisalGiveAwardTitle* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppraisalGiveAwardTitle*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AppraisalGiveAwardTitle* Clone()
		{
			return ((::Proto::AppraisalGiveAwardTitle*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALGIVEAWARDTITLE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
