#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HairDyeRabbitExchangeInfo; }
namespace System { class String; }

#define PROTO_HAIRDYEALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CCD6F0)
#define PROTO_HAIRDYEALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CCD730)
#define PROTO_HAIRDYEALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CCC9D0)
#define PROTO_HAIRDYEALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CCD440)
#define PROTO_HAIRDYEALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CCCB20)
#define PROTO_HAIRDYEALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CCCFB0)
#define PROTO_HAIRDYEALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CCD940)
#define PROTO_HAIRDYEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCCE90)
#define PROTO_HAIRDYEALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CCD370)
#define PROTO_HAIRDYEALLDATANOTIFY_GET_RABBITEXCHANGEINFOLIST_OFFSET UNITYSDK_OFFSET(0x7CCD3B0)
#define PROTO_HAIRDYEALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CCD7A0)
#define PROTO_HAIRDYEALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CCC8A0)
#define PROTO_HAIRDYEALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CCD4D0)
#define PROTO_HAIRDYEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CCCCB0)
#define PROTO_HAIRDYEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CCCDD0)
#define PROTO_HAIRDYEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CCD3C0)
#define PROTO_HAIRDYEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCD680)
#define PROTO_HAIRDYEALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CCD700)
#define PROTO_HAIRDYEALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CCD6C0)
#define PROTO_HAIRDYEALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CCD810)
#define PROTO_HAIRDYEALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CCD540)
#define PROTO_HAIRDYEALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CCCD00)

namespace Proto
{
	inline static constexpr unsigned int HairDyeAllDataNotify_TypeDefinitionIndex = 38656;

	class HairDyeAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::HairDyeRabbitExchangeInfo*>** StaticGet__repeated_rabbitExchangeInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HairDyeRabbitExchangeInfo*>**)Il2CppClass::FromTypeDefinitionIndex(HairDyeAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C5D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C5E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeRabbitExchangeInfo*>* rabbitExchangeInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HairDyeAllDataNotify* CreateInstance()
		{
			return ((::Proto::HairDyeAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeRabbitExchangeInfo*>* get_RabbitExchangeInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeRabbitExchangeInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_GET_RABBITEXCHANGEINFOLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HairDyeAllDataNotify* Clone()
		{
			return ((::Proto::HairDyeAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HairDyeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::HairDyeAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HairDyeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
