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
namespace System { class String; }

#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64DE430)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64DE8B0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64DE4C0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64DE930)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64DE0E0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64DE640)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64DE920)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_GET_ACTIVATEDLUCAHEARTLIST_OFFSET UNITYSDK_OFFSET(0x64DE8A0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64DE310)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64DE860)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64DE730)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64DE2A0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64DE9A0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64DE1E0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64DE580)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64DE440)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64DE2D0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64DEB80)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64DEBB0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64DEBE0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64DEAF0)
#define PROTO_LUCAHEARTUPDATECURINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64DE230)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateCurInfoNotify_TypeDefinitionIndex = 29906;

	class LucaHeartUpdateCurInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14708, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedLucaHeartList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14710, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedLucaHeartList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartUpdateCurInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::LucaHeartUpdateCurInfoNotify* CreateInstance()
		{
			return ((::Proto::LucaHeartUpdateCurInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::LucaHeartUpdateCurInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartUpdateCurInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartUpdateCurInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartUpdateCurInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedLucaHeartList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_GET_ACTIVATEDLUCAHEARTLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartUpdateCurInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LucaHeartUpdateCurInfoNotify* Clone()
		{
			return ((::Proto::LucaHeartUpdateCurInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LucaHeartUpdateCurInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
