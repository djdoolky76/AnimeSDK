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

#define PROTO_UPDATEPERFORMANCEWATCHERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB0F6520)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB0F5C60)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0xB0F5F60)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0xB0F6A00)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB0F6780)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB0F5DC0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0xB0F6760)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB0F6070)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_ERASELIST_OFFSET UNITYSDK_OFFSET(0xB0F6770)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_OVERWRITEMAP_OFFSET UNITYSDK_OFFSET(0xB0F64E0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB0F5CF0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB0F6530)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB0F6190)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB0F6440)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB0F65B0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB0F68B0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB0F5D30)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB0F69C0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB0F64B0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0xB0F64F0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0F6600)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB0F63B0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F62C0)

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherReq_TypeDefinitionIndex = 6320;

	class UpdatePerformanceWatcherReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherReq_TypeDefinitionIndex)->GetStaticField(0xBAC0, 2);
		}
		static ::System::Object** StaticGet__map_overwriteMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherReq_TypeDefinitionIndex)->GetStaticField(0xBAC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_eraseList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherReq_TypeDefinitionIndex)->GetStaticField(0xBAD0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* overwriteMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* eraseList_; // 0x28

		::System::Void _ctor(::Proto::UpdatePerformanceWatcherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdatePerformanceWatcherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdatePerformanceWatcherReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* get_OverwriteMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_OVERWRITEMAP_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdatePerformanceWatcherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdatePerformanceWatcherReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdatePerformanceWatcherReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::UpdatePerformanceWatcherReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdatePerformanceWatcherReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EraseList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_GET_ERASELIST_OFFSET))(this);
		}

		static ::Proto::UpdatePerformanceWatcherReq* CreateInstance()
		{
			return ((::Proto::UpdatePerformanceWatcherReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::UpdatePerformanceWatcherReq* Clone()
		{
			return ((::Proto::UpdatePerformanceWatcherReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ_CLONE_OFFSET))(this);
		}
	};
}
