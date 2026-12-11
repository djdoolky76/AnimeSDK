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
namespace Proto { class Variant; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBCBB130)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBCBB140)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0xBCBBB00)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0xBCBBC10)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBCBB660)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBCBB420)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0xBCBB0F0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBCBB290)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBCBBC80)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_GET_VALUEMAP_OFFSET UNITYSDK_OFFSET(0xBCBB9C0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBCBB770)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBCBB1B0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBCBB3B0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBCBB210)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBCBBA60)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBCBBCB0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBCBB260)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBCBBBE0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0xBCBB100)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0xBCBB8A0)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBCBB720)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBB9D0)

namespace Proto
{
	inline static constexpr unsigned int SyncPerformanceWatcherDataNotify_TypeDefinitionIndex = 10453;

	class SyncPerformanceWatcherDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_valueMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncPerformanceWatcherDataNotify_TypeDefinitionIndex)->GetStaticField(0xD110, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncPerformanceWatcherDataNotify_TypeDefinitionIndex)->GetStaticField(0xD118, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* valueMap_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SyncPerformanceWatcherDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPerformanceWatcherDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncPerformanceWatcherDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncPerformanceWatcherDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncPerformanceWatcherDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPerformanceWatcherDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncPerformanceWatcherDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncPerformanceWatcherDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncPerformanceWatcherDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPerformanceWatcherDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SyncPerformanceWatcherDataNotify* CreateInstance()
		{
			return ((::Proto::SyncPerformanceWatcherDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* get_ValueMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_GET_VALUEMAP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SyncPerformanceWatcherDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPerformanceWatcherDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SyncPerformanceWatcherDataNotify* Clone()
		{
			return ((::Proto::SyncPerformanceWatcherDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
