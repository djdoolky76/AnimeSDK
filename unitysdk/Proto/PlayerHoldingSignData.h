#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HoldingSignData; }
namespace System { class String; }

#define PROTO_PLAYERHOLDINGSIGNDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC5F80)
#define PROTO_PLAYERHOLDINGSIGNDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CC65B0)
#define PROTO_PLAYERHOLDINGSIGNDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CC61C0)
#define PROTO_PLAYERHOLDINGSIGNDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6CC5B00)
#define PROTO_PLAYERHOLDINGSIGNDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC6890)
#define PROTO_PLAYERHOLDINGSIGNDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CC5FC0)
#define PROTO_PLAYERHOLDINGSIGNDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CC6680)
#define PROTO_PLAYERHOLDINGSIGNDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC6330)
#define PROTO_PLAYERHOLDINGSIGNDATA_GET_ISPUBLISHING_OFFSET UNITYSDK_OFFSET(0x6CC5C90)
#define PROTO_PLAYERHOLDINGSIGNDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CC64A0)
#define PROTO_PLAYERHOLDINGSIGNDATA_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6CC6500)
#define PROTO_PLAYERHOLDINGSIGNDATA_GET_SIGNDATA_OFFSET UNITYSDK_OFFSET(0x6CC6450)
#define PROTO_PLAYERHOLDINGSIGNDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CC6900)
#define PROTO_PLAYERHOLDINGSIGNDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CC5E20)
#define PROTO_PLAYERHOLDINGSIGNDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CC5B50)
#define PROTO_PLAYERHOLDINGSIGNDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC6460)
#define PROTO_PLAYERHOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CC5CB0)
#define PROTO_PLAYERHOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC6690)
#define PROTO_PLAYERHOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC6300)
#define PROTO_PLAYERHOLDINGSIGNDATA_SET_ISPUBLISHING_OFFSET UNITYSDK_OFFSET(0x6CC6880)
#define PROTO_PLAYERHOLDINGSIGNDATA_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6CC64F0)
#define PROTO_PLAYERHOLDINGSIGNDATA_SET_SIGNDATA_OFFSET UNITYSDK_OFFSET(0x6CC5CA0)
#define PROTO_PLAYERHOLDINGSIGNDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CC5F90)
#define PROTO_PLAYERHOLDINGSIGNDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CC5F50)
#define PROTO_PLAYERHOLDINGSIGNDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CC6510)
#define PROTO_PLAYERHOLDINGSIGNDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CC5BA0)
#define PROTO_PLAYERHOLDINGSIGNDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6CC64D0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHoldingSignData_TypeDefinitionIndex = 34218;

	class PlayerHoldingSignData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHoldingSignData_TypeDefinitionIndex)->GetStaticField(0x1A390, 2);
		}
		::Proto::HoldingSignData* signData_; // 0x20
		::System::Boolean isPublishing_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 playerUid_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerHoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerHoldingSignData* Clone()
		{
			return ((::Proto::PlayerHoldingSignData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsPublishing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_GET_ISPUBLISHING_OFFSET))(this);
		}

		::System::Void set_SignData(::Proto::HoldingSignData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_SET_SIGNDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::HoldingSignData* get_SignData()
		{
			return ((::Proto::HoldingSignData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_GET_SIGNDATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHoldingSignData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHoldingSignData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHoldingSignData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHoldingSignData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PlayerHoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsPublishing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_SET_ISPUBLISHING_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerHoldingSignData* CreateInstance()
		{
			return ((::Proto::PlayerHoldingSignData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerHoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOLDINGSIGNDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
