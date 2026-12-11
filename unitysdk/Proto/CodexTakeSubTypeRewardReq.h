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

#define PROTO_CODEXTAKESUBTYPEREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7388220)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7388A60)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7388350)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x73883E0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7388B80)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73882A0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7388B60)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73888B0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7388CA0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73886C0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_REWARDLEVEL_OFFSET UNITYSDK_OFFSET(0x7388A50)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7388CB0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7388280)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7388470)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7388230)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73889D0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7388700)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7388C60)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x7388DE0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_SET_REWARDLEVEL_OFFSET UNITYSDK_OFFSET(0x7388B70)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7388C30)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73881F0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73885D0)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7388580)
#define PROTO_CODEXTAKESUBTYPEREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73886A0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSubTypeRewardReq_TypeDefinitionIndex = 37073;

	class CodexTakeSubTypeRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSubTypeRewardReq_TypeDefinitionIndex)->GetStaticField(0x1B550, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 rewardLevel_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTakeSubTypeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeSubTypeRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeSubTypeRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::CodexTakeSubTypeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeSubTypeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTakeSubTypeRewardReq* Clone()
		{
			return ((::Proto::CodexTakeSubTypeRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_RewardLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_REWARDLEVEL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexTakeSubTypeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RewardLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_SET_REWARDLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CodexTakeSubTypeRewardReq* CreateInstance()
		{
			return ((::Proto::CodexTakeSubTypeRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTakeSubTypeRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUBTYPEREWARDREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
