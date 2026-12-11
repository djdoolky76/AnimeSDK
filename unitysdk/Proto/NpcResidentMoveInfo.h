#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcResidentMoveInfo_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCRESIDENTMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6486A10)
#define PROTO_NPCRESIDENTMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6486A20)
#define PROTO_NPCRESIDENTMOVEINFO_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6486F80)
#define PROTO_NPCRESIDENTMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6486600)
#define PROTO_NPCRESIDENTMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6486D50)
#define PROTO_NPCRESIDENTMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64875F0)
#define PROTO_NPCRESIDENTMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64868F0)
#define PROTO_NPCRESIDENTMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6487690)
#define PROTO_NPCRESIDENTMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6486400)
#define PROTO_NPCRESIDENTMOVEINFO_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6486530)
#define PROTO_NPCRESIDENTMOVEINFO_GET_FIRSTMOVEINTIME_OFFSET UNITYSDK_OFFSET(0x64876A0)
#define PROTO_NPCRESIDENTMOVEINFO_GET_INCONFIRMEDTIME_OFFSET UNITYSDK_OFFSET(0x6486790)
#define PROTO_NPCRESIDENTMOVEINFO_GET_LASTDONETIME_OFFSET UNITYSDK_OFFSET(0x64868E0)
#define PROTO_NPCRESIDENTMOVEINFO_GET_LASTMOVEINTIME_OFFSET UNITYSDK_OFFSET(0x6487230)
#define PROTO_NPCRESIDENTMOVEINFO_GET_LASTMOVEOUTTIME_OFFSET UNITYSDK_OFFSET(0x64869D0)
#define PROTO_NPCRESIDENTMOVEINFO_GET_OUTCONFIRMEDTIME_OFFSET UNITYSDK_OFFSET(0x6486540)
#define PROTO_NPCRESIDENTMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64868B0)
#define PROTO_NPCRESIDENTMOVEINFO_GET_RESIDENTDAYS_OFFSET UNITYSDK_OFFSET(0x6486520)
#define PROTO_NPCRESIDENTMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6486E70)
#define PROTO_NPCRESIDENTMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6486C20)
#define PROTO_NPCRESIDENTMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6486B00)
#define PROTO_NPCRESIDENTMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6486F40)
#define PROTO_NPCRESIDENTMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6486F90)
#define PROTO_NPCRESIDENTMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6487240)
#define PROTO_NPCRESIDENTMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64863D0)
#define PROTO_NPCRESIDENTMOVEINFO_SET_FIRSTMOVEINTIME_OFFSET UNITYSDK_OFFSET(0x6486AF0)
#define PROTO_NPCRESIDENTMOVEINFO_SET_INCONFIRMEDTIME_OFFSET UNITYSDK_OFFSET(0x6486850)
#define PROTO_NPCRESIDENTMOVEINFO_SET_LASTDONETIME_OFFSET UNITYSDK_OFFSET(0x64875E0)
#define PROTO_NPCRESIDENTMOVEINFO_SET_LASTMOVEINTIME_OFFSET UNITYSDK_OFFSET(0x6486F30)
#define PROTO_NPCRESIDENTMOVEINFO_SET_LASTMOVEOUTTIME_OFFSET UNITYSDK_OFFSET(0x6487220)
#define PROTO_NPCRESIDENTMOVEINFO_SET_OUTCONFIRMEDTIME_OFFSET UNITYSDK_OFFSET(0x6486880)
#define PROTO_NPCRESIDENTMOVEINFO_SET_RESIDENTDAYS_OFFSET UNITYSDK_OFFSET(0x6486E60)
#define PROTO_NPCRESIDENTMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6487660)
#define PROTO_NPCRESIDENTMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x64869E0)
#define PROTO_NPCRESIDENTMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6486300)
#define PROTO_NPCRESIDENTMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6486770)
#define PROTO_NPCRESIDENTMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x64866A0)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveInfo_TypeDefinitionIndex = 29691;

	class NpcResidentMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveInfo_TypeDefinitionIndex)->GetStaticField(0x14CC8, 2);
		}
		::System::Object* detail_; // 0x20
		::System::Int64 lastMoveInTime_; // 0x28
		::Proto::NpcResidentMoveInfo_DetailOneofCase detailCase_; // 0x30
		::System::UInt32 residentDays_; // 0x34
		::System::Int64 firstMoveInTime_; // 0x38
		::System::Int64 lastMoveOutTime_; // 0x40
		::System::Int64 lastDoneTime_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcResidentMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ResidentDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_RESIDENTDAYS_OFFSET))(this);
		}

		::Proto::NpcResidentMoveInfo_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcResidentMoveInfo_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Int64 get_OutConfirmedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_OUTCONFIRMEDTIME_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_LastDoneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_LASTDONETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_LastMoveOutTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_LASTMOVEOUTTIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FirstMoveInTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_FIRSTMOVEINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_InConfirmedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_INCONFIRMEDTIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcResidentMoveInfo* Clone()
		{
			return ((::Proto::NpcResidentMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_ResidentDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_RESIDENTDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastMoveInTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_LASTMOVEINTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LastMoveOutTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_LASTMOVEOUTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_LastMoveInTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_LASTMOVEINTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LastDoneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_LASTDONETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcResidentMoveInfo* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_FirstMoveInTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_GET_FIRSTMOVEINTIME_OFFSET))(this);
		}

		::System::Void set_InConfirmedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_INCONFIRMEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OutConfirmedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINFO_SET_OUTCONFIRMEDTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
