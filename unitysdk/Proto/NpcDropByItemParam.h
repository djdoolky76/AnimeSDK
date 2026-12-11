#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_NPCDROPBYITEMPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73F73E0)
#define PROTO_NPCDROPBYITEMPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73F6D30)
#define PROTO_NPCDROPBYITEMPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x73F69C0)
#define PROTO_NPCDROPBYITEMPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x73F7100)
#define PROTO_NPCDROPBYITEMPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F7210)
#define PROTO_NPCDROPBYITEMPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73F6840)
#define PROTO_NPCDROPBYITEMPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F73F0)
#define PROTO_NPCDROPBYITEMPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F72C0)
#define PROTO_NPCDROPBYITEMPARAM_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x73F6ED0)
#define PROTO_NPCDROPBYITEMPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73F7430)
#define PROTO_NPCDROPBYITEMPARAM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x73F71F0)
#define PROTO_NPCDROPBYITEMPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73F6DF0)
#define PROTO_NPCDROPBYITEMPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F64F0)
#define PROTO_NPCDROPBYITEMPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73F6EE0)
#define PROTO_NPCDROPBYITEMPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F6AD0)
#define PROTO_NPCDROPBYITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F6B20)
#define PROTO_NPCDROPBYITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73F6620)
#define PROTO_NPCDROPBYITEMPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F7470)
#define PROTO_NPCDROPBYITEMPARAM_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x73F71E0)
#define PROTO_NPCDROPBYITEMPARAM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x73F7200)
#define PROTO_NPCDROPBYITEMPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73F70D0)
#define PROTO_NPCDROPBYITEMPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x73F7400)
#define PROTO_NPCDROPBYITEMPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F6C60)
#define PROTO_NPCDROPBYITEMPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73F6820)
#define PROTO_NPCDROPBYITEMPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x73F6790)

namespace Proto
{
	inline static constexpr unsigned int NpcDropByItemParam_TypeDefinitionIndex = 37312;

	class NpcDropByItemParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDropByItemParam_TypeDefinitionIndex)->GetStaticField(0x11700, 2);
		}
		::Proto::RewardItemData* item_; // 0x20
		::System::UInt32 type_; // 0x28

		::System::Void _ctor(::Proto::NpcDropByItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropByItemParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDropByItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropByItemParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDropByItemParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDropByItemParam*&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcDropByItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropByItemParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItemData* get_Item()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_GET_ITEM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcDropByItemParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropByItemParam*&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcDropByItemParam* Clone()
		{
			return ((::Proto::NpcDropByItemParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_CLONE_OFFSET))(this);
		}

		::System::Void set_Item(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcDropByItemParam* CreateInstance()
		{
			return ((::Proto::NpcDropByItemParam*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcDropByItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDropByItemParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
