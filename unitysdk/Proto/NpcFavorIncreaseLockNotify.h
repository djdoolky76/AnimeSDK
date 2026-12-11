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

#define PROTO_NPCFAVORINCREASELOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x687FBC0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x687F5D0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x687F770)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x687FE00)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x687F650)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x687F900)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x687FF70)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x687FCE0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x687FF60)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x687F9D0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x687FB40)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x687FA10)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x687F800)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x687F700)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x687FB60)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x687FF80)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x687FCA0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x687FB50)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x687F9A0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6880090)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x687FBD0)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x687F750)
#define PROTO_NPCFAVORINCREASELOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x687FF20)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorIncreaseLockNotify_TypeDefinitionIndex = 31853;

	class NpcFavorIncreaseLockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorIncreaseLockNotify_TypeDefinitionIndex)->GetStaticField(0x138E0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcFavorIncreaseLockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorIncreaseLockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcFavorIncreaseLockNotify* CreateInstance()
		{
			return ((::Proto::NpcFavorIncreaseLockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcFavorIncreaseLockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorIncreaseLockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorIncreaseLockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorIncreaseLockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcFavorIncreaseLockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorIncreaseLockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorIncreaseLockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorIncreaseLockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcFavorIncreaseLockNotify* Clone()
		{
			return ((::Proto::NpcFavorIncreaseLockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFavorIncreaseLockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorIncreaseLockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORINCREASELOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
