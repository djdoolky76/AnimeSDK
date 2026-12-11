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
namespace Proto { class LucaHeartData; }
namespace System { class String; }

#define PROTO_LUCAHEARTUNLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7325340)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7325620)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7325350)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7324840)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7324CC0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7325110)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73256B0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73254C0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_GET_LUCAHEARTDATALIST_OFFSET UNITYSDK_OFFSET(0x73256C0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_GET_LUCAHEARTIDLIST_OFFSET UNITYSDK_OFFSET(0x7324FD0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7324800)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7324FE0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73246F0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73248D0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7324E70)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7324EC0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7324770)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73255E0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73246C0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7325310)
#define PROTO_LUCAHEARTUNLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7324BA0)
#define PROTO_LUCAHEARTUNLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7324940)
#define PROTO_LUCAHEARTUNLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7324AB0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUnlockNotify_TypeDefinitionIndex = 27180;

	class LucaHeartUnlockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartData*>** StaticGet__repeated_lucaHeartDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartData*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x16B58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x16B60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_lucaHeartIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x16B68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* lucaHeartIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartData*>* lucaHeartDataList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LucaHeartUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LucaHeartUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::LucaHeartUnlockNotify* Clone()
		{
			return ((::Proto::LucaHeartUnlockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::LucaHeartUnlockNotify* CreateInstance()
		{
			return ((::Proto::LucaHeartUnlockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_LucaHeartIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_GET_LUCAHEARTIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartUnlockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LucaHeartUnlockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartData*>* get_LucaHeartDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUNLOCKNOTIFY_GET_LUCAHEARTDATALIST_OFFSET))(this);
		}
	};
}
