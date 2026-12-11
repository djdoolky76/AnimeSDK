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

#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D12880)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D12990)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D128B0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D12D10)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D13160)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D12F70)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D12D00)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D12BE0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7D12890)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D13120)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D12AB0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D128A0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D12E30)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D12940)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D127F0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D13010)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D12F30)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7D12AA0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D12A30)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D12850)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D12720)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D12A60)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D12A10)

namespace Proto
{
	inline static constexpr unsigned int ClaimHabitatArchitectLevelRewardReq_TypeDefinitionIndex = 38823;

	class ClaimHabitatArchitectLevelRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimHabitatArchitectLevelRewardReq_TypeDefinitionIndex)->GetStaticField(0x1F498, 2);
		}
		::System::UInt32 level_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ClaimHabitatArchitectLevelRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_GET_LEVEL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ClaimHabitatArchitectLevelRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimHabitatArchitectLevelRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimHabitatArchitectLevelRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ClaimHabitatArchitectLevelRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ClaimHabitatArchitectLevelRewardReq* Clone()
		{
			return ((::Proto::ClaimHabitatArchitectLevelRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ClaimHabitatArchitectLevelRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::ClaimHabitatArchitectLevelRewardReq* CreateInstance()
		{
			return ((::Proto::ClaimHabitatArchitectLevelRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ClaimHabitatArchitectLevelRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
