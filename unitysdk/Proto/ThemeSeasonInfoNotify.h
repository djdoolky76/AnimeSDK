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
namespace System { class String; }

#define PROTO_THEMESEASONINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64955C0)
#define PROTO_THEMESEASONINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64950D0)
#define PROTO_THEMESEASONINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6495320)
#define PROTO_THEMESEASONINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64955D0)
#define PROTO_THEMESEASONINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6495960)
#define PROTO_THEMESEASONINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6495290)
#define PROTO_THEMESEASONINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6495E40)
#define PROTO_THEMESEASONINFONOTIFY_GET_CLAIMEDSTORYREWARDIDLIST_OFFSET UNITYSDK_OFFSET(0x64955B0)
#define PROTO_THEMESEASONINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6495760)
#define PROTO_THEMESEASONINFONOTIFY_GET_EXCHANGEDGRADUATECONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6495E30)
#define PROTO_THEMESEASONINFONOTIFY_GET_EXPIREDSEASONTASKIDLIST_OFFSET UNITYSDK_OFFSET(0x6495280)
#define PROTO_THEMESEASONINFONOTIFY_GET_ISDAILYREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0x6495270)
#define PROTO_THEMESEASONINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6495DF0)
#define PROTO_THEMESEASONINFONOTIFY_GET_PURCHASEDPRODUCTIDLIST_OFFSET UNITYSDK_OFFSET(0x6495390)
#define PROTO_THEMESEASONINFONOTIFY_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x6495DB0)
#define PROTO_THEMESEASONINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6495C50)
#define PROTO_THEMESEASONINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64956D0)
#define PROTO_THEMESEASONINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6495660)
#define PROTO_THEMESEASONINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6495560)
#define PROTO_THEMESEASONINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6495A00)
#define PROTO_THEMESEASONINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6495E50)
#define PROTO_THEMESEASONINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6495C10)
#define PROTO_THEMESEASONINFONOTIFY_SET_ISDAILYREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0x64950C0)
#define PROTO_THEMESEASONINFONOTIFY_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0x64950B0)
#define PROTO_THEMESEASONINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6495DC0)
#define PROTO_THEMESEASONINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6495D80)
#define PROTO_THEMESEASONINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6495870)
#define PROTO_THEMESEASONINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6495430)
#define PROTO_THEMESEASONINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64953A0)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonInfoNotify_TypeDefinitionIndex = 29733;

	class ThemeSeasonInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_exchangedGraduateConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14B88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14B90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_purchasedProductIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14B98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_claimedStoryRewardIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14BA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_expiredSeasonTaskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14BA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* purchasedProductIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* exchangedGraduateConfigIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* expiredSeasonTaskIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* claimedStoryRewardIdList_; // 0x38
		::System::Boolean isDailyRewardClaimed_; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 seasonId_; // 0x44

		::System::Void _ctor(::Proto::ThemeSeasonInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_SeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_SET_SEASONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDailyRewardClaimed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_SET_ISDAILYREWARDCLAIMED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsDailyRewardClaimed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_ISDAILYREWARDCLAIMED_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExpiredSeasonTaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_EXPIREDSEASONTASKIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PurchasedProductIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_PURCHASEDPRODUCTIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ClaimedStoryRewardIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_CLAIMEDSTORYREWARDIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ThemeSeasonInfoNotify* Clone()
		{
			return ((::Proto::ThemeSeasonInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ThemeSeasonInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ThemeSeasonInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ThemeSeasonInfoNotify* CreateInstance()
		{
			return ((::Proto::ThemeSeasonInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_SEASONID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExchangedGraduateConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_GET_EXCHANGEDGRADUATECONFIGIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ThemeSeasonInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
