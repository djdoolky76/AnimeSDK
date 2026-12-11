#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LotteryData; }
namespace System { class String; }

#define PROTO_LOTTERYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6650370)
#define PROTO_LOTTERYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6650570)
#define PROTO_LOTTERYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6650380)
#define PROTO_LOTTERYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66505B0)
#define PROTO_LOTTERYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6650A60)
#define PROTO_LOTTERYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6650830)
#define PROTO_LOTTERYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6650560)
#define PROTO_LOTTERYDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6650B10)
#define PROTO_LOTTERYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6650050)
#define PROTO_LOTTERYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6650520)
#define PROTO_LOTTERYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66504B0)
#define PROTO_LOTTERYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6650170)
#define PROTO_LOTTERYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6650640)
#define PROTO_LOTTERYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66507E0)
#define PROTO_LOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6650740)
#define PROTO_LOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6650B20)
#define PROTO_LOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6650010)
#define PROTO_LOTTERYDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6650A50)
#define PROTO_LOTTERYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6650A20)
#define PROTO_LOTTERYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66509F0)
#define PROTO_LOTTERYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66502A0)
#define PROTO_LOTTERYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66509D0)
#define PROTO_LOTTERYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66506B0)

namespace Proto
{
	inline static constexpr unsigned int LotteryDataNotify_TypeDefinitionIndex = 30842;

	class LotteryDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LotteryDataNotify_TypeDefinitionIndex)->GetStaticField(0x16430, 2);
		}
		::Proto::LotteryData* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::LotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LotteryDataNotify* Clone()
		{
			return ((::Proto::LotteryDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::LotteryDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LotteryDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::LotteryDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::LotteryData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryData*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LotteryDataNotify* CreateInstance()
		{
			return ((::Proto::LotteryDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LotteryData* get_Data()
		{
			return ((::Proto::LotteryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
