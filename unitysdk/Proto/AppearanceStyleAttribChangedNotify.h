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
namespace Proto { class AppearanceStyleAttrib; }
namespace Proto { class HairStyleAttrib; }
namespace System { class String; }

#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66054D0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6606020)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6605610)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6605580)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6605AE0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6604C30)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66057E0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6605070)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6605970)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6605CE0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_UPDATEDHAIRSTYLEATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x6605EA0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_UPDATEDSTYLEATTRIB_OFFSET UNITYSDK_OFFSET(0x6605CF0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66059B0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66054E0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6604BC0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66057F0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6605840)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6605D30)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6605030)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6605020)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6605D00)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66054A0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6605EB0)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6605360)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6605190)

namespace Proto
{
	inline static constexpr unsigned int AppearanceStyleAttribChangedNotify_TypeDefinitionIndex = 30656;

	class AppearanceStyleAttribChangedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleAttribChangedNotify_TypeDefinitionIndex)->GetStaticField(0x158E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceStyleAttrib*>** StaticGet__repeated_updatedStyleAttrib_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceStyleAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleAttribChangedNotify_TypeDefinitionIndex)->GetStaticField(0x158E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::HairStyleAttrib*>** StaticGet__repeated_updatedHairStyleAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HairStyleAttrib*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleAttribChangedNotify_TypeDefinitionIndex)->GetStaticField(0x158F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceStyleAttrib*>* updatedStyleAttrib_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairStyleAttrib*>* updatedHairStyleAttribList_; // 0x28
		::System::UInt32 playerUid_; // 0x30

		::System::Void _ctor(::Proto::AppearanceStyleAttribChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppearanceStyleAttribChangedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AppearanceStyleAttribChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AppearanceStyleAttribChangedNotify* Clone()
		{
			return ((::Proto::AppearanceStyleAttribChangedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceStyleAttribChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AppearanceStyleAttribChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceStyleAttribChangedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceStyleAttribChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppearanceStyleAttribChangedNotify* CreateInstance()
		{
			return ((::Proto::AppearanceStyleAttribChangedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceStyleAttrib*>* get_UpdatedStyleAttrib()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceStyleAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_UPDATEDSTYLEATTRIB_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairStyleAttrib*>* get_UpdatedHairStyleAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairStyleAttrib*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_GET_UPDATEDHAIRSTYLEATTRIBLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
