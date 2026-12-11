#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ItemDropLimitType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ITEMDROPLIMIT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x625CB60)
#define PROTO_ITEMDROPLIMIT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x625CD00)
#define PROTO_ITEMDROPLIMIT_CLEAR_OFFSET UNITYSDK_OFFSET(0x625CBC0)
#define PROTO_ITEMDROPLIMIT_CLONE_OFFSET UNITYSDK_OFFSET(0x625C220)
#define PROTO_ITEMDROPLIMIT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625CC50)
#define PROTO_ITEMDROPLIMIT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x625C7A0)
#define PROTO_ITEMDROPLIMIT_EQUALS_OFFSET UNITYSDK_OFFSET(0x625CCF0)
#define PROTO_ITEMDROPLIMIT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x625C430)
#define PROTO_ITEMDROPLIMIT_GET_OUTNUB_OFFSET UNITYSDK_OFFSET(0x625C790)
#define PROTO_ITEMDROPLIMIT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x625C760)
#define PROTO_ITEMDROPLIMIT_GET_TIMETYPE_OFFSET UNITYSDK_OFFSET(0x625C850)
#define PROTO_ITEMDROPLIMIT_GET_TIME_OFFSET UNITYSDK_OFFSET(0x625C500)
#define PROTO_ITEMDROPLIMIT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x625C630)
#define PROTO_ITEMDROPLIMIT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x625C600)
#define PROTO_ITEMDROPLIMIT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x625C290)
#define PROTO_ITEMDROPLIMIT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625CB70)
#define PROTO_ITEMDROPLIMIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x625C540)
#define PROTO_ITEMDROPLIMIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x625C860)
#define PROTO_ITEMDROPLIMIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x625C400)
#define PROTO_ITEMDROPLIMIT_SET_OUTNUB_OFFSET UNITYSDK_OFFSET(0x625C4F0)
#define PROTO_ITEMDROPLIMIT_SET_TIMETYPE_OFFSET UNITYSDK_OFFSET(0x625C3F0)
#define PROTO_ITEMDROPLIMIT_SET_TIME_OFFSET UNITYSDK_OFFSET(0x625CCE0)
#define PROTO_ITEMDROPLIMIT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x625C510)
#define PROTO_ITEMDROPLIMIT_WRITETO_OFFSET UNITYSDK_OFFSET(0x625CB30)
#define PROTO_ITEMDROPLIMIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x625CA90)
#define PROTO_ITEMDROPLIMIT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x625C5E0)
#define PROTO_ITEMDROPLIMIT__CTOR_OFFSET UNITYSDK_OFFSET(0x625C3A0)

namespace Proto
{
	inline static constexpr unsigned int ItemDropLimit_TypeDefinitionIndex = 26196;

	class ItemDropLimit : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemDropLimit_TypeDefinitionIndex)->GetStaticField(0x12128, 2);
		}
		::Proto::ItemDropLimitType timeType_; // 0x20
		::System::UInt32 outNub_; // 0x24
		::System::UInt64 time_; // 0x28

		::System::Void _ctor(::Proto::ItemDropLimit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropLimit*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT__CTOR_1_OFFSET))(this);
		}

		::Proto::ItemDropLimit* Clone()
		{
			return ((::Proto::ItemDropLimit*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_CLONE_OFFSET))(this);
		}

		::System::Void set_TimeType(::Proto::ItemDropLimitType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropLimitType))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_SET_TIMETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OutNub(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_SET_OUTNUB_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Time()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_GET_TIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ItemDropLimit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropLimit*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OutNub()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_GET_OUTNUB_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemDropLimit*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropLimit*&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ItemDropLimitType get_TimeType()
		{
			return ((::Proto::ItemDropLimitType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_GET_TIMETYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemDropLimit*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemDropLimit*&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ItemDropLimit* CreateInstance()
		{
			return ((::Proto::ItemDropLimit*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ItemDropLimit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropLimit*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Time(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ItemDropLimit* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemDropLimit*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPLIMIT_CALCULATESIZE_OFFSET))(this);
		}
	};
}
