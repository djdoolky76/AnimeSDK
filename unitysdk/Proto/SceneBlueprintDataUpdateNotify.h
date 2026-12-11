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
namespace Proto { class SceneBlueprintInstance; }
namespace System { class String; }

#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DEB7F0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DEB940)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DEAFA0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DEB800)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DEB430)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DEAB50)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DEB290)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_ADDLIST_OFFSET UNITYSDK_OFFSET(0x7DEA6C0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_DELETEGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7DEB930)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DEA710)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DEA9A0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_UPDATELIST_OFFSET UNITYSDK_OFFSET(0x7DEA830)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DEB690)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DEB520)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DEB1F0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DEB4D0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DEA840)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DEB5D0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DEA6D0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DEB260)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DEB7C0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DEA9E0)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DEB890)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DEB2A0)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintDataUpdateNotify_TypeDefinitionIndex = 39358;

	class SceneBlueprintDataUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_deleteGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1DB38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneBlueprintInstance*>** StaticGet__repeated_addList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneBlueprintInstance*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1DB40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneBlueprintInstance*>** StaticGet__repeated_updateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneBlueprintInstance*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1DB48, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1DB50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* deleteGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>* addList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>* updateList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>* get_AddList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_ADDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>* get_UpdateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_UPDATELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneBlueprintDataUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneBlueprintDataUpdateNotify* CreateInstance()
		{
			return ((::Proto::SceneBlueprintDataUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlueprintDataUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlueprintDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneBlueprintDataUpdateNotify* Clone()
		{
			return ((::Proto::SceneBlueprintDataUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_DeleteGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_GET_DELETEGUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
