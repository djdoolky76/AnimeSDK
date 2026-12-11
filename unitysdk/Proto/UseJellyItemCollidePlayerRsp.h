#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class JellyItemCollideTimesInfo; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6845380)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6844990)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6844EB0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68450B0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6844700)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6844C30)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6845080)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6844D90)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6845310)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68450A0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x68446F0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_TIMESINFO_OFFSET UNITYSDK_OFFSET(0x6845640)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6845860)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6845390)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6844AA0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68447B0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6845510)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6845650)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6844D50)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6845630)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x6844A90)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_SET_TIMESINFO_OFFSET UNITYSDK_OFFSET(0x6845090)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6844960)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6845350)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6845240)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6844800)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6844820)

namespace Proto
{
	inline static constexpr unsigned int UseJellyItemCollidePlayerRsp_TypeDefinitionIndex = 31701;

	class UseJellyItemCollidePlayerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseJellyItemCollidePlayerRsp_TypeDefinitionIndex)->GetStaticField(0x17B48, 2);
		}
		::Proto::RewardItems* rewardItems_; // 0x20
		::Proto::JellyItemCollideTimesInfo* timesInfo_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::UseJellyItemCollidePlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::RewardItems* get_RewardItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		static ::Proto::UseJellyItemCollidePlayerRsp* CreateInstance()
		{
			return ((::Proto::UseJellyItemCollidePlayerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UseJellyItemCollidePlayerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseJellyItemCollidePlayerRsp*&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RewardItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_SET_REWARDITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UseJellyItemCollidePlayerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerRsp*&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseJellyItemCollidePlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UseJellyItemCollidePlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TimesInfo(::Proto::JellyItemCollideTimesInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_SET_TIMESINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::UseJellyItemCollidePlayerRsp* Clone()
		{
			return ((::Proto::UseJellyItemCollidePlayerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UseJellyItemCollidePlayerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerRsp*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::JellyItemCollideTimesInfo* get_TimesInfo()
		{
			return ((::Proto::JellyItemCollideTimesInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_GET_TIMESINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
