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
namespace Proto { class PlayerSyncData; }
namespace System { class String; }

#define PROTO_SCENEPLAYERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72DF820)
#define PROTO_SCENEPLAYERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E03D0)
#define PROTO_SCENEPLAYERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E00C0)
#define PROTO_SCENEPLAYERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x72E0340)
#define PROTO_SCENEPLAYERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E01F0)
#define PROTO_SCENEPLAYERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72DFA30)
#define PROTO_SCENEPLAYERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E03C0)
#define PROTO_SCENEPLAYERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72DFD80)
#define PROTO_SCENEPLAYERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72E0390)
#define PROTO_SCENEPLAYERDATA_GET_SYNCDATALIST_OFFSET UNITYSDK_OFFSET(0x72E0300)
#define PROTO_SCENEPLAYERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E0440)
#define PROTO_SCENEPLAYERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72DFF90)
#define PROTO_SCENEPLAYERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72DF9E0)
#define PROTO_SCENEPLAYERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72DF7B0)
#define PROTO_SCENEPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E04B0)
#define PROTO_SCENEPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E0550)
#define PROTO_SCENEPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E0310)
#define PROTO_SCENEPLAYERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E05D0)
#define PROTO_SCENEPLAYERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72DF7F0)
#define PROTO_SCENEPLAYERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72DFEA0)
#define PROTO_SCENEPLAYERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72DF930)
#define PROTO_SCENEPLAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x72DF830)

namespace Proto
{
	inline static constexpr unsigned int ScenePlayerData_TypeDefinitionIndex = 36990;

	class ScenePlayerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScenePlayerData_TypeDefinitionIndex)->GetStaticField(0x199F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerSyncData*>** StaticGet__repeated_syncDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerSyncData*>**)Il2CppClass::FromTypeDefinitionIndex(ScenePlayerData_TypeDefinitionIndex)->GetStaticField(0x199F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerSyncData*>* syncDataList_; // 0x20

		::System::Void _ctor(::Proto::ScenePlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePlayerData*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ScenePlayerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScenePlayerData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ScenePlayerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePlayerData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ScenePlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePlayerData*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ScenePlayerData* CreateInstance()
		{
			return ((::Proto::ScenePlayerData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerSyncData*>* get_SyncDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_GET_SYNCDATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ScenePlayerData* Clone()
		{
			return ((::Proto::ScenePlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ScenePlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScenePlayerData*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ScenePlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePlayerData*))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPLAYERDATA_TOSTRING_OFFSET))(this);
		}
	};
}
