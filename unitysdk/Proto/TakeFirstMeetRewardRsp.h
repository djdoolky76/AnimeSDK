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

#define PROTO_TAKEFIRSTMEETREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD14A0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BD14B0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BD1240)
#define PROTO_TAKEFIRSTMEETREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7BD2000)
#define PROTO_TAKEFIRSTMEETREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD1600)
#define PROTO_TAKEFIRSTMEETREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BD18C0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD1E20)
#define PROTO_TAKEFIRSTMEETREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD1120)
#define PROTO_TAKEFIRSTMEETREWARDRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7BD1E70)
#define PROTO_TAKEFIRSTMEETREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BD1E30)
#define PROTO_TAKEFIRSTMEETREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BD1E80)
#define PROTO_TAKEFIRSTMEETREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7BD20F0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BD1ED0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD1010)
#define PROTO_TAKEFIRSTMEETREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BD16D0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD1420)
#define PROTO_TAKEFIRSTMEETREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD1AF0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD1BD0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD10E0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7BD1AD0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BD1AE0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7BD1EC0)
#define PROTO_TAKEFIRSTMEETREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BD1E90)
#define PROTO_TAKEFIRSTMEETREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BD1470)
#define PROTO_TAKEFIRSTMEETREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD1350)
#define PROTO_TAKEFIRSTMEETREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BD16B0)
#define PROTO_TAKEFIRSTMEETREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BD1A40)

namespace Proto
{
	inline static constexpr unsigned int TakeFirstMeetRewardRsp_TypeDefinitionIndex = 38092;

	class TakeFirstMeetRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeFirstMeetRewardRsp_TypeDefinitionIndex)->GetStaticField(0x141A8, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TakeFirstMeetRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TakeFirstMeetRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeFirstMeetRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeFirstMeetRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::TakeFirstMeetRewardRsp* CreateInstance()
		{
			return ((::Proto::TakeFirstMeetRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::TakeFirstMeetRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::TakeFirstMeetRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TakeFirstMeetRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TakeFirstMeetRewardRsp* Clone()
		{
			return ((::Proto::TakeFirstMeetRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_CLONE_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDRSP_GET_REWARDS_OFFSET))(this);
		}
	};
}
