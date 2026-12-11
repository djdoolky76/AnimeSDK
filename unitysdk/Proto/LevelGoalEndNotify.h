#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LevelGoalEndType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GoalInfo; }
namespace System { class String; }

#define PROTO_LEVELGOALENDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C19F20)
#define PROTO_LEVELGOALENDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C19CA0)
#define PROTO_LEVELGOALENDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C19400)
#define PROTO_LEVELGOALENDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C18E00)
#define PROTO_LEVELGOALENDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C199F0)
#define PROTO_LEVELGOALENDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C19160)
#define PROTO_LEVELGOALENDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C19C90)
#define PROTO_LEVELGOALENDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C19040)
#define PROTO_LEVELGOALENDNOTIFY_GET_DONEGOALIDLIST_OFFSET UNITYSDK_OFFSET(0x6C19F10)
#define PROTO_LEVELGOALENDNOTIFY_GET_ENDTYPE_OFFSET UNITYSDK_OFFSET(0x6C18DF0)
#define PROTO_LEVELGOALENDNOTIFY_GET_GOALID_OFFSET UNITYSDK_OFFSET(0x6C19B20)
#define PROTO_LEVELGOALENDNOTIFY_GET_GOALINFOLIST_OFFSET UNITYSDK_OFFSET(0x6C18F90)
#define PROTO_LEVELGOALENDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C19AE0)
#define PROTO_LEVELGOALENDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C198C0)
#define PROTO_LEVELGOALENDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C18FA0)
#define PROTO_LEVELGOALENDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C18E90)
#define PROTO_LEVELGOALENDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C19A90)
#define PROTO_LEVELGOALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C19B30)
#define PROTO_LEVELGOALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C196D0)
#define PROTO_LEVELGOALENDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C19E90)
#define PROTO_LEVELGOALENDNOTIFY_SET_ENDTYPE_OFFSET UNITYSDK_OFFSET(0x6C19C80)
#define PROTO_LEVELGOALENDNOTIFY_SET_GOALID_OFFSET UNITYSDK_OFFSET(0x6C19ED0)
#define PROTO_LEVELGOALENDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C19EE0)
#define PROTO_LEVELGOALENDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C19F30)
#define PROTO_LEVELGOALENDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C18CB0)
#define PROTO_LEVELGOALENDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C195B0)
#define PROTO_LEVELGOALENDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C18F00)

namespace Proto
{
	inline static constexpr unsigned int LevelGoalEndNotify_TypeDefinitionIndex = 33757;

	class LevelGoalEndNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalEndNotify_TypeDefinitionIndex)->GetStaticField(0x1A0E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GoalInfo*>** StaticGet__repeated_goalInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GoalInfo*>**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalEndNotify_TypeDefinitionIndex)->GetStaticField(0x1A0E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_doneGoalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalEndNotify_TypeDefinitionIndex)->GetStaticField(0x1A0F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* doneGoalIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GoalInfo*>* goalInfoList_; // 0x28
		::System::UInt64 goalId_; // 0x30
		::Proto::LevelGoalEndType endType_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LevelGoalEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalEndNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::LevelGoalEndType get_EndType()
		{
			return ((::Proto::LevelGoalEndType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_GET_ENDTYPE_OFFSET))(this);
		}

		::Proto::LevelGoalEndNotify* Clone()
		{
			return ((::Proto::LevelGoalEndNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GoalInfo*>* get_GoalInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GoalInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_GET_GOALINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LevelGoalEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalEndNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LevelGoalEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalEndNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::LevelGoalEndNotify* CreateInstance()
		{
			return ((::Proto::LevelGoalEndNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_GoalId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_GET_GOALID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EndType(::Proto::LevelGoalEndType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalEndType))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_SET_ENDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LevelGoalEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LevelGoalEndNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LevelGoalEndNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalEndNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::LevelGoalEndNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LevelGoalEndNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_GoalId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_SET_GOALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_DoneGoalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_GET_DONEGOALIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALENDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
