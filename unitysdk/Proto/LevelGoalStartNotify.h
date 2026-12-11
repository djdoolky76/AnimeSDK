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
namespace Proto { class GoalInfo; }
namespace System { class String; }

#define PROTO_LEVELGOALSTARTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6346370)
#define PROTO_LEVELGOALSTARTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6346390)
#define PROTO_LEVELGOALSTARTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6345FD0)
#define PROTO_LEVELGOALSTARTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6345240)
#define PROTO_LEVELGOALSTARTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6345E70)
#define PROTO_LEVELGOALSTARTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6345540)
#define PROTO_LEVELGOALSTARTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6346220)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6345820)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_DONEGOALIDLIST_OFFSET UNITYSDK_OFFSET(0x63465C0)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_DYNAMICPARAMLIST_OFFSET UNITYSDK_OFFSET(0x6345CB0)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_GOALID_OFFSET UNITYSDK_OFFSET(0x6345CC0)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_GOALINFOLIST_OFFSET UNITYSDK_OFFSET(0x6346380)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x63465B0)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6345F60)
#define PROTO_LEVELGOALSTARTNOTIFY_GET_STATICPARAMLIST_OFFSET UNITYSDK_OFFSET(0x6345530)
#define PROTO_LEVELGOALSTARTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6346230)
#define PROTO_LEVELGOALSTARTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6345400)
#define PROTO_LEVELGOALSTARTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63452D0)
#define PROTO_LEVELGOALSTARTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6345F10)
#define PROTO_LEVELGOALSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6345940)
#define PROTO_LEVELGOALSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63465D0)
#define PROTO_LEVELGOALSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6346300)
#define PROTO_LEVELGOALSTARTNOTIFY_SET_GOALID_OFFSET UNITYSDK_OFFSET(0x6346210)
#define PROTO_LEVELGOALSTARTNOTIFY_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x6345810)
#define PROTO_LEVELGOALSTARTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6345FA0)
#define PROTO_LEVELGOALSTARTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6346340)
#define PROTO_LEVELGOALSTARTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6345B40)
#define PROTO_LEVELGOALSTARTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6345CD0)
#define PROTO_LEVELGOALSTARTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6345340)

namespace Proto
{
	inline static constexpr unsigned int LevelGoalStartNotify_TypeDefinitionIndex = 29078;

	class LevelGoalStartNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalStartNotify_TypeDefinitionIndex)->GetStaticField(0x12770, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GoalInfo*>** StaticGet__repeated_goalInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GoalInfo*>**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalStartNotify_TypeDefinitionIndex)->GetStaticField(0x12778, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dynamicParamList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalStartNotify_TypeDefinitionIndex)->GetStaticField(0x12780, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_staticParamList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalStartNotify_TypeDefinitionIndex)->GetStaticField(0x12788, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_doneGoalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalStartNotify_TypeDefinitionIndex)->GetStaticField(0x12790, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dynamicParamList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* doneGoalIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* staticParamList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GoalInfo*>* goalInfoList_; // 0x38
		::System::UInt64 goalId_; // 0x40
		::System::UInt32 levelId_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LevelGoalStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalStartNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::LevelGoalStartNotify* Clone()
		{
			return ((::Proto::LevelGoalStartNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_StaticParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_STATICPARAMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LevelGoalStartNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalStartNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_LevelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_SET_LEVELID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DynamicParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_DYNAMICPARAMLIST_OFFSET))(this);
		}

		::System::UInt64 get_GoalId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_GOALID_OFFSET))(this);
		}

		static ::Proto::LevelGoalStartNotify* CreateInstance()
		{
			return ((::Proto::LevelGoalStartNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LevelGoalStartNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LevelGoalStartNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::LevelGoalStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalStartNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GoalId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_SET_GOALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LevelGoalStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LevelGoalStartNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LevelGoalStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalStartNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GoalInfo*>* get_GoalInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GoalInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_GOALINFOLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_LevelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_LEVELID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_DoneGoalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_GET_DONEGOALIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
