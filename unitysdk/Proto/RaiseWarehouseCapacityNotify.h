#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69A5840)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69A5950)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69A5390)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69A5D20)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69A5720)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69A5680)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69A5D10)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x69A5A60)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A5460)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69A5E40)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69A5CC0)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A5A80)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69A5580)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69A57D0)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A59D0)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69A5BB0)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A5420)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x69A5A70)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69A5850)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69A5A30)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69A5880)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69A5CD0)
#define PROTO_RAISEWAREHOUSECAPACITYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69A5820)

namespace Proto
{
	inline static constexpr unsigned int RaiseWarehouseCapacityNotify_TypeDefinitionIndex = 32535;

	class RaiseWarehouseCapacityNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RaiseWarehouseCapacityNotify_TypeDefinitionIndex)->GetStaticField(0x18B18, 2);
		}
		::System::UInt32 capacity_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RaiseWarehouseCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseWarehouseCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RaiseWarehouseCapacityNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseWarehouseCapacityNotify*&))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::RaiseWarehouseCapacityNotify* CreateInstance()
		{
			return ((::Proto::RaiseWarehouseCapacityNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Capacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_GET_CAPACITY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Capacity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RaiseWarehouseCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseWarehouseCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RaiseWarehouseCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RaiseWarehouseCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RaiseWarehouseCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseWarehouseCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RaiseWarehouseCapacityNotify* Clone()
		{
			return ((::Proto::RaiseWarehouseCapacityNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::RaiseWarehouseCapacityNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RaiseWarehouseCapacityNotify*&))((::PBYTE)hIl2Cpp + PROTO_RAISEWAREHOUSECAPACITYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
