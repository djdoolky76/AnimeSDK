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

#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E45E80)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E46140)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E464F0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E45EA0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E461C0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E46450)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E46440)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E462C0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E46100)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E45E90)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E466E0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E465B0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E45FC0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E45E30)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E463E0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E46700)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E46810)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E466F0)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E46580)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E46290)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E45D60)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E46270)
#define PROTO_NPCINDOOROVERVIEWCLEARNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E460C0)

namespace Proto
{
	inline static constexpr unsigned int NpcIndoorOverviewClearNotify_TypeDefinitionIndex = 27363;

	class NpcIndoorOverviewClearNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorOverviewClearNotify_TypeDefinitionIndex)->GetStaticField(0x13A70, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcIndoorOverviewClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorOverviewClearNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIndoorOverviewClearNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIndoorOverviewClearNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::Proto::NpcIndoorOverviewClearNotify* Clone()
		{
			return ((::Proto::NpcIndoorOverviewClearNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcIndoorOverviewClearNotify* CreateInstance()
		{
			return ((::Proto::NpcIndoorOverviewClearNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcIndoorOverviewClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIndoorOverviewClearNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIndoorOverviewClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorOverviewClearNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcIndoorOverviewClearNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorOverviewClearNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcIndoorOverviewClearNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorOverviewClearNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOOROVERVIEWCLEARNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
