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
namespace Proto { class NpcTalkRecord; }
namespace System { class String; }

#define PROTO_GUESTVISITDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A89090)
#define PROTO_GUESTVISITDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A89820)
#define PROTO_GUESTVISITDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A89BF0)
#define PROTO_GUESTVISITDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A8A190)
#define PROTO_GUESTVISITDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8A370)
#define PROTO_GUESTVISITDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A89560)
#define PROTO_GUESTVISITDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A89E30)
#define PROTO_GUESTVISITDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A893D0)
#define PROTO_GUESTVISITDATA_GET_LASTVISITTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A8A510)
#define PROTO_GUESTVISITDATA_GET_NPCTALKRECORDLIST_OFFSET UNITYSDK_OFFSET(0x6A893C0)
#define PROTO_GUESTVISITDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A89E50)
#define PROTO_GUESTVISITDATA_GET_TODAYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6A89E20)
#define PROTO_GUESTVISITDATA_GET_TOTALVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6A8A500)
#define PROTO_GUESTVISITDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A89130)
#define PROTO_GUESTVISITDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A890A0)
#define PROTO_GUESTVISITDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A894F0)
#define PROTO_GUESTVISITDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A89260)
#define PROTO_GUESTVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A892B0)
#define PROTO_GUESTVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A89E90)
#define PROTO_GUESTVISITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A89BB0)
#define PROTO_GUESTVISITDATA_SET_LASTVISITTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A89810)
#define PROTO_GUESTVISITDATA_SET_TODAYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6A89E40)
#define PROTO_GUESTVISITDATA_SET_TOTALVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6A89A70)
#define PROTO_GUESTVISITDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A8A160)
#define PROTO_GUESTVISITDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A89060)
#define PROTO_GUESTVISITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A89A80)
#define PROTO_GUESTVISITDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A8A220)
#define PROTO_GUESTVISITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A89D50)

namespace Proto
{
	inline static constexpr unsigned int GuestVisitData_TypeDefinitionIndex = 33147;

	class GuestVisitData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcTalkRecord*>** StaticGet__repeated_npcTalkRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcTalkRecord*>**)Il2CppClass::FromTypeDefinitionIndex(GuestVisitData_TypeDefinitionIndex)->GetStaticField(0x13548, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuestVisitData_TypeDefinitionIndex)->GetStaticField(0x13550, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTalkRecord*>* npcTalkRecordList_; // 0x20
		::System::Int64 lastVisitTimestamp_; // 0x28
		::System::UInt32 totalVisitCount_; // 0x30
		::System::UInt32 todayVisitCount_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GuestVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitData*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::GuestVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitData*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GuestVisitData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuestVisitData*&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTalkRecord*>* get_NpcTalkRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTalkRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_GET_NPCTALKRECORDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::GuestVisitData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitData*&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_LastVisitTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_SET_LASTVISITTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TotalVisitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_SET_TOTALVISITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GuestVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitData*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TodayVisitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_GET_TODAYVISITCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GuestVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuestVisitData*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TodayVisitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_SET_TODAYVISITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::GuestVisitData* Clone()
		{
			return ((::Proto::GuestVisitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::GuestVisitData* CreateInstance()
		{
			return ((::Proto::GuestVisitData*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TotalVisitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_GET_TOTALVISITCOUNT_OFFSET))(this);
		}

		::System::Int64 get_LastVisitTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA_GET_LASTVISITTIMESTAMP_OFFSET))(this);
		}
	};
}
