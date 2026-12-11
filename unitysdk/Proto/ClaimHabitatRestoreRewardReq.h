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

#define PROTO_CLAIMHABITATRESTOREREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D391D0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D39320)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D391E0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D396F0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D39270)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D38F80)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D38E70)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D393D0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0x7D394F0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D39920)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D396E0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D39510)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D38E80)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D39020)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D39680)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D39810)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D39640)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0x7D39500)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D393A0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D391A0)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D39070)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D39180)
#define PROTO_CLAIMHABITATRESTOREREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D39140)

namespace Proto
{
	inline static constexpr unsigned int ClaimHabitatRestoreRewardReq_TypeDefinitionIndex = 38917;

	class ClaimHabitatRestoreRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimHabitatRestoreRewardReq_TypeDefinitionIndex)->GetStaticField(0x1F4A0, 2);
		}
		::System::UInt32 habitatId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClaimHabitatRestoreRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClaimHabitatRestoreRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ClaimHabitatRestoreRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimHabitatRestoreRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimHabitatRestoreRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ClaimHabitatRestoreRewardReq* CreateInstance()
		{
			return ((::Proto::ClaimHabitatRestoreRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_GET_HABITATID_OFFSET))(this);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ClaimHabitatRestoreRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ClaimHabitatRestoreRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ClaimHabitatRestoreRewardReq* Clone()
		{
			return ((::Proto::ClaimHabitatRestoreRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDREQ_GET_PARSER_OFFSET))();
		}
	};
}
