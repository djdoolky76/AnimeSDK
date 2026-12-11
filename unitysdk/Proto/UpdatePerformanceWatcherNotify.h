#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Variant; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC2383C0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC237DD0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0xC2377B0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0xC237F10)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC237B70)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC238220)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0xC238100)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC237CB0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_ERASELIST_OFFSET UNITYSDK_OFFSET(0xC237CA0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_OVERWRITEMAP_OFFSET UNITYSDK_OFFSET(0xC237B10)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC237ED0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC238530)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC237950)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC237FA0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC237B20)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC238110)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC2378C0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC237E90)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC237E60)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0xC2385B0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2383D0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC238010)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xC237A80)

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherNotify_TypeDefinitionIndex = 12033;

	class UpdatePerformanceWatcherNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherNotify_TypeDefinitionIndex)->GetStaticField(0xEF18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_eraseList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherNotify_TypeDefinitionIndex)->GetStaticField(0xEF20, 2);
		}
		static ::System::Object** StaticGet__map_overwriteMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherNotify_TypeDefinitionIndex)->GetStaticField(0xEF28, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* overwriteMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* eraseList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdatePerformanceWatcherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* get_OverwriteMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_OVERWRITEMAP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdatePerformanceWatcherNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdatePerformanceWatcherNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::UpdatePerformanceWatcherNotify* CreateInstance()
		{
			return ((::Proto::UpdatePerformanceWatcherNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EraseList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_ERASELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::UpdatePerformanceWatcherNotify* Clone()
		{
			return ((::Proto::UpdatePerformanceWatcherNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdatePerformanceWatcherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdatePerformanceWatcherNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdatePerformanceWatcherNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdatePerformanceWatcherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdatePerformanceWatcherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
