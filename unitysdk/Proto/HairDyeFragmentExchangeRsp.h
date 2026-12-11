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

#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x746BEF0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x746BF00)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x746C920)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x746C010)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x746CAF0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x746C550)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x746C8F0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_COSTITEM_OFFSET UNITYSDK_OFFSET(0x746C6A0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746CE60)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x746CBA0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x746C910)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0x746CFB0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x746CFC0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x746CD00)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x746C1D0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x746C4F0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x746CBE0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x746C6E0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746CE20)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_SET_COSTITEM_OFFSET UNITYSDK_OFFSET(0x746C540)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x746C900)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_SET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0x746C000)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x746C6B0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x746CF80)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x746D0F0)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x746C390)
#define PROTO_HAIRDYEFRAGMENTEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x746BED0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeFragmentExchangeRsp_TypeDefinitionIndex = 37532;

	class HairDyeFragmentExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeFragmentExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x1C5F0, 2);
		}
		::Proto::HairDyeItemIdCount* rewardItem_; // 0x20
		::Proto::HairDyeItemIdCount* costItem_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeFragmentExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeFragmentExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RewardItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_SET_REWARDITEM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HairDyeFragmentExchangeRsp* Clone()
		{
			return ((::Proto::HairDyeFragmentExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeFragmentExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeFragmentExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CostItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_SET_COSTITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::HairDyeFragmentExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeFragmentExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::HairDyeItemIdCount* get_CostItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_COSTITEM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HairDyeFragmentExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeFragmentExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HairDyeFragmentExchangeRsp* CreateInstance()
		{
			return ((::Proto::HairDyeFragmentExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeFragmentExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeFragmentExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::HairDyeFragmentExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeFragmentExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::HairDyeItemIdCount* get_RewardItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_GET_REWARDITEM_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEFRAGMENTEXCHANGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
