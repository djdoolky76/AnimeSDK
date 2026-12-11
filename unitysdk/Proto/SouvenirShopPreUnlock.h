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

#define PROTO_SOUVENIRSHOPPREUNLOCK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74C3460)
#define PROTO_SOUVENIRSHOPPREUNLOCK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74C3080)
#define PROTO_SOUVENIRSHOPPREUNLOCK_CLEAR_OFFSET UNITYSDK_OFFSET(0x74C3900)
#define PROTO_SOUVENIRSHOPPREUNLOCK_CLONE_OFFSET UNITYSDK_OFFSET(0x74C3360)
#define PROTO_SOUVENIRSHOPPREUNLOCK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C3A20)
#define PROTO_SOUVENIRSHOPPREUNLOCK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74C3850)
#define PROTO_SOUVENIRSHOPPREUNLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C35E0)
#define PROTO_SOUVENIRSHOPPREUNLOCK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C3200)
#define PROTO_SOUVENIRSHOPPREUNLOCK_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x74C35F0)
#define PROTO_SOUVENIRSHOPPREUNLOCK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74C3400)
#define PROTO_SOUVENIRSHOPPREUNLOCK_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x74C3A10)
#define PROTO_SOUVENIRSHOPPREUNLOCK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74C3480)
#define PROTO_SOUVENIRSHOPPREUNLOCK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C3040)
#define PROTO_SOUVENIRSHOPPREUNLOCK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74C33B0)
#define PROTO_SOUVENIRSHOPPREUNLOCK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C3320)
#define PROTO_SOUVENIRSHOPPREUNLOCK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C3990)
#define PROTO_SOUVENIRSHOPPREUNLOCK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74C3600)
#define PROTO_SOUVENIRSHOPPREUNLOCK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C31D0)
#define PROTO_SOUVENIRSHOPPREUNLOCK_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x74C3470)
#define PROTO_SOUVENIRSHOPPREUNLOCK_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x74C3030)
#define PROTO_SOUVENIRSHOPPREUNLOCK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74C35B0)
#define PROTO_SOUVENIRSHOPPREUNLOCK_WRITETO_OFFSET UNITYSDK_OFFSET(0x74C3430)
#define PROTO_SOUVENIRSHOPPREUNLOCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x74C37B0)
#define PROTO_SOUVENIRSHOPPREUNLOCK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74C3180)
#define PROTO_SOUVENIRSHOPPREUNLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x74C3060)

namespace Proto
{
	inline static constexpr unsigned int SouvenirShopPreUnlock_TypeDefinitionIndex = 37748;

	class SouvenirShopPreUnlock : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SouvenirShopPreUnlock_TypeDefinitionIndex)->GetStaticField(0x184E8, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::UInt32 slotId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SouvenirShopPreUnlock* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopPreUnlock*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK__CCTOR_OFFSET))();
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SouvenirShopPreUnlock* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopPreUnlock*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SouvenirShopPreUnlock*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SouvenirShopPreUnlock*&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SouvenirShopPreUnlock* Clone()
		{
			return ((::Proto::SouvenirShopPreUnlock*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SouvenirShopPreUnlock* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SouvenirShopPreUnlock*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_GET_GROUPID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SouvenirShopPreUnlock* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopPreUnlock*))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SouvenirShopPreUnlock*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopPreUnlock*&))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_GET_SLOTID_OFFSET))(this);
		}

		static ::Proto::SouvenirShopPreUnlock* CreateInstance()
		{
			return ((::Proto::SouvenirShopPreUnlock*(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIRSHOPPREUNLOCK_CREATEINSTANCE_OFFSET))();
		}
	};
}
