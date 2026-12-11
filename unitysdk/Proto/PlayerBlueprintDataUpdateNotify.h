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
namespace Proto { class PlayerBlueprintInstance; }
namespace System { class String; }

#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68E0A80)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68E0E00)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68E0430)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68E0680)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DFC30)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68DFFA0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E0DF0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_ADDLIST_OFFSET UNITYSDK_OFFSET(0x68E0DB0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_DELETEGUIDLIST_OFFSET UNITYSDK_OFFSET(0x68E0BF0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E0A90)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68E0D70)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_UPDATELIST_OFFSET UNITYSDK_OFFSET(0x68E0D60)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68E09D0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DFB00)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68E0710)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DFCD0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E0C00)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68DFEE0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E0BB0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68E0DC0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68E0EC0)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68E0820)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68E0780)
#define PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x68DFD20)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintDataUpdateNotify_TypeDefinitionIndex = 32060;

	class PlayerBlueprintDataUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerBlueprintInstance*>** StaticGet__repeated_updateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerBlueprintInstance*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17F08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerBlueprintInstance*>** StaticGet__repeated_addList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerBlueprintInstance*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17F10, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17F18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_deleteGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17F20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>* updateList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* deleteGuidList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>* addList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerBlueprintDataUpdateNotify* CreateInstance()
		{
			return ((::Proto::PlayerBlueprintDataUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerBlueprintDataUpdateNotify* Clone()
		{
			return ((::Proto::PlayerBlueprintDataUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBlueprintDataUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_DeleteGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_DELETEGUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBlueprintDataUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBlueprintDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>* get_UpdateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_UPDATELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>* get_AddList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_GET_ADDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerBlueprintDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTDATAUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
