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

#define PROTO_TAKEFIRSTMEETREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x637C750)
#define PROTO_TAKEFIRSTMEETREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x637C500)
#define PROTO_TAKEFIRSTMEETREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x637CC30)
#define PROTO_TAKEFIRSTMEETREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x637C790)
#define PROTO_TAKEFIRSTMEETREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x637C980)
#define PROTO_TAKEFIRSTMEETREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x637CB80)
#define PROTO_TAKEFIRSTMEETREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x637D090)
#define PROTO_TAKEFIRSTMEETREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x637C630)
#define PROTO_TAKEFIRSTMEETREWARDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x637C780)
#define PROTO_TAKEFIRSTMEETREWARDREQ_GET_ONLYGENERATEREWARD_OFFSET UNITYSDK_OFFSET(0x637D1A0)
#define PROTO_TAKEFIRSTMEETREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x637D050)
#define PROTO_TAKEFIRSTMEETREWARDREQ_GET_SELECTID_OFFSET UNITYSDK_OFFSET(0x637CB20)
#define PROTO_TAKEFIRSTMEETREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x637D1B0)
#define PROTO_TAKEFIRSTMEETREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x637CF20)
#define PROTO_TAKEFIRSTMEETREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x637C820)
#define PROTO_TAKEFIRSTMEETREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x637CA30)
#define PROTO_TAKEFIRSTMEETREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x637CA80)
#define PROTO_TAKEFIRSTMEETREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x637CCC0)
#define PROTO_TAKEFIRSTMEETREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x637CB40)
#define PROTO_TAKEFIRSTMEETREWARDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x637C4F0)
#define PROTO_TAKEFIRSTMEETREWARDREQ_SET_ONLYGENERATEREWARD_OFFSET UNITYSDK_OFFSET(0x637CB30)
#define PROTO_TAKEFIRSTMEETREWARDREQ_SET_SELECTID_OFFSET UNITYSDK_OFFSET(0x637C620)
#define PROTO_TAKEFIRSTMEETREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x637CEF0)
#define PROTO_TAKEFIRSTMEETREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x637D0A0)
#define PROTO_TAKEFIRSTMEETREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x637D0D0)
#define PROTO_TAKEFIRSTMEETREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x637C930)
#define PROTO_TAKEFIRSTMEETREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x637C760)

namespace Proto
{
	inline static constexpr unsigned int TakeFirstMeetRewardReq_TypeDefinitionIndex = 29202;

	class TakeFirstMeetRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeFirstMeetRewardReq_TypeDefinitionIndex)->GetStaticField(0x12FC8, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Boolean onlyGenerateReward_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 selectId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakeFirstMeetRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SelectId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_SET_SELECTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::Proto::TakeFirstMeetRewardReq* Clone()
		{
			return ((::Proto::TakeFirstMeetRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::TakeFirstMeetRewardReq* CreateInstance()
		{
			return ((::Proto::TakeFirstMeetRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SelectId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_GET_SELECTID_OFFSET))(this);
		}

		::System::Void set_OnlyGenerateReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_SET_ONLYGENERATEREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TakeFirstMeetRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeFirstMeetRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeFirstMeetRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TakeFirstMeetRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TakeFirstMeetRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeFirstMeetRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_OnlyGenerateReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_GET_ONLYGENERATEREWARD_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TakeFirstMeetRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEFIRSTMEETREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
