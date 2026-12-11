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
namespace Proto { class TabletopGameDeskInfo; }
namespace System { class String; }

#define PROTO_TABLETOPGAMEALLINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61D94D0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61D95A0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x61D9000)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x61D9610)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61D9800)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61D9130)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x61D9710)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61D8C80)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_GET_DESKINFOLIST_OFFSET UNITYSDK_OFFSET(0x61D97F0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61D8FC0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61D9960)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61D8DA0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61D96A0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61D97A0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61D94E0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61D9720)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61D8C40)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61D8A60)
#define PROTO_TABLETOPGAMEALLINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x61D94A0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x61D8ED0)
#define PROTO_TABLETOPGAMEALLINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61D8B90)
#define PROTO_TABLETOPGAMEALLINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x61D8A90)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameAllInfoNotify_TypeDefinitionIndex = 25945;

	class TabletopGameAllInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TabletopGameDeskInfo*>** StaticGet__repeated_deskInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TabletopGameDeskInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameAllInfoNotify_TypeDefinitionIndex)->GetStaticField(0x11D68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameAllInfoNotify_TypeDefinitionIndex)->GetStaticField(0x11D70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TabletopGameDeskInfo*>* deskInfoList_; // 0x20

		::System::Void _ctor(::Proto::TabletopGameAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TabletopGameAllInfoNotify* Clone()
		{
			return ((::Proto::TabletopGameAllInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TabletopGameAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameAllInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameAllInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TabletopGameDeskInfo*>* get_DeskInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TabletopGameDeskInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_GET_DESKINFOLIST_OFFSET))(this);
		}

		static ::Proto::TabletopGameAllInfoNotify* CreateInstance()
		{
			return ((::Proto::TabletopGameAllInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameAllInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameAllInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TabletopGameAllInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameAllInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEALLINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
