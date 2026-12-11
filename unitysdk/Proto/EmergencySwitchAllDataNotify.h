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
namespace Proto { class EmergencySwitchData; }
namespace System { class String; }

#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82279E0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8227920)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8227F50)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82279F0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8227AB0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8227480)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8227F40)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8227D00)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_GLOBALDATALIST_OFFSET UNITYSDK_OFFSET(0x82272C0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82278E0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_PLAYERDATALIST_OFFSET UNITYSDK_OFFSET(0x8226D70)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82272D0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8227090)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8227410)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8227CB0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82271C0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8227370)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8228120)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8227A80)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82279B0)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8227E20)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8226F50)
#define PROTO_EMERGENCYSWITCHALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8226D80)

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchAllDataNotify_TypeDefinitionIndex = 28365;

	class EmergencySwitchAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x13420, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EmergencySwitchData*>** StaticGet__repeated_playerDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EmergencySwitchData*>**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x13428, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EmergencySwitchData*>** StaticGet__repeated_globalDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EmergencySwitchData*>**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x13430, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EmergencySwitchData*>* globalDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EmergencySwitchData*>* playerDataList_; // 0x28

		::System::Void _ctor(::Proto::EmergencySwitchAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EmergencySwitchData*>* get_PlayerDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EmergencySwitchData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_PLAYERDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EmergencySwitchData*>* get_GlobalDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EmergencySwitchData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_GLOBALDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EmergencySwitchAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EmergencySwitchAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EmergencySwitchAllDataNotify* Clone()
		{
			return ((::Proto::EmergencySwitchAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::EmergencySwitchAllDataNotify* CreateInstance()
		{
			return ((::Proto::EmergencySwitchAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EmergencySwitchAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmergencySwitchAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::EmergencySwitchAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EmergencySwitchAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmergencySwitchAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
