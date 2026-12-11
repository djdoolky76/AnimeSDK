#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AgeStatus.h"
#include "unitysdk/Proto/PlayerRegionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SdkAgeGroup.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7355810)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73551E0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7355100)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7356020)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73559E0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7355030)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73559B0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x7355760)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_AGESTATUS_OFFSET UNITYSDK_OFFSET(0x73559C0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7355650)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_EFFECTIVEAINPCINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0x73557E0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_EFFECTIVEALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET UNITYSDK_OFFSET(0x7355630)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7355C20)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_REGIONTYPE_OFFSET UNITYSDK_OFFSET(0x7355BE0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_SELECTEDAINPCINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0x7355640)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_SELECTEDALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET UNITYSDK_OFFSET(0x73559D0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7355950)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7355820)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7355AB0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7355190)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7355410)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7355C60)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73560D0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x7355A90)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_AGESTATUS_OFFSET UNITYSDK_OFFSET(0x7355620)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_EFFECTIVEAINPCINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0x73557F0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_EFFECTIVEALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET UNITYSDK_OFFSET(0x7355610)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_REGIONTYPE_OFFSET UNITYSDK_OFFSET(0x7355AA0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_SELECTEDAINPCINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0x73559A0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_SELECTEDALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET UNITYSDK_OFFSET(0x7355800)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7355BF0)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7356110)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7355540)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7355770)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7355520)

namespace Proto
{
	inline static constexpr unsigned int AiNpcPrivacySettingsNotify_TypeDefinitionIndex = 27242;

	class AiNpcPrivacySettingsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiNpcPrivacySettingsNotify_TypeDefinitionIndex)->GetStaticField(0x1BF90, 2);
		}
		::Proto::SdkAgeGroup ageGroup_; // 0x20
		::Proto::AgeStatus ageStatus_; // 0x24
		::Proto::PlayerRegionType regionType_; // 0x28
		::System::Boolean selectedAllowAiInteractionTextForTraining_; // 0x2C
		::System::Boolean effectiveAllowAiInteractionTextForTraining_; // 0x2D
		::System::Boolean selectedAiNpcInteractionEnabled_; // 0x2E
		::System::Boolean effectiveAiNpcInteractionEnabled_; // 0x2F

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AiNpcPrivacySettingsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiNpcPrivacySettingsNotify*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AiNpcPrivacySettingsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiNpcPrivacySettingsNotify*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AiNpcPrivacySettingsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiNpcPrivacySettingsNotify*&))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EffectiveAllowAiInteractionTextForTraining(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_EFFECTIVEALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AgeStatus(::Proto::AgeStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AgeStatus))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_AGESTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EffectiveAllowAiInteractionTextForTraining()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_EFFECTIVEALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET))(this);
		}

		::System::Boolean get_SelectedAiNpcInteractionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_SELECTEDAINPCINTERACTIONENABLED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SdkAgeGroup get_AgeGroup()
		{
			return ((::Proto::SdkAgeGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_AGEGROUP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_EffectiveAiNpcInteractionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_EFFECTIVEAINPCINTERACTIONENABLED_OFFSET))(this);
		}

		::System::Void set_EffectiveAiNpcInteractionEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_EFFECTIVEAINPCINTERACTIONENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SelectedAllowAiInteractionTextForTraining(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_SELECTEDALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AiNpcPrivacySettingsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiNpcPrivacySettingsNotify*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SelectedAiNpcInteractionEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_SELECTEDAINPCINTERACTIONENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AiNpcPrivacySettingsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiNpcPrivacySettingsNotify*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AgeStatus get_AgeStatus()
		{
			return ((::Proto::AgeStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_AGESTATUS_OFFSET))(this);
		}

		::System::Boolean get_SelectedAllowAiInteractionTextForTraining()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_SELECTEDALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET))(this);
		}

		static ::Proto::AiNpcPrivacySettingsNotify* CreateInstance()
		{
			return ((::Proto::AiNpcPrivacySettingsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AgeGroup(::Proto::SdkAgeGroup E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkAgeGroup))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_AGEGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionType(::Proto::PlayerRegionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerRegionType))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_SET_REGIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AiNpcPrivacySettingsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiNpcPrivacySettingsNotify*&))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerRegionType get_RegionType()
		{
			return ((::Proto::PlayerRegionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_REGIONTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AiNpcPrivacySettingsNotify* Clone()
		{
			return ((::Proto::AiNpcPrivacySettingsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
