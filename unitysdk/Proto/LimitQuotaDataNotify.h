#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LIMITQUOTADATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x688C2B0)
#define PROTO_LIMITQUOTADATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x688C0D0)
#define PROTO_LIMITQUOTADATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x688C280)
#define PROTO_LIMITQUOTADATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x688C4D0)
#define PROTO_LIMITQUOTADATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688C6B0)
#define PROTO_LIMITQUOTADATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x688C1B0)
#define PROTO_LIMITQUOTADATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x688C6A0)
#define PROTO_LIMITQUOTADATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688C380)
#define PROTO_LIMITQUOTADATANOTIFY_GET_LIMITQUOTAMAP_OFFSET UNITYSDK_OFFSET(0x688C170)
#define PROTO_LIMITQUOTADATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x688BE70)
#define PROTO_LIMITQUOTADATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x688BEA0)
#define PROTO_LIMITQUOTADATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x688BD40)
#define PROTO_LIMITQUOTADATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x688C540)
#define PROTO_LIMITQUOTADATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688C120)
#define PROTO_LIMITQUOTADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x688C2C0)
#define PROTO_LIMITQUOTADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x688BED0)
#define PROTO_LIMITQUOTADATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688C350)
#define PROTO_LIMITQUOTADATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x688C180)
#define PROTO_LIMITQUOTADATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x688C4A0)
#define PROTO_LIMITQUOTADATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x688BFF0)
#define PROTO_LIMITQUOTADATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x688C5B0)
#define PROTO_LIMITQUOTADATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x688BF20)

namespace Proto
{
	inline static constexpr unsigned int LimitQuotaDataNotify_TypeDefinitionIndex = 31875;

	class LimitQuotaDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LimitQuotaDataNotify_TypeDefinitionIndex)->GetStaticField(0x13590, 2);
		}
		static ::System::Object** StaticGet__map_limitQuotaMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LimitQuotaDataNotify_TypeDefinitionIndex)->GetStaticField(0x13598, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* limitQuotaMap_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LimitQuotaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimitQuotaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LimitQuotaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimitQuotaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LimitQuotaDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LimitQuotaDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_LimitQuotaMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_GET_LIMITQUOTAMAP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LimitQuotaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimitQuotaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LimitQuotaDataNotify* Clone()
		{
			return ((::Proto::LimitQuotaDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LimitQuotaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LimitQuotaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::LimitQuotaDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimitQuotaDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::LimitQuotaDataNotify* CreateInstance()
		{
			return ((::Proto::LimitQuotaDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LIMITQUOTADATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
