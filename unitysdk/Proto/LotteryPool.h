#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParamsList; }
namespace System { class String; }

#define PROTO_LOTTERYPOOL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82790B0)
#define PROTO_LOTTERYPOOL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82790E0)
#define PROTO_LOTTERYPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x82791D0)
#define PROTO_LOTTERYPOOL_CLONE_OFFSET UNITYSDK_OFFSET(0x8279350)
#define PROTO_LOTTERYPOOL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8278BF0)
#define PROTO_LOTTERYPOOL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8278940)
#define PROTO_LOTTERYPOOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x82790C0)
#define PROTO_LOTTERYPOOL_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x82790D0)
#define PROTO_LOTTERYPOOL_GET_COST_OFFSET UNITYSDK_OFFSET(0x8279400)
#define PROTO_LOTTERYPOOL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8278AE0)
#define PROTO_LOTTERYPOOL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82793A0)
#define PROTO_LOTTERYPOOL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8279410)
#define PROTO_LOTTERYPOOL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8278F80)
#define PROTO_LOTTERYPOOL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82788F0)
#define PROTO_LOTTERYPOOL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8278C60)
#define PROTO_LOTTERYPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8278CC0)
#define PROTO_LOTTERYPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8278E10)
#define PROTO_LOTTERYPOOL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8279320)
#define PROTO_LOTTERYPOOL_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8279310)
#define PROTO_LOTTERYPOOL_SET_COST_OFFSET UNITYSDK_OFFSET(0x8278840)
#define PROTO_LOTTERYPOOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82791A0)
#define PROTO_LOTTERYPOOL_WRITETO_OFFSET UNITYSDK_OFFSET(0x82793D0)
#define PROTO_LOTTERYPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x8278850)
#define PROTO_LOTTERYPOOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8278CA0)
#define PROTO_LOTTERYPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8278D80)

namespace Proto
{
	inline static constexpr unsigned int LotteryPool_TypeDefinitionIndex = 28534;

	class LotteryPool : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LotteryPool_TypeDefinitionIndex)->GetStaticField(0x1BBE8, 2);
		}
		::Proto::ItemParamsList* cost_; // 0x20
		::System::UInt32 configId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LotteryPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryPool*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Cost(::Proto::ItemParamsList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_SET_COST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LotteryPool*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryPool*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::LotteryPool* CreateInstance()
		{
			return ((::Proto::LotteryPool*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::LotteryPool*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LotteryPool*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LotteryPool* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LotteryPool*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_GET_CONFIGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LotteryPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryPool*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LotteryPool* Clone()
		{
			return ((::Proto::LotteryPool*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ItemParamsList* get_Cost()
		{
			return ((::Proto::ItemParamsList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_GET_COST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LotteryPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryPool*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYPOOL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
