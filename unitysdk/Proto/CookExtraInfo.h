#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CookFlavorType.h"
#include "unitysdk/Proto/CookOutputType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookClientReport; }
namespace System { class String; }

#define PROTO_COOKEXTRAINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x693A320)
#define PROTO_COOKEXTRAINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x693A6B0)
#define PROTO_COOKEXTRAINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x693A340)
#define PROTO_COOKEXTRAINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x693AC90)
#define PROTO_COOKEXTRAINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x693A5E0)
#define PROTO_COOKEXTRAINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6939350)
#define PROTO_COOKEXTRAINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6939230)
#define PROTO_COOKEXTRAINFO_GET_CLIENTREPORT_OFFSET UNITYSDK_OFFSET(0x693B020)
#define PROTO_COOKEXTRAINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69390D0)
#define PROTO_COOKEXTRAINFO_GET_FLAVORBITMASK_OFFSET UNITYSDK_OFFSET(0x693B030)
#define PROTO_COOKEXTRAINFO_GET_FLAVORTYPE_OFFSET UNITYSDK_OFFSET(0x693A160)
#define PROTO_COOKEXTRAINFO_GET_ISFIRSTPERFECT_OFFSET UNITYSDK_OFFSET(0x6939280)
#define PROTO_COOKEXTRAINFO_GET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x693A150)
#define PROTO_COOKEXTRAINFO_GET_ISFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x693A2D0)
#define PROTO_COOKEXTRAINFO_GET_ISGREATSUCCESS_OFFSET UNITYSDK_OFFSET(0x693B040)
#define PROTO_COOKEXTRAINFO_GET_ISLEARNED_OFFSET UNITYSDK_OFFSET(0x693A5C0)
#define PROTO_COOKEXTRAINFO_GET_ISOVERCOOKED_OFFSET UNITYSDK_OFFSET(0x69391F0)
#define PROTO_COOKEXTRAINFO_GET_ISPERFECTBYFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x6939250)
#define PROTO_COOKEXTRAINFO_GET_ISSTIRUPGRADE_OFFSET UNITYSDK_OFFSET(0x69392B0)
#define PROTO_COOKEXTRAINFO_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x69395B0)
#define PROTO_COOKEXTRAINFO_GET_OUTPUTRECIPEID_OFFSET UNITYSDK_OFFSET(0x693AB50)
#define PROTO_COOKEXTRAINFO_GET_OUTPUTTYPE_OFFSET UNITYSDK_OFFSET(0x693A6A0)
#define PROTO_COOKEXTRAINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6939F30)
#define PROTO_COOKEXTRAINFO_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x693A330)
#define PROTO_COOKEXTRAINFO_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x6939260)
#define PROTO_COOKEXTRAINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x693AB60)
#define PROTO_COOKEXTRAINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6939FB0)
#define PROTO_COOKEXTRAINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69392E0)
#define PROTO_COOKEXTRAINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x693A4A0)
#define PROTO_COOKEXTRAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x693AD30)
#define PROTO_COOKEXTRAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69395C0)
#define PROTO_COOKEXTRAINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6939F70)
#define PROTO_COOKEXTRAINFO_SET_CLIENTREPORT_OFFSET UNITYSDK_OFFSET(0x693A2C0)
#define PROTO_COOKEXTRAINFO_SET_FLAVORBITMASK_OFFSET UNITYSDK_OFFSET(0x693A690)
#define PROTO_COOKEXTRAINFO_SET_FLAVORTYPE_OFFSET UNITYSDK_OFFSET(0x693AD20)
#define PROTO_COOKEXTRAINFO_SET_ISFIRSTPERFECT_OFFSET UNITYSDK_OFFSET(0x69392D0)
#define PROTO_COOKEXTRAINFO_SET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x693A2E0)
#define PROTO_COOKEXTRAINFO_SET_ISFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x693A490)
#define PROTO_COOKEXTRAINFO_SET_ISGREATSUCCESS_OFFSET UNITYSDK_OFFSET(0x693A140)
#define PROTO_COOKEXTRAINFO_SET_ISLEARNED_OFFSET UNITYSDK_OFFSET(0x693B010)
#define PROTO_COOKEXTRAINFO_SET_ISOVERCOOKED_OFFSET UNITYSDK_OFFSET(0x693A2A0)
#define PROTO_COOKEXTRAINFO_SET_ISPERFECTBYFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x693A130)
#define PROTO_COOKEXTRAINFO_SET_ISSTIRUPGRADE_OFFSET UNITYSDK_OFFSET(0x693A120)
#define PROTO_COOKEXTRAINFO_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x69392C0)
#define PROTO_COOKEXTRAINFO_SET_OUTPUTRECIPEID_OFFSET UNITYSDK_OFFSET(0x693A5D0)
#define PROTO_COOKEXTRAINFO_SET_OUTPUTTYPE_OFFSET UNITYSDK_OFFSET(0x6939240)
#define PROTO_COOKEXTRAINFO_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6939270)
#define PROTO_COOKEXTRAINFO_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x693A2B0)
#define PROTO_COOKEXTRAINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6939200)
#define PROTO_COOKEXTRAINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x693A2F0)
#define PROTO_COOKEXTRAINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x693A4F0)
#define PROTO_COOKEXTRAINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x693A170)
#define PROTO_COOKEXTRAINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6939290)

