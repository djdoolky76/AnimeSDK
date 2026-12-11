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

#define PROTO_NPCLABELUNLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73FB0C0)
#define PROTO_NPCLABELUNLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73FAF40)
#define PROTO_NPCLABELUNLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73FAE60)
#define PROTO_NPCLABELUNLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73FB1A0)
#define PROTO_NPCLABELUNLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73FAC40)
#define PROTO_NPCLABELUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73FADB0)
#define PROTO_NPCLABELUNLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73FB650)
#define PROTO_NPCLABELUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73FAB20)
#define PROTO_NPCLABELUNLOCKNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x73FAF30)
#define PROTO_NPCLABELUNLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73FB040)
#define PROTO_NPCLABELUNLOCKNOTIFY_GET_UNLOCKLABELID_OFFSET UNITYSDK_OFFSET(0x73FAB10)
#define PROTO_NPCLABELUNLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73FB630)
#define PROTO_NPCLABELUNLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73FB340)
#define PROTO_NPCLABELUNLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73FB230)
#define PROTO_NPCLABELUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73FACF0)
#define PROTO_NPCLABELUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73FB660)
#define PROTO_NPCLABELUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73FB470)
#define PROTO_NPCLABELUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73FAEF0)
#define PROTO_NPCLABELUNLOCKNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x73FB620)
#define PROTO_NPCLABELUNLOCKNOTIFY_SET_UNLOCKLABELID_OFFSET UNITYSDK_OFFSET(0x73FB080)
#define PROTO_NPCLABELUNLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73FAAE0)
#define PROTO_NPCLABELUNLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x73FB090)
#define PROTO_NPCLABELUNLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x73FB0D0)
#define PROTO_NPCLABELUNLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73FAD40)
#define PROTO_NPCLABELUNLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x73FAD60)

namespace Proto
{
	inline static constexpr unsigned int NpcLabelUnlockNotify_TypeDefinitionIndex = 37324;

	class NpcLabelUnlockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcLabelUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x13A80, 2);
		}
		::System::UInt32 unlockLabelId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor(::Proto::NpcLabelUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcLabelUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_UnlockLabelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_GET_UNLOCKLABELID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcLabelUnlockNotify* CreateInstance()
		{
			return ((::Proto::NpcLabelUnlockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcLabelUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcLabelUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_UnlockLabelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_SET_UNLOCKLABELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcLabelUnlockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcLabelUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcLabelUnlockNotify* Clone()
		{
			return ((::Proto::NpcLabelUnlockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcLabelUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcLabelUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcLabelUnlockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcLabelUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcLabelUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcLabelUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCLABELUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
