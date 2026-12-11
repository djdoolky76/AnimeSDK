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

#define PROTO_PLAYERSCENEUGCDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66EE5C0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66ED960)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66EE200)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66EDE90)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66EDA40)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66EE2A0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66EDA30)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66EDC90)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66EDDB0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_SLOTDECALIDLIST_OFFSET UNITYSDK_OFFSET(0x66EE550)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_SLOTSTYLEIDLIST_OFFSET UNITYSDK_OFFSET(0x66EE340)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_UNLOCKEDDECALIDLIST_OFFSET UNITYSDK_OFFSET(0x66EDE80)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_UNLOCKEDDECALSETIDLIST_OFFSET UNITYSDK_OFFSET(0x66EE290)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_GET_UNLOCKEDSTYLEIDLIST_OFFSET UNITYSDK_OFFSET(0x66EE280)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66EE420)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66EDDE0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66EDF00)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66EDAC0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66EE010)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66EE350)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66EE560)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66EE590)
#define PROTO_PLAYERSCENEUGCDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66EE6E0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66EE5D0)
#define PROTO_PLAYERSCENEUGCDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66EDB10)
#define PROTO_PLAYERSCENEUGCDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66EDF70)

namespace Proto
{
	inline static constexpr unsigned int PlayerSceneUgcDataNotify_TypeDefinitionIndex = 31145;

	class PlayerSceneUgcDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockedDecalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneUgcDataNotify_TypeDefinitionIndex)->GetStaticField(0x166C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_slotDecalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneUgcDataNotify_TypeDefinitionIndex)->GetStaticField(0x166C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_slotStyleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneUgcDataNotify_TypeDefinitionIndex)->GetStaticField(0x166D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockedStyleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneUgcDataNotify_TypeDefinitionIndex)->GetStaticField(0x166D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockedDecalSetIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneUgcDataNotify_TypeDefinitionIndex)->GetStaticField(0x166E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneUgcDataNotify_TypeDefinitionIndex)->GetStaticField(0x166E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockedDecalIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* slotDecalIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* slotStyleIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockedStyleIdList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockedDecalSetIdList_; // 0x40

		::System::Void _ctor(::Proto::PlayerSceneUgcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneUgcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSceneUgcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSceneUgcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerSceneUgcDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerSceneUgcDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerSceneUgcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneUgcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockedDecalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_UNLOCKEDDECALIDLIST_OFFSET))(this);
		}

		::Proto::PlayerSceneUgcDataNotify* Clone()
		{
			return ((::Proto::PlayerSceneUgcDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockedStyleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_UNLOCKEDSTYLEIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockedDecalSetIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_UNLOCKEDDECALSETIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSceneUgcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneUgcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SlotStyleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_SLOTSTYLEIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerSceneUgcDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneUgcDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSceneUgcDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSceneUgcDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SlotDecalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_GET_SLOTDECALIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEUGCDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
