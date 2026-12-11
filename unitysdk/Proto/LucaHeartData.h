#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LUCAHEARTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6A3B0)
#define PROTO_LUCAHEARTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F69D40)
#define PROTO_LUCAHEARTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F6A2E0)
#define PROTO_LUCAHEARTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F6AF50)
#define PROTO_LUCAHEARTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6AEE0)
#define PROTO_LUCAHEARTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F6A4D0)
#define PROTO_LUCAHEARTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F6ACB0)
#define PROTO_LUCAHEARTDATA_GET_ACTIVATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7F6AB50)
#define PROTO_LUCAHEARTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6A1A0)
#define PROTO_LUCAHEARTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F6AB80)
#define PROTO_LUCAHEARTDATA_GET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0x7F6AE90)
#define PROTO_LUCAHEARTDATA_GET_ISPTPLAYED_OFFSET UNITYSDK_OFFSET(0x7F6ACA0)
#define PROTO_LUCAHEARTDATA_GET_LATESTEQUIPTIME_OFFSET UNITYSDK_OFFSET(0x7F6AD10)
#define PROTO_LUCAHEARTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F6AE60)
#define PROTO_LUCAHEARTDATA_GET_SLOTIDX_OFFSET UNITYSDK_OFFSET(0x7F69D10)
#define PROTO_LUCAHEARTDATA_GET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7F6AAC0)
#define PROTO_LUCAHEARTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F6AD20)
#define PROTO_LUCAHEARTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F69CA0)
#define PROTO_LUCAHEARTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F6A3C0)
#define PROTO_LUCAHEARTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6ACC0)
#define PROTO_LUCAHEARTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6AB90)
#define PROTO_LUCAHEARTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6A5B0)
#define PROTO_LUCAHEARTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6A2B0)
#define PROTO_LUCAHEARTDATA_SET_ACTIVATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7F6AE50)
#define PROTO_LUCAHEARTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7F6AB70)
#define PROTO_LUCAHEARTDATA_SET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0x7F6AB60)
#define PROTO_LUCAHEARTDATA_SET_ISPTPLAYED_OFFSET UNITYSDK_OFFSET(0x7F69D00)
#define PROTO_LUCAHEARTDATA_SET_LATESTEQUIPTIME_OFFSET UNITYSDK_OFFSET(0x7F6AED0)
#define PROTO_LUCAHEARTDATA_SET_SLOTIDX_OFFSET UNITYSDK_OFFSET(0x7F6AD00)
#define PROTO_LUCAHEARTDATA_SET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7F6AB40)
#define PROTO_LUCAHEARTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F6AEA0)
#define PROTO_LUCAHEARTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F6A380)
#define PROTO_LUCAHEARTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F6A0D0)
#define PROTO_LUCAHEARTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F6AAD0)
#define PROTO_LUCAHEARTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F69D20)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartData_TypeDefinitionIndex = 39950;

	class LucaHeartData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartData_TypeDefinitionIndex)->GetStaticField(0x146D0, 2);
		}
		::System::UInt64 activateTimestamp_; // 0x20
		::System::UInt64 latestEquipTime_; // 0x28
		::System::UInt32 slotIdx_; // 0x30
		::System::UInt32 id_; // 0x34
		::System::UInt64 unlockTimestamp_; // 0x38
		::System::Boolean isPtPlayed_; // 0x40
		::System::Boolean isActivate_; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LucaHeartData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LucaHeartData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsPtPlayed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_ISPTPLAYED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SlotIdx()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_SLOTIDX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LucaHeartData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_UnlockTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_UNLOCKTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_UnlockTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_UNLOCKTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ActivateTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_ACTIVATETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_IsActivate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_ISACTIVATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsPtPlayed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_ISPTPLAYED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartData*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SlotIdx(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_SLOTIDX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LatestEquipTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_LATESTEQUIPTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ActivateTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_ACTIVATETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsActivate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_GET_ISACTIVATE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LatestEquipTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_SET_LATESTEQUIPTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LucaHeartData* CreateInstance()
		{
			return ((::Proto::LucaHeartData*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LucaHeartData* Clone()
		{
			return ((::Proto::LucaHeartData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDATA_CLONE_OFFSET))(this);
		}
	};
}
