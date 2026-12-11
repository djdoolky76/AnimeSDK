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

#define PROTO_DAILYREFRESHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63E5D70)
#define PROTO_DAILYREFRESHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63E5D80)
#define PROTO_DAILYREFRESHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63E5C30)
#define PROTO_DAILYREFRESHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63E56C0)
#define PROTO_DAILYREFRESHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63E5B80)
#define PROTO_DAILYREFRESHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63E5860)
#define PROTO_DAILYREFRESHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E5D10)
#define PROTO_DAILYREFRESHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E5590)
#define PROTO_DAILYREFRESHNOTIFY_GET_ISLOGIN_OFFSET UNITYSDK_OFFSET(0x63E5D00)
#define PROTO_DAILYREFRESHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63E5CC0)
#define PROTO_DAILYREFRESHNOTIFY_GET_REFRESHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x63E5ED0)
#define PROTO_DAILYREFRESHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63E5DA0)
#define PROTO_DAILYREFRESHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E5D20)
#define PROTO_DAILYREFRESHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63E5750)
#define PROTO_DAILYREFRESHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63E59E0)
#define PROTO_DAILYREFRESHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E54A0)
#define PROTO_DAILYREFRESHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63E5A60)
#define PROTO_DAILYREFRESHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E5550)
#define PROTO_DAILYREFRESHNOTIFY_SET_ISLOGIN_OFFSET UNITYSDK_OFFSET(0x63E56B0)
#define PROTO_DAILYREFRESHNOTIFY_SET_REFRESHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x63E5420)
#define PROTO_DAILYREFRESHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63E5A30)
#define PROTO_DAILYREFRESHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63E5D40)
#define PROTO_DAILYREFRESHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E5910)
#define PROTO_DAILYREFRESHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63E5480)
#define PROTO_DAILYREFRESHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63E5430)

namespace Proto
{
	inline static constexpr unsigned int DailyRefreshNotify_TypeDefinitionIndex = 29458;

	class DailyRefreshNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyRefreshNotify_TypeDefinitionIndex)->GetStaticField(0x142F8, 2);
		}
		::System::Int64 refreshTimeSeconds_; // 0x20
		::System::Boolean isLogin_; // 0x28

		::System::Void _ctor(::Proto::DailyRefreshNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRefreshNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_RefreshTimeSeconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_SET_REFRESHTIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsLogin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_SET_ISLOGIN_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DailyRefreshNotify* Clone()
		{
			return ((::Proto::DailyRefreshNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DailyRefreshNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRefreshNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::DailyRefreshNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyRefreshNotify*&))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::DailyRefreshNotify* CreateInstance()
		{
			return ((::Proto::DailyRefreshNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DailyRefreshNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRefreshNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsLogin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_GET_ISLOGIN_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DailyRefreshNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyRefreshNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::DailyRefreshNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRefreshNotify*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_RefreshTimeSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREFRESHNOTIFY_GET_REFRESHTIMESECONDS_OFFSET))(this);
		}
	};
}
