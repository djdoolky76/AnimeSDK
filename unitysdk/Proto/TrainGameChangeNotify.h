#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TrainGameChangeNotify_Types_ChangeType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TrainGameCustomData; }
namespace System { class String; }

#define PROTO_TRAINGAMECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D428B0)
#define PROTO_TRAINGAMECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D42DC0)
#define PROTO_TRAINGAMECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D43CC0)
#define PROTO_TRAINGAMECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D437F0)
#define PROTO_TRAINGAMECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D42610)
#define PROTO_TRAINGAMECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D43B70)
#define PROTO_TRAINGAMECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D428C0)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6D43210)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x6D434A0)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D43A50)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_GAMEGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6D43360)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_HANDEQUIPLIST_OFFSET UNITYSDK_OFFSET(0x6D43200)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_JOINGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6D43220)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6D44140)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_MODE_OFFSET UNITYSDK_OFFSET(0x6D42600)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_OLDLEADERGUID_OFFSET UNITYSDK_OFFSET(0x6D437D0)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D431C0)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_QUITGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6D44130)
#define PROTO_TRAINGAMECHANGENOTIFY_GET_TARGETUIDLIST_OFFSET UNITYSDK_OFFSET(0x6D42DB0)
#define PROTO_TRAINGAMECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D43F70)
#define PROTO_TRAINGAMECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D43230)
#define PROTO_TRAINGAMECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D43880)
#define PROTO_TRAINGAMECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D426B0)
#define PROTO_TRAINGAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D434B0)
#define PROTO_TRAINGAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D428E0)
#define PROTO_TRAINGAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D440C0)
#define PROTO_TRAINGAMECHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6D428D0)
#define PROTO_TRAINGAMECHANGENOTIFY_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x6D440B0)
#define PROTO_TRAINGAMECHANGENOTIFY_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6D42DA0)
#define PROTO_TRAINGAMECHANGENOTIFY_SET_MODE_OFFSET UNITYSDK_OFFSET(0x6D437E0)
#define PROTO_TRAINGAMECHANGENOTIFY_SET_OLDLEADERGUID_OFFSET UNITYSDK_OFFSET(0x6D43A40)
#define PROTO_TRAINGAMECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D44100)
#define PROTO_TRAINGAMECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D42880)
#define PROTO_TRAINGAMECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D43370)
#define PROTO_TRAINGAMECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D42700)
#define PROTO_TRAINGAMECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D438F0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameChangeNotify_TypeDefinitionIndex = 34465;

	class TrainGameChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_targetUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x178F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_joinGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x178F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_quitGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x17900, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_gameGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x17908, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_handEquipList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x17910, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify_TypeDefinitionIndex)->GetStaticField(0x17918, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* targetUidList_; // 0x20
		::Proto::TrainGameCustomData* customData_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* handEquipList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* gameGuidList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* joinGuidList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* quitGuidList_; // 0x48
		::System::UInt64 oldLeaderGuid_; // 0x50
		::System::UInt64 leaderGuid_; // 0x58
		::Proto::TrainGameChangeNotify_Types_ChangeType changeType_; // 0x60
		::System::UInt32 mode_; // 0x64

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TrainGameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Mode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_MODE_OFFSET))(this);
		}

		static ::Proto::TrainGameChangeNotify* CreateInstance()
		{
			return ((::Proto::TrainGameChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TrainGameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChangeType(::Proto::TrainGameChangeNotify_Types_ChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameChangeNotify_Types_ChangeType))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TargetUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_TARGETUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_HandEquipList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_HANDEQUIPLIST_OFFSET))(this);
		}

		::Proto::TrainGameChangeNotify_Types_ChangeType get_ChangeType()
		{
			return ((::Proto::TrainGameChangeNotify_Types_ChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_JoinGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_JOINGUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GameGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_GAMEGUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TrainGameCustomData* get_CustomData()
		{
			return ((::Proto::TrainGameCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_OldLeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_OLDLEADERGUID_OFFSET))(this);
		}

		::System::Void set_Mode(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TrainGameChangeNotify* Clone()
		{
			return ((::Proto::TrainGameChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_OldLeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_SET_OLDLEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CustomData(::Proto::TrainGameCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_QuitGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_QUITGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TrainGameChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
