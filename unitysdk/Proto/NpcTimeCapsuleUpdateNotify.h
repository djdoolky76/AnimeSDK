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

#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70C4DE0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70C5640)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70C4C50)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70C53A0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C5480)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70C4BA0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C4B90)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C4DF0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_HASBURIEDTIMECAPSULE_OFFSET UNITYSDK_OFFSET(0x70C4F10)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70C4F20)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70C4F30)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70C5230)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C4F70)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70C5120)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C5530)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C5580)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70C4F90)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C5600)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_SET_HASBURIEDTIMECAPSULE_OFFSET UNITYSDK_OFFSET(0x70C56D0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70C5390)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70C5360)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70C4DB0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70C4CE0)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70C5430)
#define PROTO_NPCTIMECAPSULEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70C5100)

namespace Proto
{
	inline static constexpr unsigned int NpcTimeCapsuleUpdateNotify_TypeDefinitionIndex = 35751;

	class NpcTimeCapsuleUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTimeCapsuleUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13D58, 2);
		}
		::System::Boolean hasBuriedTimeCapsule_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcTimeCapsuleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTimeCapsuleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcTimeCapsuleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTimeCapsuleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTimeCapsuleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTimeCapsuleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_HasBuriedTimeCapsule()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_HASBURIEDTIMECAPSULE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcTimeCapsuleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTimeCapsuleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcTimeCapsuleUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTimeCapsuleUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTimeCapsuleUpdateNotify* Clone()
		{
			return ((::Proto::NpcTimeCapsuleUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcTimeCapsuleUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcTimeCapsuleUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTimeCapsuleUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTimeCapsuleUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HasBuriedTimeCapsule(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_SET_HASBURIEDTIMECAPSULE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTIMECAPSULEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
