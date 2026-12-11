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
namespace Proto { class SnowmanEntityInfo; }
namespace System { class String; }

#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FCFA10)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FCFA70)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FD00C0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FCF730)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD0910)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FCFDF0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCFD20)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FCF480)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FCFD80)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FCFD10)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x7FD08F0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_SNOWMANGUID_OFFSET UNITYSDK_OFFSET(0x7FCF5A0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_SNOWMANINFO_OFFSET UNITYSDK_OFFSET(0x7FCF5C0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FD03D0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD02A0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FCF7C0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FCFA20)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FCF5D0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD0640)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FCFD40)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FCF5B0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_SET_SNOWMANGUID_OFFSET UNITYSDK_OFFSET(0x7FD0900)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_SET_SNOWMANINFO_OFFSET UNITYSDK_OFFSET(0x7FCFD30)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FCFDC0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FCF9E0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD0530)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FCFC60)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FCF830)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanAssembleRsp_TypeDefinitionIndex = 40204;

	class WeatherActivitySnowmanAssembleRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanAssembleRsp_TypeDefinitionIndex)->GetStaticField(0x20558, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanAssembleRsp_TypeDefinitionIndex)->GetStaticField(0x20560, 2);
		}
		::Proto::SnowmanEntityInfo* snowmanInfo_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x28
		::System::UInt64 snowmanGuid_; // 0x30
		::System::Int32 retcode_; // 0x38

		::System::Void _ctor(::Proto::WeatherActivitySnowmanAssembleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_SnowmanGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_SNOWMANGUID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SnowmanEntityInfo* get_SnowmanInfo()
		{
			return ((::Proto::SnowmanEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_SNOWMANINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WeatherActivitySnowmanAssembleRsp* Clone()
		{
			return ((::Proto::WeatherActivitySnowmanAssembleRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherActivitySnowmanAssembleRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherActivitySnowmanAssembleRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WeatherActivitySnowmanAssembleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SnowmanInfo(::Proto::SnowmanEntityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_SET_SNOWMANINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WeatherActivitySnowmanAssembleRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleRsp*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherActivitySnowmanAssembleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WeatherActivitySnowmanAssembleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherActivitySnowmanAssembleRsp*))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Void set_SnowmanGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_SET_SNOWMANGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WeatherActivitySnowmanAssembleRsp* CreateInstance()
		{
			return ((::Proto::WeatherActivitySnowmanAssembleRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
