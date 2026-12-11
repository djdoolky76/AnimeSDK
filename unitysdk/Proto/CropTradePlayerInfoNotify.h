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
namespace Proto { class CropMarketMessageKey; }
namespace Proto { class CropTagSellInfo; }
namespace Proto { class SocialCropMarketInfo; }
namespace System { class String; }

#define PROTO_CROPTRADEPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x694FDC0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x694F820)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69502C0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69505A0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6950A20)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x694FDD0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6950870)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x69507D0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_CROPTAGINFOLIST_OFFSET UNITYSDK_OFFSET(0x69509C0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_DAILYLEAVEMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0x6950A10)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694F700)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69507E0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_PERIODLIKEMESSAGEIDLIST_OFFSET UNITYSDK_OFFSET(0x6950A00)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_GET_PERIODLIKEMESSAGEKEYLIST_OFFSET UNITYSDK_OFFSET(0x6950D20)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69508A0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69506A0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6950630)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6950820)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6950D30)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6950AC0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694F6C0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_SET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x6950890)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_SET_DAILYLEAVEMESSAGECOUNT_OFFSET UNITYSDK_OFFSET(0x6950880)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69509D0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x694FD90)
#define PROTO_CROPTRADEPLAYERINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x694F9D0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x694FCC0)
#define PROTO_CROPTRADEPLAYERINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x694FB70)

namespace Proto
{
	inline static constexpr unsigned int CropTradePlayerInfoNotify_TypeDefinitionIndex = 32324;

	class CropTradePlayerInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropMarketMessageKey*>** StaticGet__repeated_periodLikeMessageKeyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropMarketMessageKey*>**)Il2CppClass::FromTypeDefinitionIndex(CropTradePlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x182D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropTagSellInfo*>** StaticGet__repeated_cropTagInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropTagSellInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CropTradePlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x182D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropTradePlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x182E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_periodLikeMessageIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CropTradePlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x182E8, 2);
		}
		::Proto::SocialCropMarketInfo* cropMarketInfo_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* periodLikeMessageIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketMessageKey*>* periodLikeMessageKeyList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropTagSellInfo*>* cropTagInfoList_; // 0x38
		::System::UInt32 dailyLeaveMessageCount_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CropTradePlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradePlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CropTradePlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradePlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CropTradePlayerInfoNotify* Clone()
		{
			return ((::Proto::CropTradePlayerInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SocialCropMarketInfo* get_CropMarketInfo()
		{
			return ((::Proto::SocialCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_CROPMARKETINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::CropTradePlayerInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradePlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CropTradePlayerInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropTradePlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CropTradePlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropTradePlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DailyLeaveMessageCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_SET_DAILYLEAVEMESSAGECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CropMarketInfo(::Proto::SocialCropMarketInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_SET_CROPMARKETINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CropTradePlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropTradePlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropTagSellInfo*>* get_CropTagInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropTagSellInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_CROPTAGINFOLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PeriodLikeMessageIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_PERIODLIKEMESSAGEIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_DailyLeaveMessageCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_DAILYLEAVEMESSAGECOUNT_OFFSET))(this);
		}

		static ::Proto::CropTradePlayerInfoNotify* CreateInstance()
		{
			return ((::Proto::CropTradePlayerInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketMessageKey*>* get_PeriodLikeMessageKeyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketMessageKey*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_GET_PERIODLIKEMESSAGEKEYLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPTRADEPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
