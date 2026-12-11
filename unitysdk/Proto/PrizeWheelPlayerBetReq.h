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

#define PROTO_PRIZEWHEELPLAYERBETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7281900)
#define PROTO_PRIZEWHEELPLAYERBETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72815E0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7281830)
#define PROTO_PRIZEWHEELPLAYERBETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x72813B0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7281EB0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7281770)
#define PROTO_PRIZEWHEELPLAYERBETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7281D60)
#define PROTO_PRIZEWHEELPLAYERBETREQ_GET_BETNUMBER_OFFSET UNITYSDK_OFFSET(0x7282010)
#define PROTO_PRIZEWHEELPLAYERBETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7281290)
#define PROTO_PRIZEWHEELPLAYERBETREQ_GET_MULTIPLIER_OFFSET UNITYSDK_OFFSET(0x7281910)
#define PROTO_PRIZEWHEELPLAYERBETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7281BC0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7281E90)
#define PROTO_PRIZEWHEELPLAYERBETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7281C30)
#define PROTO_PRIZEWHEELPLAYERBETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72818D0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7281440)
#define PROTO_PRIZEWHEELPLAYERBETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7281E40)
#define PROTO_PRIZEWHEELPLAYERBETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7281F70)
#define PROTO_PRIZEWHEELPLAYERBETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7281950)
#define PROTO_PRIZEWHEELPLAYERBETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7281250)
#define PROTO_PRIZEWHEELPLAYERBETREQ_SET_BETNUMBER_OFFSET UNITYSDK_OFFSET(0x7281C00)
#define PROTO_PRIZEWHEELPLAYERBETREQ_SET_MULTIPLIER_OFFSET UNITYSDK_OFFSET(0x7281F60)
#define PROTO_PRIZEWHEELPLAYERBETREQ_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7281EA0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72815B0)
#define PROTO_PRIZEWHEELPLAYERBETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7281920)
#define PROTO_PRIZEWHEELPLAYERBETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7281D70)
#define PROTO_PRIZEWHEELPLAYERBETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7281560)
#define PROTO_PRIZEWHEELPLAYERBETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7281C10)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelPlayerBetReq_TypeDefinitionIndex = 36805;

	class PrizeWheelPlayerBetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelPlayerBetReq_TypeDefinitionIndex)->GetStaticField(0x1D700, 2);
		}
		::System::UInt32 multiplier_; // 0x20
		::System::UInt32 playerUid_; // 0x24
		::System::UInt32 betNumber_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PrizeWheelPlayerBetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerBetReq*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PrizeWheelPlayerBetReq* Clone()
		{
			return ((::Proto::PrizeWheelPlayerBetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelPlayerBetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerBetReq*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PrizeWheelPlayerBetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerBetReq*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Multiplier()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_GET_MULTIPLIER_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_BetNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_SET_BETNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PrizeWheelPlayerBetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelPlayerBetReq*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PrizeWheelPlayerBetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPlayerBetReq*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelPlayerBetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelPlayerBetReq*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PrizeWheelPlayerBetReq* CreateInstance()
		{
			return ((::Proto::PrizeWheelPlayerBetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Multiplier(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_SET_MULTIPLIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_BetNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELPLAYERBETREQ_GET_BETNUMBER_OFFSET))(this);
		}
	};
}
