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
namespace Proto { class BTTreeSnapshot; }
namespace System { class String; }

#define PROTO_BTTREEALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C40200)
#define PROTO_BTTREEALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C408E0)
#define PROTO_BTTREEALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C409A0)
#define PROTO_BTTREEALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C40210)
#define PROTO_BTTREEALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C40AF0)
#define PROTO_BTTREEALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C40450)
#define PROTO_BTTREEALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C40F00)
#define PROTO_BTTREEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C400D0)
#define PROTO_BTTREEALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C40EC0)
#define PROTO_BTTREEALLDATANOTIFY_GET_SNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x6C401F0)
#define PROTO_BTTREEALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C40770)
#define PROTO_BTTREEALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C40060)
#define PROTO_BTTREEALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C402A0)
#define PROTO_BTTREEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C40950)
#define PROTO_BTTREEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C40E00)
#define PROTO_BTTREEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C40D80)
#define PROTO_BTTREEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C408A0)
#define PROTO_BTTREEALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3FF00)
#define PROTO_BTTREEALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C40D50)
#define PROTO_BTTREEALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3FF30)
#define PROTO_BTTREEALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C40310)
#define PROTO_BTTREEALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C40C80)

namespace Proto
{
	inline static constexpr unsigned int BtTreeAllDataNotify_TypeDefinitionIndex = 33847;

	class BtTreeAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BtTreeAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17CB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BTTreeSnapshot*>** StaticGet__repeated_snapshots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BTTreeSnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(BtTreeAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17CB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeSnapshot*>* snapshots_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BtTreeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BtTreeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeSnapshot*>* get_Snapshots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeSnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_GET_SNAPSHOTS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BtTreeAllDataNotify* Clone()
		{
			return ((::Proto::BtTreeAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BtTreeAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BtTreeAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BtTreeAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::BtTreeAllDataNotify* CreateInstance()
		{
			return ((::Proto::BtTreeAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BtTreeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BtTreeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BtTreeAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BtTreeAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_BTTREEALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
