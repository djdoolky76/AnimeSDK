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
namespace Proto { class NpcAffairTriggerData; }
namespace Proto { class PlayerNpcAffairData; }
namespace Proto { class PlayerNpcData; }
namespace System { class String; }

#define PROTO_PLAYERNPCDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4AE70)
#define PROTO_PLAYERNPCDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C49830)
#define PROTO_PLAYERNPCDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C4A120)
#define PROTO_PLAYERNPCDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C4AF20)
#define PROTO_PLAYERNPCDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4AEA0)
#define PROTO_PLAYERNPCDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C49BE0)
#define PROTO_PLAYERNPCDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C49B60)
#define PROTO_PLAYERNPCDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C4A680)
#define PROTO_PLAYERNPCDATANOTIFY_GET_NPCAFFAIRDATALIST_OFFSET UNITYSDK_OFFSET(0x6C4AE90)
#define PROTO_PLAYERNPCDATANOTIFY_GET_NPCAFFAIRTRIGGERDATALIST_OFFSET UNITYSDK_OFFSET(0x6C49820)
#define PROTO_PLAYERNPCDATANOTIFY_GET_NPCCANSETTLEDOWNNUM_OFFSET UNITYSDK_OFFSET(0x6C4AF90)
#define PROTO_PLAYERNPCDATANOTIFY_GET_NPCCURSETTLEDOWNNUM_OFFSET UNITYSDK_OFFSET(0x6C4AE80)
#define PROTO_PLAYERNPCDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C497F0)
#define PROTO_PLAYERNPCDATANOTIFY_GET_PLAYERNPCDATALIST_OFFSET UNITYSDK_OFFSET(0x6C4ABA0)
#define PROTO_PLAYERNPCDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C4AAB0)
#define PROTO_PLAYERNPCDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C4A930)
#define PROTO_PLAYERNPCDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C49B70)
#define PROTO_PLAYERNPCDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4AA60)
#define PROTO_PLAYERNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C499F0)
#define PROTO_PLAYERNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4ABB0)
#define PROTO_PLAYERNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C4A650)
#define PROTO_PLAYERNPCDATANOTIFY_SET_NPCCANSETTLEDOWNNUM_OFFSET UNITYSDK_OFFSET(0x6C4A640)
#define PROTO_PLAYERNPCDATANOTIFY_SET_NPCCURSETTLEDOWNNUM_OFFSET UNITYSDK_OFFSET(0x6C4A630)
#define PROTO_PLAYERNPCDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C4AE10)
#define PROTO_PLAYERNPCDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C4AE40)
#define PROTO_PLAYERNPCDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C4A7A0)
#define PROTO_PLAYERNPCDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C4A450)
#define PROTO_PLAYERNPCDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C4A3A0)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcDataNotify_TypeDefinitionIndex = 33880;

	class PlayerNpcDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerNpcAffairData*>** StaticGet__repeated_npcAffairDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerNpcAffairData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcDataNotify_TypeDefinitionIndex)->GetStaticField(0x13EE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairTriggerData*>** StaticGet__repeated_npcAffairTriggerDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairTriggerData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcDataNotify_TypeDefinitionIndex)->GetStaticField(0x13EF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerNpcData*>** StaticGet__repeated_playerNpcDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerNpcData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcDataNotify_TypeDefinitionIndex)->GetStaticField(0x13EF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcDataNotify_TypeDefinitionIndex)->GetStaticField(0x13F00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerNpcData*>* playerNpcDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerNpcAffairData*>* npcAffairDataList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTriggerData*>* npcAffairTriggerDataList_; // 0x30
		::System::UInt32 npcCurSettleDownNum_; // 0x38
		::System::UInt32 npcCanSettleDownNum_; // 0x3C

		::System::Void _ctor(::Proto::PlayerNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTriggerData*>* get_NpcAffairTriggerDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTriggerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_NPCAFFAIRTRIGGERDATALIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerNpcDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCurSettleDownNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_SET_NPCCURSETTLEDOWNNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCanSettleDownNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_SET_NPCCANSETTLEDOWNNUM_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNpcDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNpcDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PlayerNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerNpcData*>* get_PlayerNpcDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerNpcData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_PLAYERNPCDATALIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCurSettleDownNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_NPCCURSETTLEDOWNNUM_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerNpcAffairData*>* get_NpcAffairDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerNpcAffairData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_NPCAFFAIRDATALIST_OFFSET))(this);
		}

		static ::Proto::PlayerNpcDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerNpcDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerNpcDataNotify* Clone()
		{
			return ((::Proto::PlayerNpcDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCanSettleDownNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY_GET_NPCCANSETTLEDOWNNUM_OFFSET))(this);
		}
	};
}
