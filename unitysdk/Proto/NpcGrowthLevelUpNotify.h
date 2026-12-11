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

#define PROTO_NPCGROWTHLEVELUPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C87DF0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C87FB0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C881E0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C87C30)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C88290)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C87B70)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C88360)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_GET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0x6C88520)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C87940)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6C88530)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C884B0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C88270)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C880B0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C87A60)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C87DA0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C87D20)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C87E00)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C88470)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_SET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0x6C87C20)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6C87D10)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C88440)
#define PROTO_NPCGROWTHLEVELUPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C884F0)
#define PROTO_NPCGROWTHLEVELUPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C88370)
#define PROTO_NPCGROWTHLEVELUPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C88340)
#define PROTO_NPCGROWTHLEVELUPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C87CC0)

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthLevelUpNotify_TypeDefinitionIndex = 34052;

	class NpcGrowthLevelUpNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthLevelUpNotify_TypeDefinitionIndex)->GetStaticField(0x13998, 2);
		}
		::System::UInt32 curLevel_; // 0x20
		::System::UInt32 npcId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcGrowthLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcGrowthLevelUpNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CurLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_SET_CURLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcGrowthLevelUpNotify* Clone()
		{
			return ((::Proto::NpcGrowthLevelUpNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGrowthLevelUpNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGrowthLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGrowthLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcGrowthLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcGrowthLevelUpNotify* CreateInstance()
		{
			return ((::Proto::NpcGrowthLevelUpNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcGrowthLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGrowthLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CurLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_GET_CURLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
