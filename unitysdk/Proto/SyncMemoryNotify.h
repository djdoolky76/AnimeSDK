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
namespace Proto { class Memory; }
namespace System { class String; }

#define PROTO_SYNCMEMORYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x664D220)
#define PROTO_SYNCMEMORYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x664CE20)
#define PROTO_SYNCMEMORYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x664CCF0)
#define PROTO_SYNCMEMORYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x664CF20)
#define PROTO_SYNCMEMORYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664D310)
#define PROTO_SYNCMEMORYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x664C990)
#define PROTO_SYNCMEMORYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x664D8D0)
#define PROTO_SYNCMEMORYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664C870)
#define PROTO_SYNCMEMORYNOTIFY_GET_MEMORYLIST_OFFSET UNITYSDK_OFFSET(0x664D4F0)
#define PROTO_SYNCMEMORYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x664D1E0)
#define PROTO_SYNCMEMORYNOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x664D890)
#define PROTO_SYNCMEMORYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x664D670)
#define PROTO_SYNCMEMORYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x664D110)
#define PROTO_SYNCMEMORYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x664CF90)
#define PROTO_SYNCMEMORYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664D190)
#define PROTO_SYNCMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x664D260)
#define PROTO_SYNCMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x664D500)
#define PROTO_SYNCMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664D230)
#define PROTO_SYNCMEMORYNOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x664D210)
#define PROTO_SYNCMEMORYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x664D640)
#define PROTO_SYNCMEMORYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x664D8A0)
#define PROTO_SYNCMEMORYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x664D7A0)
#define PROTO_SYNCMEMORYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x664D440)
#define PROTO_SYNCMEMORYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x664D000)

namespace Proto
{
	inline static constexpr unsigned int SyncMemoryNotify_TypeDefinitionIndex = 30830;

	class SyncMemoryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Memory*>** StaticGet__repeated_memoryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Memory*>**)Il2CppClass::FromTypeDefinitionIndex(SyncMemoryNotify_TypeDefinitionIndex)->GetStaticField(0x162E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncMemoryNotify_TypeDefinitionIndex)->GetStaticField(0x162F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Memory*>* memoryList_; // 0x20
		::System::UInt32 uid_; // 0x28

		::System::Void _ctor(::Proto::SyncMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SyncMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SyncMemoryNotify* Clone()
		{
			return ((::Proto::SyncMemoryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncMemoryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncMemoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SyncMemoryNotify* CreateInstance()
		{
			return ((::Proto::SyncMemoryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Memory*>* get_MemoryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Memory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_GET_MEMORYLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncMemoryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMemoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SyncMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMEMORYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
