#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ShopLimitData; }
namespace System { class String; }

#define PROTO_SHOPLIMITDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E355E0)
#define PROTO_SHOPLIMITDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E35860)
#define PROTO_SHOPLIMITDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E35BB0)
#define PROTO_SHOPLIMITDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E35160)
#define PROTO_SHOPLIMITDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E356F0)
#define PROTO_SHOPLIMITDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E359D0)
#define PROTO_SHOPLIMITDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E356C0)
#define PROTO_SHOPLIMITDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7E35550)
#define PROTO_SHOPLIMITDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E35040)
#define PROTO_SHOPLIMITDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E35330)
#define PROTO_SHOPLIMITDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E358A0)
#define PROTO_SHOPLIMITDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E357B0)
#define PROTO_SHOPLIMITDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E351F0)
#define PROTO_SHOPLIMITDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E35560)
#define PROTO_SHOPLIMITDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E35480)
#define PROTO_SHOPLIMITDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E355F0)
#define PROTO_SHOPLIMITDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E35440)
#define PROTO_SHOPLIMITDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7E357A0)
#define PROTO_SHOPLIMITDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E35CE0)
#define PROTO_SHOPLIMITDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E355B0)
#define PROTO_SHOPLIMITDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E35370)
#define PROTO_SHOPLIMITDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E356D0)
#define PROTO_SHOPLIMITDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E35260)

namespace Proto
{
	inline static constexpr unsigned int ShopLimitDataNotify_TypeDefinitionIndex = 39494;

	class ShopLimitDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopLimitDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BDB8, 2);
		}
		::Proto::ShopLimitData* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ShopLimitDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ShopLimitDataNotify* Clone()
		{
			return ((::Proto::ShopLimitDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ShopLimitData* get_Data()
		{
			return ((::Proto::ShopLimitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopLimitDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopLimitDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ShopLimitDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopLimitDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ShopLimitDataNotify* CreateInstance()
		{
			return ((::Proto::ShopLimitDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Data(::Proto::ShopLimitData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitData*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ShopLimitDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ShopLimitDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ShopLimitDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATANOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
