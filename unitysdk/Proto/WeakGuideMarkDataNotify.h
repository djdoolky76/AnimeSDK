#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WeakGuideMarkData; }
namespace System { class String; }

#define PROTO_WEAKGUIDEMARKDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F962E0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F96900)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F96030)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6F962F0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F96600)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F95E70)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F964A0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6F964B0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F964E0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F968C0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F96A20)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F96160)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F96380)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F96290)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F96820)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F966B0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F96780)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6F96940)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F967C0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F967F0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F96950)
#define PROTO_WEAKGUIDEMARKDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F963F0)
#define PROTO_WEAKGUIDEMARKDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6F964C0)

namespace Proto
{
	inline static constexpr unsigned int WeakGuideMarkDataNotify_TypeDefinitionIndex = 35106;

	class WeakGuideMarkDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeakGuideMarkDataNotify_TypeDefinitionIndex)->GetStaticField(0x19410, 2);
		}
		::Proto::WeakGuideMarkData* data_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WeakGuideMarkDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeakGuideMarkDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WeakGuideMarkDataNotify* Clone()
		{
			return ((::Proto::WeakGuideMarkDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WeakGuideMarkData* get_Data()
		{
			return ((::Proto::WeakGuideMarkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::WeakGuideMarkDataNotify* CreateInstance()
		{
			return ((::Proto::WeakGuideMarkDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::WeakGuideMarkDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Data(::Proto::WeakGuideMarkData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::WeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
