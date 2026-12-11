#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AppearanceAttribStyleUsedColorInfo; }
namespace Proto { class EquipedAppearanceInfo; }
namespace Proto { class LimbsData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82A8D30)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82A9470)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82A95B0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82A8650)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A93D0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82A8800)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A97C0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_CHANGEDEQUIPEDATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x82A97D0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_CHANGEDWEARINGSLOTMAP_OFFSET UNITYSDK_OFFSET(0x82A9030)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A9AC0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82A9A40)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x82A8640)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_UPDATEDSTYLEUSEDCOLORINFOLIST_OFFSET UNITYSDK_OFFSET(0x82A8620)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82A9970)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82A8D40)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82A86E0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A85D0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82A8E70)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82A97E0)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A9A80)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x82A8630)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82A9040)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82A9000)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A9070)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82A8750)
#define PROTO_APPEARANCEEQUIPCHANGEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82A9260)

namespace Proto
{
	inline static constexpr unsigned int AppearanceEquipChangedNotify_TypeDefinitionIndex = 28631;

	class AppearanceEquipChangedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceEquipChangedNotify_TypeDefinitionIndex)->GetStaticField(0x17438, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>** StaticGet__repeated_changedEquipedAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceEquipChangedNotify_TypeDefinitionIndex)->GetStaticField(0x17440, 2);
		}
		static ::System::Object** StaticGet__map_changedWearingSlotMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AppearanceEquipChangedNotify_TypeDefinitionIndex)->GetStaticField(0x17448, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttribStyleUsedColorInfo*>** StaticGet__repeated_updatedStyleUsedColorInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttribStyleUsedColorInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceEquipChangedNotify_TypeDefinitionIndex)->GetStaticField(0x17450, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>* updatedStyleUsedColorInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* changedEquipedAttribList_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* changedWearingSlotMap_; // 0x30
		::System::UInt32 playerUid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppearanceEquipChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceEquipChangedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceEquipChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>* get_UpdatedStyleUsedColorInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_UPDATEDSTYLEUSEDCOLORINFOLIST_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::Proto::AppearanceEquipChangedNotify* Clone()
		{
			return ((::Proto::AppearanceEquipChangedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppearanceEquipChangedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* get_ChangedWearingSlotMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_CHANGEDWEARINGSLOTMAP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::AppearanceEquipChangedNotify* CreateInstance()
		{
			return ((::Proto::AppearanceEquipChangedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::AppearanceEquipChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* get_ChangedEquipedAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_CHANGEDEQUIPEDATTRIBLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceEquipChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AppearanceEquipChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEEQUIPCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
