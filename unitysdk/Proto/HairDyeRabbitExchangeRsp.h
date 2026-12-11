#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HairDyeItemIdCount; }
namespace System { class String; }

#define PROTO_HAIRDYERABBITEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65485F0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65486C0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65481A0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6548810)
#define PROTO_HAIRDYERABBITEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6548AE0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6547FC0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65489F0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6547EA0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65487C0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6548370)
#define PROTO_HAIRDYERABBITEXCHANGERSP_GET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0x6548A00)
#define PROTO_HAIRDYERABBITEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6548BC0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6548610)
#define PROTO_HAIRDYERABBITEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65488A0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6548320)
#define PROTO_HAIRDYERABBITEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6548910)
#define PROTO_HAIRDYERABBITEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6548380)
#define PROTO_HAIRDYERABBITEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65482E0)
#define PROTO_HAIRDYERABBITEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6548600)
#define PROTO_HAIRDYERABBITEXCHANGERSP_SET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0x6548800)
#define PROTO_HAIRDYERABBITEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6548790)
#define PROTO_HAIRDYERABBITEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6548B90)
#define PROTO_HAIRDYERABBITEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6548A10)
#define PROTO_HAIRDYERABBITEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65485D0)
#define PROTO_HAIRDYERABBITEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6548500)

namespace Proto
{
	inline static constexpr unsigned int HairDyeRabbitExchangeRsp_TypeDefinitionIndex = 30175;

	class HairDyeRabbitExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeRabbitExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x14F40, 2);
		}
		::Proto::HairDyeItemIdCount* rewardItem_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::HairDyeRabbitExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeRabbitExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeRabbitExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeRabbitExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::HairDyeRabbitExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_RewardItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_SET_REWARDITEM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HairDyeRabbitExchangeRsp* Clone()
		{
			return ((::Proto::HairDyeRabbitExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::HairDyeRabbitExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeRabbitExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HairDyeItemIdCount* get_RewardItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_GET_REWARDITEM_OFFSET))(this);
		}

		static ::Proto::HairDyeRabbitExchangeRsp* CreateInstance()
		{
			return ((::Proto::HairDyeRabbitExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::HairDyeRabbitExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
