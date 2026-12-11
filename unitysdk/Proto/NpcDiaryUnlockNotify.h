#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcDiaryData; }
namespace System { class String; }

#define PROTO_NPCDIARYUNLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB74C0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FB7400)
#define PROTO_NPCDIARYUNLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FB72E0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FB7CC0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB7BA0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FB7910)
#define PROTO_NPCDIARYUNLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FB7FD0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB7630)
#define PROTO_NPCDIARYUNLOCKNOTIFY_GET_DIARYDATA_OFFSET UNITYSDK_OFFSET(0x7FB72D0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_GET_ISNEWUNLOCK_OFFSET UNITYSDK_OFFSET(0x7FB8000)
#define PROTO_NPCDIARYUNLOCKNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FB7FE0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FB74D0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FB77E0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB7200)
#define PROTO_NPCDIARYUNLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FB7DB0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB7C50)
#define PROTO_NPCDIARYUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB7510)
#define PROTO_NPCDIARYUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB7010)
#define PROTO_NPCDIARYUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB75F0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_SET_DIARYDATA_OFFSET UNITYSDK_OFFSET(0x7FB7CB0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_SET_ISNEWUNLOCK_OFFSET UNITYSDK_OFFSET(0x7FB7CA0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FB7FF0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FB7FA0)
#define PROTO_NPCDIARYUNLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FB7B70)
#define PROTO_NPCDIARYUNLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB7AA0)
#define PROTO_NPCDIARYUNLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FB7750)
#define PROTO_NPCDIARYUNLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB6FF0)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryUnlockNotify_TypeDefinitionIndex = 40134;

	class NpcDiaryUnlockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x138A0, 2);
		}
		::Proto::NpcDiaryData* diaryData_; // 0x20
		::System::Boolean isNewUnlock_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiaryUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcDiaryData* get_DiaryData()
		{
			return ((::Proto::NpcDiaryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_GET_DIARYDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcDiaryUnlockNotify* CreateInstance()
		{
			return ((::Proto::NpcDiaryUnlockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsNewUnlock(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_SET_ISNEWUNLOCK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryUnlockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_DiaryData(::Proto::NpcDiaryData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_SET_DIARYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDiaryUnlockNotify* Clone()
		{
			return ((::Proto::NpcDiaryUnlockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcDiaryUnlockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcDiaryUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNewUnlock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKNOTIFY_GET_ISNEWUNLOCK_OFFSET))(this);
		}
	};
}
