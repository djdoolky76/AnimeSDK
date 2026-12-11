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
namespace System { class String; }

#define PROTO_REPLACESCENEENTITYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65B0900)
#define PROTO_REPLACESCENEENTITYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65B0610)
#define PROTO_REPLACESCENEENTITYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65AFEA0)
#define PROTO_REPLACESCENEENTITYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65AFCA0)
#define PROTO_REPLACESCENEENTITYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B0030)
#define PROTO_REPLACESCENEENTITYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65AFE20)
#define PROTO_REPLACESCENEENTITYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65B02A0)
#define PROTO_REPLACESCENEENTITYNOTIFY_GET_BUILDINGPREFABIDLIST_OFFSET UNITYSDK_OFFSET(0x65B06E0)
#define PROTO_REPLACESCENEENTITYNOTIFY_GET_CHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0x65B0290)
#define PROTO_REPLACESCENEENTITYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B0330)
#define PROTO_REPLACESCENEENTITYNOTIFY_GET_HOUSEPREFABIDLIST_OFFSET UNITYSDK_OFFSET(0x65B0280)
#define PROTO_REPLACESCENEENTITYNOTIFY_GET_LIGHTPREFABIDLIST_OFFSET UNITYSDK_OFFSET(0x65B07C0)
#define PROTO_REPLACESCENEENTITYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65B0AA0)
#define PROTO_REPLACESCENEENTITYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65B07D0)
#define PROTO_REPLACESCENEENTITYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B02B0)
#define PROTO_REPLACESCENEENTITYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65AFD30)
#define PROTO_REPLACESCENEENTITYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B00D0)
#define PROTO_REPLACESCENEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B0450)
#define PROTO_REPLACESCENEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65B06F0)
#define PROTO_REPLACESCENEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B0910)
#define PROTO_REPLACESCENEENTITYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65B0250)
#define PROTO_REPLACESCENEENTITYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65B0A70)
#define PROTO_REPLACESCENEENTITYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B0950)
#define PROTO_REPLACESCENEENTITYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65B0120)
#define PROTO_REPLACESCENEENTITYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65AFDA0)

namespace Proto
{
	inline static constexpr unsigned int ReplaceSceneEntityNotify_TypeDefinitionIndex = 30427;

	class ReplaceSceneEntityNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_lightPrefabIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReplaceSceneEntityNotify_TypeDefinitionIndex)->GetStaticField(0x155D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_housePrefabIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReplaceSceneEntityNotify_TypeDefinitionIndex)->GetStaticField(0x155D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReplaceSceneEntityNotify_TypeDefinitionIndex)->GetStaticField(0x155E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_buildingPrefabIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReplaceSceneEntityNotify_TypeDefinitionIndex)->GetStaticField(0x155E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_changeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReplaceSceneEntityNotify_TypeDefinitionIndex)->GetStaticField(0x155F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* changeIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* lightPrefabIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* buildingPrefabIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* housePrefabIdList_; // 0x38

		::System::Void _ctor(::Proto::ReplaceSceneEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceSceneEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY__CCTOR_OFFSET))();
		}

		::Proto::ReplaceSceneEntityNotify* Clone()
		{
			return ((::Proto::ReplaceSceneEntityNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReplaceSceneEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceSceneEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReplaceSceneEntityNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceSceneEntityNotify*&))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ReplaceSceneEntityNotify* CreateInstance()
		{
			return ((::Proto::ReplaceSceneEntityNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_HousePrefabIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_GET_HOUSEPREFABIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ChangeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_GET_CHANGEIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReplaceSceneEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReplaceSceneEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ReplaceSceneEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceSceneEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ReplaceSceneEntityNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReplaceSceneEntityNotify*&))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BuildingPrefabIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_GET_BUILDINGPREFABIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_LightPrefabIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_GET_LIGHTPREFABIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACESCENEENTITYNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
