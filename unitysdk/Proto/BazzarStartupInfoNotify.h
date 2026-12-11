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
namespace Proto { class BazzarStartupTask; }
namespace System { class String; }

#define PROTO_BAZZARSTARTUPINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0A570)
#define PROTO_BAZZARSTARTUPINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C0AAE0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C0A120)
#define PROTO_BAZZARSTARTUPINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C0AEC0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0A2F0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C09F10)
#define PROTO_BAZZARSTARTUPINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C0A620)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_COMPLETEDTASKCOUNT_OFFSET UNITYSDK_OFFSET(0x6C09E80)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0A7D0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6C0A630)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_ISSTARTUPTASKOPENED_OFFSET UNITYSDK_OFFSET(0x6C0AA60)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C09EA0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_STARTUPTASKLIST_OFFSET UNITYSDK_OFFSET(0x6C09E90)
#define PROTO_BAZZARSTARTUPINFONOTIFY_GET_TAKENREWARDCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6C0A8F0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C0A640)
#define PROTO_BAZZARSTARTUPINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0A580)
#define PROTO_BAZZARSTARTUPINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C0AA70)
#define PROTO_BAZZARSTARTUPINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0A2A0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0A900)
#define PROTO_BAZZARSTARTUPINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C09BD0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0A7A0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_SET_COMPLETEDTASKCOUNT_OFFSET UNITYSDK_OFFSET(0x6C09E70)
#define PROTO_BAZZARSTARTUPINFONOTIFY_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6C09F00)
#define PROTO_BAZZARSTARTUPINFONOTIFY_SET_ISSTARTUPTASKOPENED_OFFSET UNITYSDK_OFFSET(0x6C0AA50)
#define PROTO_BAZZARSTARTUPINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C09ED0)
#define PROTO_BAZZARSTARTUPINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C0A770)
#define PROTO_BAZZARSTARTUPINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0ADA0)
#define PROTO_BAZZARSTARTUPINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C0AC20)
#define PROTO_BAZZARSTARTUPINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0A480)

namespace Proto
{
	inline static constexpr unsigned int BazzarStartupInfoNotify_TypeDefinitionIndex = 33725;

	class BazzarStartupInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_takenRewardConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BazzarStartupInfoNotify_TypeDefinitionIndex)->GetStaticField(0x19C68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarStartupInfoNotify_TypeDefinitionIndex)->GetStaticField(0x19C70, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BazzarStartupTask*>** StaticGet__repeated_startupTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BazzarStartupTask*>**)Il2CppClass::FromTypeDefinitionIndex(BazzarStartupInfoNotify_TypeDefinitionIndex)->GetStaticField(0x19C78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarStartupTask*>* startupTaskList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* takenRewardConfigIdList_; // 0x28
		::System::Boolean isStartupTaskOpened_; // 0x30
		::System::Boolean isRewardTaken_; // 0x31
		::System::Byte _padding0[0x2];
		::System::UInt32 completedTaskCount_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BazzarStartupInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CompletedTaskCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_SET_COMPLETEDTASKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CompletedTaskCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_COMPLETEDTASKCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarStartupTask*>* get_StartupTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarStartupTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_STARTUPTASKLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarStartupInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarStartupInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarStartupInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::BazzarStartupInfoNotify* CreateInstance()
		{
			return ((::Proto::BazzarStartupInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BazzarStartupInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BazzarStartupInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarStartupInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TakenRewardConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_TAKENREWARDCONFIGIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsStartupTaskOpened(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_SET_ISSTARTUPTASKOPENED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsStartupTaskOpened()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_ISSTARTUPTASKOPENED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::BazzarStartupInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarStartupInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BazzarStartupInfoNotify* Clone()
		{
			return ((::Proto::BazzarStartupInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSTARTUPINFONOTIFY_CLONE_OFFSET))(this);
		}
	};
}
