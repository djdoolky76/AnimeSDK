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
namespace Proto { class PlatformComponentDisplay; }
namespace System { class String; }

#define PROTO_PLATFORMACTIVITYDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69FF130)
#define PROTO_PLATFORMACTIVITYDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A00060)
#define PROTO_PLATFORMACTIVITYDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A00490)
#define PROTO_PLATFORMACTIVITYDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A00BF0)
#define PROTO_PLATFORMACTIVITYDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A00E60)
#define PROTO_PLATFORMACTIVITYDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A00F10)
#define PROTO_PLATFORMACTIVITYDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A00E50)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6A01210)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_BGPATH_OFFSET UNITYSDK_OFFSET(0x69FF100)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0x6A01220)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A00690)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_DESC_OFFSET UNITYSDK_OFFSET(0x6A01360)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_FIRSTSHOWSELECT_OFFSET UNITYSDK_OFFSET(0x69FF0D0)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_LISTICONPATH_OFFSET UNITYSDK_OFFSET(0x6A00E10)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_LOCKEDHINT_OFFSET UNITYSDK_OFFSET(0x6A013B0)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69FF090)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_RULE_OFFSET UNITYSDK_OFFSET(0x69FF0E0)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_SORTPRIORITY_OFFSET UNITYSDK_OFFSET(0x6A013C0)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_TABID_OFFSET UNITYSDK_OFFSET(0x6A00E40)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x69FF120)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_UIPREFABPATH_OFFSET UNITYSDK_OFFSET(0x6A00E20)
#define PROTO_PLATFORMACTIVITYDISPLAY_GET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x69FF0F0)
#define PROTO_PLATFORMACTIVITYDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69FFF30)
#define PROTO_PLATFORMACTIVITYDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69FFB90)
#define PROTO_PLATFORMACTIVITYDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A00C80)
#define PROTO_PLATFORMACTIVITYDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A00DC0)
#define PROTO_PLATFORMACTIVITYDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A007B0)
#define PROTO_PLATFORMACTIVITYDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69FF140)
#define PROTO_PLATFORMACTIVITYDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A00650)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6A00F00)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_BGPATH_OFFSET UNITYSDK_OFFSET(0x69FFE40)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_DESC_OFFSET UNITYSDK_OFFSET(0x69FFD50)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_FIRSTSHOWSELECT_OFFSET UNITYSDK_OFFSET(0x6A00E30)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_LISTICONPATH_OFFSET UNITYSDK_OFFSET(0x69FFE90)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_LOCKEDHINT_OFFSET UNITYSDK_OFFSET(0x69FFDF0)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_RULE_OFFSET UNITYSDK_OFFSET(0x69FFDA0)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_SORTPRIORITY_OFFSET UNITYSDK_OFFSET(0x6A00640)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_TABID_OFFSET UNITYSDK_OFFSET(0x6A01370)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x69FFD00)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_UIPREFABPATH_OFFSET UNITYSDK_OFFSET(0x69FFEE0)
#define PROTO_PLATFORMACTIVITYDISPLAY_SET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x69FF110)
#define PROTO_PLATFORMACTIVITYDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A011E0)
#define PROTO_PLATFORMACTIVITYDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A01380)
#define PROTO_PLATFORMACTIVITYDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A01230)
#define PROTO_PLATFORMACTIVITYDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A00CF0)
#define PROTO_PLATFORMACTIVITYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x69FFA90)

namespace Proto
{
	inline static constexpr unsigned int PlatformActivityDisplay_TypeDefinitionIndex = 32786;

	class PlatformActivityDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformActivityDisplay_TypeDefinitionIndex)->GetStaticField(0x188B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlatformComponentDisplay*>** StaticGet__repeated_components_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlatformComponentDisplay*>**)Il2CppClass::FromTypeDefinitionIndex(PlatformActivityDisplay_TypeDefinitionIndex)->GetStaticField(0x188C0, 2);
		}
		::System::String* listIconPath_; // 0x20
		::System::String* title_; // 0x28
		::System::String* uiPrefabPath_; // 0x30
		::System::String* bgPath_; // 0x38
		::System::String* rule_; // 0x40
		::System::String* desc_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformComponentDisplay*>* components_; // 0x50
		::System::String* lockedHint_; // 0x58
		::System::UInt32 tabId_; // 0x60
		::System::UInt32 unlockTrackerId_; // 0x64
		::System::Boolean firstShowSelect_; // 0x68
		::System::Byte _padding0[0x3];
		::System::UInt32 sortPriority_; // 0x6C
		::System::UInt32 activityId_; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlatformActivityDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformActivityDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_FirstShowSelect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_FIRSTSHOWSELECT_OFFSET))(this);
		}

		::System::String* get_Rule()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_RULE_OFFSET))(this);
		}

		::System::UInt32 get_UnlockTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_UNLOCKTRACKERID_OFFSET))(this);
		}

		::System::String* get_BgPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_BGPATH_OFFSET))(this);
		}

		::System::Void set_UnlockTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_UNLOCKTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_TITLE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlatformActivityDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformActivityDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_UiPrefabPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_UIPREFABPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SortPriority(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_SORTPRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BgPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_BGPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rule(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_RULE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlatformActivityDisplay* Clone()
		{
			return ((::Proto::PlatformActivityDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformActivityDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformActivityDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_ListIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_LISTICONPATH_OFFSET))(this);
		}

		::System::String* get_UiPrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_UIPREFABPATH_OFFSET))(this);
		}

		::System::Void set_FirstShowSelect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_FIRSTSHOWSELECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LockedHint(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_LOCKEDHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TabId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_TABID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlatformActivityDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformActivityDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlatformActivityDisplay* CreateInstance()
		{
			return ((::Proto::PlatformActivityDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Desc(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_DESC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformActivityDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformActivityDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_ACTIVITYID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformComponentDisplay*>* get_Components()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformComponentDisplay*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_COMPONENTS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlatformActivityDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformActivityDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_DESC_OFFSET))(this);
		}

		::System::Void set_ListIconPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_LISTICONPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TabId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_SET_TABID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_LockedHint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_LOCKEDHINT_OFFSET))(this);
		}

		::System::UInt32 get_SortPriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMACTIVITYDISPLAY_GET_SORTPRIORITY_OFFSET))(this);
		}
	};
}
