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

#define PROTO_BAZZARDAILYREWARDTAKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62ECA40)
#define PROTO_BAZZARDAILYREWARDTAKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62ECC80)
#define PROTO_BAZZARDAILYREWARDTAKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62ECBF0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62ECE10)
#define PROTO_BAZZARDAILYREWARDTAKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62ECD00)
#define PROTO_BAZZARDAILYREWARDTAKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62EC8F0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62ECA90)
#define PROTO_BAZZARDAILYREWARDTAKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62EC6D0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62ECA50)
#define PROTO_BAZZARDAILYREWARDTAKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62ECF60)
#define PROTO_BAZZARDAILYREWARDTAKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62ED0A0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62ECF70)
#define PROTO_BAZZARDAILYREWARDTAKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62EC7F0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EC990)
#define PROTO_BAZZARDAILYREWARDTAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62ECDB0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62ECAA0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62EC690)
#define PROTO_BAZZARDAILYREWARDTAKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62ED0B0)
#define PROTO_BAZZARDAILYREWARDTAKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62ECF30)
#define PROTO_BAZZARDAILYREWARDTAKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62ED190)
#define PROTO_BAZZARDAILYREWARDTAKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62ED0C0)
#define PROTO_BAZZARDAILYREWARDTAKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62ECA20)
#define PROTO_BAZZARDAILYREWARDTAKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62EC9E0)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyRewardTakeRsp_TypeDefinitionIndex = 28853;

	class BazzarDailyRewardTakeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyRewardTakeRsp_TypeDefinitionIndex)->GetStaticField(0x12568, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BazzarDailyRewardTakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BazzarDailyRewardTakeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeRsp*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarDailyRewardTakeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarDailyRewardTakeRsp*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BazzarDailyRewardTakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarDailyRewardTakeRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::BazzarDailyRewardTakeRsp* CreateInstance()
		{
			return ((::Proto::BazzarDailyRewardTakeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BazzarDailyRewardTakeRsp* Clone()
		{
			return ((::Proto::BazzarDailyRewardTakeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarDailyRewardTakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::BazzarDailyRewardTakeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyRewardTakeRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYREWARDTAKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
