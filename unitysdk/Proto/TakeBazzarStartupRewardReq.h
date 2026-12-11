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

#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C67B40)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C68420)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C67B50)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C682D0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C67C00)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C67F90)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C68030)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C679F0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C68170)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_GET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x7C67D60)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C682C0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C68040)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C67E90)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C67CB0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C67D00)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C681B0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C679B0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_SET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x7C67E40)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C683F0)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C67B10)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C67D70)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C67E50)
#define PROTO_TAKEBAZZARSTARTUPREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C67BE0)

namespace Proto
{
	inline static constexpr unsigned int TakeBazzarStartupRewardReq_TypeDefinitionIndex = 38487;

	class TakeBazzarStartupRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeBazzarStartupRewardReq_TypeDefinitionIndex)->GetStaticField(0x1BE40, 2);
		}
		::System::UInt32 rewardConfigId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TakeBazzarStartupRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TakeBazzarStartupRewardReq* CreateInstance()
		{
			return ((::Proto::TakeBazzarStartupRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_RewardConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_GET_REWARDCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RewardConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_SET_REWARDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TakeBazzarStartupRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::TakeBazzarStartupRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeBazzarStartupRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TakeBazzarStartupRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TakeBazzarStartupRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TakeBazzarStartupRewardReq* Clone()
		{
			return ((::Proto::TakeBazzarStartupRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeBazzarStartupRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeBazzarStartupRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
