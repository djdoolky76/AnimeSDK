#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_RAISEBAGCAPACITYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8055E60)
#define PROTO_RAISEBAGCAPACITYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8055620)
#define PROTO_RAISEBAGCAPACITYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8055A20)
#define PROTO_RAISEBAGCAPACITYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8055AB0)
#define PROTO_RAISEBAGCAPACITYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8055F40)
#define PROTO_RAISEBAGCAPACITYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8055D70)
#define PROTO_RAISEBAGCAPACITYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8055EA0)
#define PROTO_RAISEBAGCAPACITYNOTIFY_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x8055E20)
#define PROTO_RAISEBAGCAPACITYNOTIFY_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x8055A10)
#define PROTO_RAISEBAGCAPACITYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8055C50)
#define PROTO_RAISEBAGCAPACITYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8056010)
#define PROTO_RAISEBAGCAPACITYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8056050)
#define PROTO_RAISEBAGCAPACITYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8055FF0)
#define PROTO_RAISEBAGCAPACITYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8055B40)
#define PROTO_RAISEBAGCAPACITYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8055EF0)
#define PROTO_RAISEBAGCAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8056180)
#define PROTO_RAISEBAGCAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8055750)
#define PROTO_RAISEBAGCAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8055EB0)
#define PROTO_RAISEBAGCAPACITYNOTIFY_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x8056200)
#define PROTO_RAISEBAGCAPACITYNOTIFY_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x80558C0)
#define PROTO_RAISEBAGCAPACITYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8055E70)
#define PROTO_RAISEBAGCAPACITYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8055E30)
#define PROTO_RAISEBAGCAPACITYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8055940)
#define PROTO_RAISEBAGCAPACITYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8055920)
#define PROTO_RAISEBAGCAPACITYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80558D0)

namespace Proto
{
	inline static constexpr unsigned int RaiseBagCapacityNotify_TypeDefinitionIndex = 40491;

	class RaiseBagCapacityNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RaiseBagCapacityNotify_TypeDefinitionIndex)->GetStaticField(0x1EF40, 2);
		}
		::System::UInt32 capacity_; // 0x20
		::Proto::BackPackType bagType_; // 0x24

		::System::Void _ctor(::Proto::RaiseBagCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseBagCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Capacity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Capacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_GET_CAPACITY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::RaiseBagCapacityNotify* Clone()
		{
			return ((::Proto::RaiseBagCapacityNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RaiseBagCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseBagCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RaiseBagCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RaiseBagCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RaiseBagCapacityNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseBagCapacityNotify*&))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::RaiseBagCapacityNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RaiseBagCapacityNotify*&))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RaiseBagCapacityNotify* CreateInstance()
		{
			return ((::Proto::RaiseBagCapacityNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RaiseBagCapacityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RaiseBagCapacityNotify*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_RAISEBAGCAPACITYNOTIFY_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
