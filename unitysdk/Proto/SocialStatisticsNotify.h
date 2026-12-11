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

#define PROTO_SOCIALSTATISTICSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70797C0)
#define PROTO_SOCIALSTATISTICSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7079D20)
#define PROTO_SOCIALSTATISTICSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7079890)
#define PROTO_SOCIALSTATISTICSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7079B10)
#define PROTO_SOCIALSTATISTICSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7079500)
#define PROTO_SOCIALSTATISTICSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7079840)
#define PROTO_SOCIALSTATISTICSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7079400)
#define PROTO_SOCIALSTATISTICSNOTIFY_GET_DAILYVISITUIDLIST_OFFSET UNITYSDK_OFFSET(0x7079A40)
#define PROTO_SOCIALSTATISTICSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7079920)
#define PROTO_SOCIALSTATISTICSNOTIFY_GET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x7079CA0)
#define PROTO_SOCIALSTATISTICSNOTIFY_GET_HOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x7079CE0)
#define PROTO_SOCIALSTATISTICSNOTIFY_GET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x70798E0)
#define PROTO_SOCIALSTATISTICSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7079CF0)
#define PROTO_SOCIALSTATISTICSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70797E0)
#define PROTO_SOCIALSTATISTICSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7079690)
#define PROTO_SOCIALSTATISTICSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7079B60)
#define PROTO_SOCIALSTATISTICSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70795D0)
#define PROTO_SOCIALSTATISTICSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7079410)
#define PROTO_SOCIALSTATISTICSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7079F00)
#define PROTO_SOCIALSTATISTICSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70798F0)
#define PROTO_SOCIALSTATISTICSNOTIFY_SET_FLOWERCONFIGID_OFFSET UNITYSDK_OFFSET(0x7079830)
#define PROTO_SOCIALSTATISTICSNOTIFY_SET_HOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x70797D0)
#define PROTO_SOCIALSTATISTICSNOTIFY_SET_MUSHROOMCONFIGID_OFFSET UNITYSDK_OFFSET(0x70798D0)
#define PROTO_SOCIALSTATISTICSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7079CB0)
#define PROTO_SOCIALSTATISTICSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7079ED0)
#define PROTO_SOCIALSTATISTICSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7079A50)
#define PROTO_SOCIALSTATISTICSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7079C00)
#define PROTO_SOCIALSTATISTICSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7079620)

namespace Proto
{
	inline static constexpr unsigned int SocialStatisticsNotify_TypeDefinitionIndex = 35615;

	class SocialStatisticsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialStatisticsNotify_TypeDefinitionIndex)->GetStaticField(0x1C290, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dailyVisitUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialStatisticsNotify_TypeDefinitionIndex)->GetStaticField(0x1C298, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dailyVisitUidList_; // 0x20
		::System::UInt32 houseLevel_; // 0x28
		::System::UInt32 mushroomConfigId_; // 0x2C
		::System::UInt32 flowerConfigId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SocialStatisticsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStatisticsNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SocialStatisticsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialStatisticsNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SocialStatisticsNotify* CreateInstance()
		{
			return ((::Proto::SocialStatisticsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HouseLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_SET_HOUSELEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SocialStatisticsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStatisticsNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FlowerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_SET_FLOWERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialStatisticsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStatisticsNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MushroomConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_SET_MUSHROOMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MushroomConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_GET_MUSHROOMCONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DailyVisitUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_GET_DAILYVISITUIDLIST_OFFSET))(this);
		}

		::Proto::SocialStatisticsNotify* Clone()
		{
			return ((::Proto::SocialStatisticsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialStatisticsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialStatisticsNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_FlowerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_GET_FLOWERCONFIGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_HouseLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_GET_HOUSELEVEL_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialStatisticsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStatisticsNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTATISTICSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
