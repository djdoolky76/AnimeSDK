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
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71E5E90)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71E5440)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71E5300)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71E5700)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E5EA0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71E4F60)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E52F0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E58F0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71E58B0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71E6120)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x71E52D0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_SNOWDRIFTGUID_OFFSET UNITYSDK_OFFSET(0x71E6000)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71E5D30)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E5670)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71E4EF0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E5620)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E6170)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71E5B00)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E6130)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71E52E0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_SET_SNOWDRIFTGUID_OFFSET UNITYSDK_OFFSET(0x71E5AF0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71E5AC0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71E5E60)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E6010)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71E5A10)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71E5790)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowdriftInteractRsp_TypeDefinitionIndex = 36478;

	class WeatherActivitySnowdriftInteractRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowdriftInteractRsp_TypeDefinitionIndex)->GetStaticField(0x1D0F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowdriftInteractRsp_TypeDefinitionIndex)->GetStaticField(0x1D0F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 snowdriftGuid_; // 0x30

		::System::Void _ctor(::Proto::WeatherActivitySnowdriftInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowdriftInteractRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowdriftInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowdriftInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowdriftInteractRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowdriftInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::WeatherActivitySnowdriftInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowdriftInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WeatherActivitySnowdriftInteractRsp* Clone()
		{
			return ((::Proto::WeatherActivitySnowdriftInteractRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SnowdriftGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_SET_SNOWDRIFTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WeatherActivitySnowdriftInteractRsp* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowdriftInteractRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_SnowdriftGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_SNOWDRIFTGUID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