namespace Proto
{
	inline static constexpr unsigned int CookExtraInfo_TypeDefinitionIndex = 32259;

	class CookExtraInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookExtraInfo_TypeDefinitionIndex)->GetStaticField(0x18298, 2);
		}
		::Proto::CookClientReport* clientReport_; // 0x20
		::System::UInt64 flavorBitMask_; // 0x28
		::Proto::CookFlavorType flavorType_; // 0x30
		::System::UInt32 starLevel_; // 0x34
		::Proto::CookOutputType outputType_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 itemGuid_; // 0x40
		::System::Boolean isStirUpgrade_; // 0x48
		::System::Boolean isFirstPerfect_; // 0x49
		::System::Boolean isOverCooked_; // 0x4A
		::System::Boolean isLearned_; // 0x4B
		::System::UInt32 recipeId_; // 0x4C
		::System::UInt32 outputRecipeId_; // 0x50
		::System::Boolean isGreatSuccess_; // 0x54
		::System::Boolean isPerfectByFullyProficient_; // 0x55
		::System::Boolean isFirstTime_; // 0x56
		::System::Boolean isFullyProficient_; // 0x57

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CookExtraInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsOverCooked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISOVERCOOKED_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CookExtraInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OutputType(::Proto::CookOutputType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookOutputType))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_OUTPUTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPerfectByFullyProficient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISPERFECTBYFULLYPROFICIENT_OFFSET))(this);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFirstPerfect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISFIRSTPERFECT_OFFSET))(this);
		}

		::System::Boolean get_IsStirUpgrade()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISSTIRUPGRADE_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFirstPerfect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISFIRSTPERFECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CookExtraInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*&))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CookExtraInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsStirUpgrade(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISSTIRUPGRADE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsPerfectByFullyProficient(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISPERFECTBYFULLYPROFICIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsGreatSuccess(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISGREATSUCCESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFirstTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISFIRSTTIME_OFFSET))(this);
		}

		::Proto::CookFlavorType get_FlavorType()
		{
			return ((::Proto::CookFlavorType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_FLAVORTYPE_OFFSET))(this);
		}

		::System::Void set_IsOverCooked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISOVERCOOKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientReport(::Proto::CookClientReport* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookClientReport*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_CLIENTREPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFullyProficient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISFULLYPROFICIENT_OFFSET))(this);
		}

		::System::Void set_IsFirstTime(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISFIRSTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsFullyProficient(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISFULLYPROFICIENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CookExtraInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookExtraInfo*&))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsLearned()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISLEARNED_OFFSET))(this);
		}

		::System::Void set_OutputRecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_OUTPUTRECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CookExtraInfo* CreateInstance()
		{
			return ((::Proto::CookExtraInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FlavorBitMask(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_FLAVORBITMASK_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookOutputType get_OutputType()
		{
			return ((::Proto::CookOutputType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_OUTPUTTYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OutputRecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_OUTPUTRECIPEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CookExtraInfo* Clone()
		{
			return ((::Proto::CookExtraInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_FlavorType(::Proto::CookFlavorType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFlavorType))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_FLAVORTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CookExtraInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsLearned(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_SET_ISLEARNED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookClientReport* get_ClientReport()
		{
			return ((::Proto::CookClientReport*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_CLIENTREPORT_OFFSET))(this);
		}

		::System::UInt64 get_FlavorBitMask()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_FLAVORBITMASK_OFFSET))(this);
		}

		::System::Boolean get_IsGreatSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKEXTRAINFO_GET_ISGREATSUCCESS_OFFSET))(this);
		}
	};
}
