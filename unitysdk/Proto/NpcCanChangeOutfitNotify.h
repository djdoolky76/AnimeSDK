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

#define PROTO_NPCCANCHANGEOUTFITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80E9420)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80E9A00)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80E9C70)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80E9430)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E9710)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80E9660)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80E9C60)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_CANCHANGEOUTFIT_OFFSET UNITYSDK_OFFSET(0x80E9C50)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E9810)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x80E92E0)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80E9620)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80E9D00)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E9C00)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80E94C0)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E93C0)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E9980)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80E9A90)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E9940)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_SET_CANCHANGEOUTFIT_OFFSET UNITYSDK_OFFSET(0x80E9410)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x80E9930)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80E9C20)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80E97E0)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E92F0)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80E97C0)
#define PROTO_NPCCANCHANGEOUTFITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80E95D0)

namespace Proto
{
	inline static constexpr unsigned int NpcCanChangeOutfitNotify_TypeDefinitionIndex = 40762;

	class NpcCanChangeOutfitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcCanChangeOutfitNotify_TypeDefinitionIndex)->GetStaticField(0x13740, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Boolean canChangeOutfit_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcCanChangeOutfitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCanChangeOutfitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcCanChangeOutfitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcCanChangeOutfitNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CanChangeOutfit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_SET_CANCHANGEOUTFIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcCanChangeOutfitNotify* Clone()
		{
			return ((::Proto::NpcCanChangeOutfitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcCanChangeOutfitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCanChangeOutfitNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcCanChangeOutfitNotify* CreateInstance()
		{
			return ((::Proto::NpcCanChangeOutfitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcCanChangeOutfitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCanChangeOutfitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_CanChangeOutfit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_GET_CANCHANGEOUTFIT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcCanChangeOutfitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcCanChangeOutfitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcCanChangeOutfitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCanChangeOutfitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCANCHANGEOUTFITNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
