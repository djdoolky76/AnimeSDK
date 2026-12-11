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

#define PROTO_BAZZARDAILYREWARDTAKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x75542B0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x75545C0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7554700)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x75542C0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75547F0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7554500)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7554A90)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7554920)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x75548A0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75545D0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x75544D0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75543C0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75547A0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7554A40)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7554790)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75548E0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7554590)
#define PROTO_BAZZARDAILYREWARDTAKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7554280)
#define PROTO_BAZZARDAILYREWARDTAKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x75541B0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x75544B0)
#define PROTO_BAZZARDAILYREWARDTAKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x75544E0)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyRewardTakeReq_TypeDefinitionIndex = 38022;

	class BazzarDailyRewardTakeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyRewardTakeReq_TypeDefinitionIndex)->GetStaticField(0x1BA68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BazzarDailyRewardTakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BazzarDailyRewardTakeReq* Clone()
		{
			return ((::Proto::BazzarDailyRewardTakeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BazzarDailyRewardTakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BazzarDailyRewardTakeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeReq*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarDailyRewardTakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarDailyRewardTakeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarDailyRewardTakeReq*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::BazzarDailyRewardTakeReq* CreateInstance()
		{
			return ((::Proto::BazzarDailyRewardTakeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BazzarDailyRewardTakeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarDailyRewardTakeReq*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKEREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
