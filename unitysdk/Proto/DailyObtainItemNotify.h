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

#define PROTO_DAILYOBTAINITEMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x747C150)
#define PROTO_DAILYOBTAINITEMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x747C2C0)
#define PROTO_DAILYOBTAINITEMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x747BD80)
#define PROTO_DAILYOBTAINITEMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x747C170)
#define PROTO_DAILYOBTAINITEMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x747C060)
#define PROTO_DAILYOBTAINITEMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x747BCB0)
#define PROTO_DAILYOBTAINITEMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x747CD70)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x747C270)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_COUNTBEFOREOBTAIN_OFFSET UNITYSDK_OFFSET(0x747CC20)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_COUNTPOSTOBTAIN_OFFSET UNITYSDK_OFFSET(0x747C050)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x747BE10)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x747CD60)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x747CDC0)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x747C280)
#define PROTO_DAILYOBTAINITEMNOTIFY_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x747BF30)
#define PROTO_DAILYOBTAINITEMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x747CC30)
#define PROTO_DAILYOBTAINITEMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x747CBD0)
#define PROTO_DAILYOBTAINITEMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x747C200)
#define PROTO_DAILYOBTAINITEMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x747BF80)
#define PROTO_DAILYOBTAINITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x747C610)
#define PROTO_DAILYOBTAINITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x747C6F0)
#define PROTO_DAILYOBTAINITEMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x747CD80)
#define PROTO_DAILYOBTAINITEMNOTIFY_SET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x747BCA0)
#define PROTO_DAILYOBTAINITEMNOTIFY_SET_COUNTBEFOREOBTAIN_OFFSET UNITYSDK_OFFSET(0x747C110)
#define PROTO_DAILYOBTAINITEMNOTIFY_SET_COUNTPOSTOBTAIN_OFFSET UNITYSDK_OFFSET(0x747CDD0)
#define PROTO_DAILYOBTAINITEMNOTIFY_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x747CBC0)
#define PROTO_DAILYOBTAINITEMNOTIFY_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x747C160)
#define PROTO_DAILYOBTAINITEMNOTIFY_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x747BF40)
#define PROTO_DAILYOBTAINITEMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x747BF50)
#define PROTO_DAILYOBTAINITEMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x747C120)
#define PROTO_DAILYOBTAINITEMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x747CDE0)
#define PROTO_DAILYOBTAINITEMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x747C030)
#define PROTO_DAILYOBTAINITEMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x747BFD0)

namespace Proto
{
	inline static constexpr unsigned int DailyObtainItemNotify_TypeDefinitionIndex = 37570;

	class DailyObtainItemNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyObtainItemNotify_TypeDefinitionIndex)->GetStaticField(0x1E2C8, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 starLevel_; // 0x28
		::System::UInt32 colorVariantId_; // 0x2C
		::System::UInt32 itemConfigId_; // 0x30
		::System::UInt32 countPostObtain_; // 0x34
		::System::UInt32 countBeforeObtain_; // 0x38

		::System::Void _ctor(::Proto::DailyObtainItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyObtainItemNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_ColorVariantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_SET_COLORVARIANTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::DailyObtainItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyObtainItemNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DailyObtainItemNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyObtainItemNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_CountPostObtain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_COUNTPOSTOBTAIN_OFFSET))(this);
		}

		static ::Proto::DailyObtainItemNotify* CreateInstance()
		{
			return ((::Proto::DailyObtainItemNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CountBeforeObtain(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_SET_COUNTBEFOREOBTAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::DailyObtainItemNotify* Clone()
		{
			return ((::Proto::DailyObtainItemNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_COLORVARIANTID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DailyObtainItemNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyObtainItemNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::DailyObtainItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyObtainItemNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CountBeforeObtain()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_COUNTBEFOREOBTAIN_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DailyObtainItemNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyObtainItemNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CountPostObtain(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYOBTAINITEMNOTIFY_SET_COUNTPOSTOBTAIN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
