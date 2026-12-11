#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_TAKESTATIONGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74B11F0)
#define PROTO_TAKESTATIONGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74B0DB0)
#define PROTO_TAKESTATIONGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74B0C30)
#define PROTO_TAKESTATIONGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74B1360)
#define PROTO_TAKESTATIONGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74B1440)
#define PROTO_TAKESTATIONGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74B12E0)
#define PROTO_TAKESTATIONGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74B0D50)
#define PROTO_TAKESTATIONGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B0EC0)
#define PROTO_TAKESTATIONGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74B16E0)
#define PROTO_TAKESTATIONGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74B0FF0)
#define PROTO_TAKESTATIONGIFTRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x74B0FE0)
#define PROTO_TAKESTATIONGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74B14F0)
#define PROTO_TAKESTATIONGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74B1000)
#define PROTO_TAKESTATIONGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74B1200)
#define PROTO_TAKESTATIONGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74B0D60)
#define PROTO_TAKESTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74B1720)
#define PROTO_TAKESTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74B0AB0)
#define PROTO_TAKESTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B0E80)
#define PROTO_TAKESTATIONGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74B0D40)
#define PROTO_TAKESTATIONGIFTRSP_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x74B11E0)
#define PROTO_TAKESTATIONGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74B15B0)
#define PROTO_TAKESTATIONGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74B15E0)
#define PROTO_TAKESTATIONGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74B1610)
#define PROTO_TAKESTATIONGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74B11C0)
#define PROTO_TAKESTATIONGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74B1130)

namespace Proto
{
	inline static constexpr unsigned int TakeStationGiftRsp_TypeDefinitionIndex = 37702;

	class TakeStationGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeStationGiftRsp_TypeDefinitionIndex)->GetStaticField(0x19FB8, 2);
		}
		::Proto::RewardItems* rewardItems_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::TakeStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TakeStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeStationGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeStationGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RewardItems* get_RewardItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RewardItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_SET_REWARDITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TakeStationGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TakeStationGiftRsp* Clone()
		{
			return ((::Proto::TakeStationGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::TakeStationGiftRsp* CreateInstance()
		{
			return ((::Proto::TakeStationGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TakeStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TakeStationGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
