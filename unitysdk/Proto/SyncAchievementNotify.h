#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Achievement; }
namespace Proto { class FinishedAchievement; }
namespace System { class String; }

#define PROTO_SYNCACHIEVEMENTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68608A0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68610F0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6860EA0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6861420)
#define PROTO_SYNCACHIEVEMENTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6861210)
#define PROTO_SYNCACHIEVEMENTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6860AE0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68611F0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68608B0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_GET_FINISHEDACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x68611B0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_GET_FINISHEDACHIEVELIST_OFFSET UNITYSDK_OFFSET(0x6861200)
#define PROTO_SYNCACHIEVEMENTNOTIFY_GET_ONGOINGACHIEVELIST_OFFSET UNITYSDK_OFFSET(0x6861A10)
#define PROTO_SYNCACHIEVEMENTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68610C0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6861810)
#define PROTO_SYNCACHIEVEMENTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68616E0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6861490)
#define PROTO_SYNCACHIEVEMENTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6860A90)
#define PROTO_SYNCACHIEVEMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68615A0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68609D0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68611C0)
#define PROTO_SYNCACHIEVEMENTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6861A20)
#define PROTO_SYNCACHIEVEMENTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6860870)
#define PROTO_SYNCACHIEVEMENTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68618C0)
#define PROTO_SYNCACHIEVEMENTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6861290)
#define PROTO_SYNCACHIEVEMENTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6861500)

namespace Proto
{
	inline static constexpr unsigned int SyncAchievementNotify_TypeDefinitionIndex = 31788;

	class SyncAchievementNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Achievement*>** StaticGet__repeated_ongoingAchieveList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Achievement*>**)Il2CppClass::FromTypeDefinitionIndex(SyncAchievementNotify_TypeDefinitionIndex)->GetStaticField(0x14B50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FinishedAchievement*>** StaticGet__repeated_finishedAchieveList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FinishedAchievement*>**)Il2CppClass::FromTypeDefinitionIndex(SyncAchievementNotify_TypeDefinitionIndex)->GetStaticField(0x14B58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncAchievementNotify_TypeDefinitionIndex)->GetStaticField(0x14B60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_finishedAchieveGroupId_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncAchievementNotify_TypeDefinitionIndex)->GetStaticField(0x14B68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Achievement*>* ongoingAchieveList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedAchievement*>* finishedAchieveList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* finishedAchieveGroupId_; // 0x30

		::System::Void _ctor(::Proto::SyncAchievementNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncAchievementNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncAchievementNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncAchievementNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SyncAchievementNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncAchievementNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FinishedAchieveGroupId()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_GET_FINISHEDACHIEVEGROUPID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncAchievementNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncAchievementNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedAchievement*>* get_FinishedAchieveList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedAchievement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_GET_FINISHEDACHIEVELIST_OFFSET))(this);
		}

		static ::Proto::SyncAchievementNotify* CreateInstance()
		{
			return ((::Proto::SyncAchievementNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SyncAchievementNotify* Clone()
		{
			return ((::Proto::SyncAchievementNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SyncAchievementNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncAchievementNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Achievement*>* get_OngoingAchieveList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Achievement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_GET_ONGOINGACHIEVELIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncAchievementNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncAchievementNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCACHIEVEMENTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
