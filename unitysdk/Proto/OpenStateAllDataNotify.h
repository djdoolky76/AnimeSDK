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
namespace Proto { class OpenStateCondition; }
namespace Proto { class OpenStateData; }
namespace System { class String; }

#define PROTO_OPENSTATEALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x684CEB0)
#define PROTO_OPENSTATEALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x684D9B0)
#define PROTO_OPENSTATEALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x684D430)
#define PROTO_OPENSTATEALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x684D0D0)
#define PROTO_OPENSTATEALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x684D610)
#define PROTO_OPENSTATEALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x684DA40)
#define PROTO_OPENSTATEALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x684D600)
#define PROTO_OPENSTATEALLDATANOTIFY_GET_CONDITIONLIST_OFFSET UNITYSDK_OFFSET(0x684D380)
#define PROTO_OPENSTATEALLDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x684D090)
#define PROTO_OPENSTATEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x684DE60)
#define PROTO_OPENSTATEALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x684D0A0)
#define PROTO_OPENSTATEALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x684DF80)
#define PROTO_OPENSTATEALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x684CFF0)
#define PROTO_OPENSTATEALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x684D140)
#define PROTO_OPENSTATEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x684D7F0)
#define PROTO_OPENSTATEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x684DD80)
#define PROTO_OPENSTATEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x684D390)
#define PROTO_OPENSTATEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x684E0B0)
#define PROTO_OPENSTATEALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x684D980)
#define PROTO_OPENSTATEALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x684CE80)
#define PROTO_OPENSTATEALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x684CEC0)
#define PROTO_OPENSTATEALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x684D1B0)
#define PROTO_OPENSTATEALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x684D840)

namespace Proto
{
	inline static constexpr unsigned int OpenStateAllDataNotify_TypeDefinitionIndex = 31718;

	class OpenStateAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::OpenStateData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OpenStateData*>**)Il2CppClass::FromTypeDefinitionIndex(OpenStateAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17AF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpenStateAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17B00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::OpenStateCondition*>** StaticGet__repeated_conditionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OpenStateCondition*>**)Il2CppClass::FromTypeDefinitionIndex(OpenStateAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17B08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpenStateData*>* dataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpenStateCondition*>* conditionList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::OpenStateAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::OpenStateAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpenStateData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpenStateData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::OpenStateAllDataNotify* Clone()
		{
			return ((::Proto::OpenStateAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpenStateCondition*>* get_ConditionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpenStateCondition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_GET_CONDITIONLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::OpenStateAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpenStateAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::OpenStateAllDataNotify* CreateInstance()
		{
			return ((::Proto::OpenStateAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OpenStateAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::OpenStateAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::OpenStateAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpenStateAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
