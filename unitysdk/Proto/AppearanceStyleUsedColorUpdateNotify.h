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
namespace Proto { class AppearanceAttribStyleUsedColorInfo; }
namespace System { class String; }

#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6408E90)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6409890)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64090D0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6408EF0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6409340)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64089C0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64099A0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6409580)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6409090)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6409990)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_UPDATESTYLEUSEDCOLORINFOLIST_OFFSET UNITYSDK_OFFSET(0x64096A0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64097D0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6408D30)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6408950)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6408EA0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64099B0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6409200)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6409850)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64097C0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6409550)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6408E60)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64096B0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64094A0)
#define PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6408F80)

namespace Proto
{
	inline static constexpr unsigned int AppearanceStyleUsedColorUpdateNotify_TypeDefinitionIndex = 29561;

	class AppearanceStyleUsedColorUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleUsedColorUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x132D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttribStyleUsedColorInfo*>** StaticGet__repeated_updateStyleUsedColorInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppearanceAttribStyleUsedColorInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleUsedColorUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x132E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>* updateStyleUsedColorInfoList_; // 0x20
		::System::UInt32 playerUid_; // 0x28

		::System::Void _ctor(::Proto::AppearanceStyleUsedColorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleUsedColorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppearanceStyleUsedColorUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleUsedColorUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceStyleUsedColorUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceStyleUsedColorUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AppearanceStyleUsedColorUpdateNotify* Clone()
		{
			return ((::Proto::AppearanceStyleUsedColorUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AppearanceStyleUsedColorUpdateNotify* CreateInstance()
		{
			return ((::Proto::AppearanceStyleUsedColorUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>* get_UpdateStyleUsedColorInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppearanceAttribStyleUsedColorInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_UPDATESTYLEUSEDCOLORINFOLIST_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceStyleUsedColorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleUsedColorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AppearanceStyleUsedColorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleUsedColorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppearanceStyleUsedColorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceStyleUsedColorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEUSEDCOLORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
