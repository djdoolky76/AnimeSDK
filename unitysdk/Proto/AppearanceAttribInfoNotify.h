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
namespace Proto { class AppearanceAttrib; }
namespace Proto { class AppearanceAttribStyleUsedColorInfo; }
namespace Proto { class AppearanceStyleAttrib; }
namespace Proto { class EquipedAppearanceInfo; }
namespace Proto { class HairStyleAttrib; }
namespace System { class String; }

#define PROTO_APPEARANCEATTRIBINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69135E0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6913260)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69136C0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69135F0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6913B40)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6911DE0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6913660)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_ACTIVEATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x6913690)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6912940)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_EQUIPEDATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x69136B0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_HAIRSTYLEATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x6913680)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_ISEYEBROWFOLLOWCOLOR_OFFSET UNITYSDK_OFFSET(0x6913FC0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6914270)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6913670)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_STYLEUSEDCOLORINFOLIST_OFFSET UNITYSDK_OFFSET(0x69136A0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_UNLOCKEDATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x6913FD0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_GET_UNLOCKEDSTYLELIST_OFFSET UNITYSDK_OFFSET(0x6913FB0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6913E30)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6913130)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6911D70)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6912DF0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6913FE0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6912E50)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6912910)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_SET_ISEYEBROWFOLLOWCOLOR_OFFSET UNITYSDK_OFFSET(0x6912E40)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6911D60)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6913B10)
#define PROTO_APPEARANCEATTRIBINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69135B0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6913BC0)
#define PROTO_APPEARANCEATTRIBINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6913490)
#define PROTO_APPEARANCEATTRIBINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6912A60)

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribInfoNotify_TypeDefinitionIndex = 32154;

	class AppearanceAttribInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttrib*>** StaticGet__repeated_activeAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x173D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttrib*>** StaticGet__repeated_unlockedAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x173E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceStyleAttrib*>** StaticGet__repeated_unlockedStyleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceStyleAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x173E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>** StaticGet__repeated_equipedAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x173F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttribStyleUsedColorInfo*>** StaticGet__repeated_styleUsedColorInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttribStyleUsedColorInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x173F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x17400, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::HairStyleAttrib*>** StaticGet__repeated_hairStyleAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HairStyleAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribInfoNotify_TypeDefinitionIndex)->GetStaticField(0x17408, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceStyleAttrib*>* unlockedStyleList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>* unlockedAttribList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>* activeAttribList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairStyleAttrib*>* hairStyleAttribList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* equipedAttribList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>* styleUsedColorInfoList_; // 0x48
		::System::UInt32 playerUid_; // 0x50
		::System::Boolean isEyebrowFollowColor_; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppearanceAttribInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AppearanceAttribInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceAttribInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceAttribInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsEyebrowFollowColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_SET_ISEYEBROWFOLLOWCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppearanceAttribInfoNotify* Clone()
		{
			return ((::Proto::AppearanceAttribInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppearanceAttribInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairStyleAttrib*>* get_HairStyleAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairStyleAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_HAIRSTYLEATTRIBLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>* get_ActiveAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_ACTIVEATTRIBLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>* get_StyleUsedColorInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_STYLEUSEDCOLORINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* get_EquipedAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_EQUIPEDATTRIBLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceAttribInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::AppearanceAttribInfoNotify* CreateInstance()
		{
			return ((::Proto::AppearanceAttribInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::AppearanceAttribInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceStyleAttrib*>* get_UnlockedStyleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceStyleAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_UNLOCKEDSTYLELIST_OFFSET))(this);
		}

		::System::Boolean get_IsEyebrowFollowColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_ISEYEBROWFOLLOWCOLOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>* get_UnlockedAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_UNLOCKEDATTRIBLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBINFONOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
