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

#define PROTO_EXCHANGELUCKYBAGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F69350)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F69800)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F68F90)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F691E0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F69A30)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F68ED0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F69070)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F68DB0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F69080)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_GET_SOURCECONFIGID_OFFSET UNITYSDK_OFFSET(0x7F69050)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_GET_SOURCEGUID_OFFSET UNITYSDK_OFFSET(0x7F69A20)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_GET_SOURCEITEMGUID_OFFSET UNITYSDK_OFFSET(0x7F69300)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F69AE0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F69020)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F690C0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F69390)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F69690)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F69420)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F693E0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_SET_SOURCECONFIGID_OFFSET UNITYSDK_OFFSET(0x7F69380)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_SET_SOURCEGUID_OFFSET UNITYSDK_OFFSET(0x7F69060)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_SET_SOURCEITEMGUID_OFFSET UNITYSDK_OFFSET(0x7F69310)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F692D0)
#define PROTO_EXCHANGELUCKYBAGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F69320)
#define PROTO_EXCHANGELUCKYBAGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F69730)
#define PROTO_EXCHANGELUCKYBAGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F69280)
#define PROTO_EXCHANGELUCKYBAGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F69360)

namespace Proto
{
	inline static constexpr unsigned int ExchangeLuckyBagNotify_TypeDefinitionIndex = 39948;

	class ExchangeLuckyBagNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeLuckyBagNotify_TypeDefinitionIndex)->GetStaticField(0x16098, 2);
		}
		::System::UInt64 sourceItemGuid_; // 0x20
		::System::UInt64 sourceGuid_; // 0x28
		::System::UInt32 sourceConfigId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExchangeLuckyBagNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeLuckyBagNotify*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeLuckyBagNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeLuckyBagNotify*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ExchangeLuckyBagNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeLuckyBagNotify*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SourceConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_GET_SOURCECONFIGID_OFFSET))(this);
		}

		::System::Void set_SourceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_SET_SOURCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ExchangeLuckyBagNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeLuckyBagNotify*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ExchangeLuckyBagNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeLuckyBagNotify*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ExchangeLuckyBagNotify* Clone()
		{
			return ((::Proto::ExchangeLuckyBagNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_SourceItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_GET_SOURCEITEMGUID_OFFSET))(this);
		}

		::System::Void set_SourceItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_SET_SOURCEITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SourceConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_SET_SOURCECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeLuckyBagNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeLuckyBagNotify*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_SourceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_GET_SOURCEGUID_OFFSET))(this);
		}

		static ::Proto::ExchangeLuckyBagNotify* CreateInstance()
		{
			return ((::Proto::ExchangeLuckyBagNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGELUCKYBAGNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
