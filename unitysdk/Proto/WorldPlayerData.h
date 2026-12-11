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
namespace Proto { class WorldPlayerBriefInfo; }
namespace System { class String; }

#define PROTO_WORLDPLAYERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65636E0)
#define PROTO_WORLDPLAYERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6563580)
#define PROTO_WORLDPLAYERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6562BC0)
#define PROTO_WORLDPLAYERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6563200)
#define PROTO_WORLDPLAYERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6563420)
#define PROTO_WORLDPLAYERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6562970)
#define PROTO_WORLDPLAYERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x65636A0)
#define PROTO_WORLDPLAYERDATA_GET_BRIEFINFOLIST_OFFSET UNITYSDK_OFFSET(0x6562D60)
#define PROTO_WORLDPLAYERDATA_GET_COMMANDERUID_OFFSET UNITYSDK_OFFSET(0x6562860)
#define PROTO_WORLDPLAYERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65630E0)
#define PROTO_WORLDPLAYERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6562F00)
#define PROTO_WORLDPLAYERDATA_GET_PLAYERUIDLIST_OFFSET UNITYSDK_OFFSET(0x65630A0)
#define PROTO_WORLDPLAYERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6562E70)
#define PROTO_WORLDPLAYERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6562730)
#define PROTO_WORLDPLAYERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6563250)
#define PROTO_WORLDPLAYERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65632A0)
#define PROTO_WORLDPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6563310)
#define PROTO_WORLDPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65636F0)
#define PROTO_WORLDPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65630B0)
#define PROTO_WORLDPLAYERDATA_SET_COMMANDERUID_OFFSET UNITYSDK_OFFSET(0x6562960)
#define PROTO_WORLDPLAYERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65632E0)
#define PROTO_WORLDPLAYERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x65636B0)
#define PROTO_WORLDPLAYERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6562D70)
#define PROTO_WORLDPLAYERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6562F30)
#define PROTO_WORLDPLAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6562870)

namespace Proto
{
	inline static constexpr unsigned int WorldPlayerData_TypeDefinitionIndex = 30240;

	class WorldPlayerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldPlayerData_TypeDefinitionIndex)->GetStaticField(0x15840, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_playerUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldPlayerData_TypeDefinitionIndex)->GetStaticField(0x15848, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldPlayerBriefInfo*>** StaticGet__repeated_briefInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldPlayerBriefInfo*>**)Il2CppClass::FromTypeDefinitionIndex(WorldPlayerData_TypeDefinitionIndex)->GetStaticField(0x15850, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldPlayerBriefInfo*>* briefInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* playerUidList_; // 0x28
		::System::UInt32 commanderUid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CommanderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_GET_COMMANDERUID_OFFSET))(this);
		}

		::System::Void set_CommanderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_SET_COMMANDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldPlayerBriefInfo*>* get_BriefInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldPlayerBriefInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_GET_BRIEFINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PlayerUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_GET_PLAYERUIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldPlayerData* Clone()
		{
			return ((::Proto::WorldPlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldPlayerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldPlayerData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldPlayerData* CreateInstance()
		{
			return ((::Proto::WorldPlayerData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldPlayerData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::WorldPlayerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPLAYERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
