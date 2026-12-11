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
namespace Proto { class NpcFavorLevelReachData; }
namespace Proto { class NpcGiftEmotionMemory; }
namespace System { class String; }

#define PROTO_NPCMEMORYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC01C0)
#define PROTO_NPCMEMORYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC0640)
#define PROTO_NPCMEMORYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BBEE10)
#define PROTO_NPCMEMORYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6BBF330)
#define PROTO_NPCMEMORYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC0AC0)
#define PROTO_NPCMEMORYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BBFD70)
#define PROTO_NPCMEMORYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC0BB0)
#define PROTO_NPCMEMORYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BBF1F0)
#define PROTO_NPCMEMORYDATA_GET_FAVORLEVELREACHLIST_OFFSET UNITYSDK_OFFSET(0x6BC05F0)
#define PROTO_NPCMEMORYDATA_GET_FIRSTLANDTIME_OFFSET UNITYSDK_OFFSET(0x6BBFBB0)
#define PROTO_NPCMEMORYDATA_GET_FIRSTMEETSTARID_OFFSET UNITYSDK_OFFSET(0x6BC0BA0)
#define PROTO_NPCMEMORYDATA_GET_FIRSTMEETTIME_OFFSET UNITYSDK_OFFSET(0x6BBF4E0)
#define PROTO_NPCMEMORYDATA_GET_GIFTEMOTIONMEMORYLIST_OFFSET UNITYSDK_OFFSET(0x6BBF510)
#define PROTO_NPCMEMORYDATA_GET_INVITATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x6BC05E0)
#define PROTO_NPCMEMORYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BBF520)
#define PROTO_NPCMEMORYDATA_GET_STAREXPRESSFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x6BBF020)
#define PROTO_NPCMEMORYDATA_GET_TOPTRAVELPARTNERCOUNT_OFFSET UNITYSDK_OFFSET(0x6BBF4F0)
#define PROTO_NPCMEMORYDATA_GET_TOPTRAVELPARTNERNPCID_OFFSET UNITYSDK_OFFSET(0x6BC0B90)
#define PROTO_NPCMEMORYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC0300)
#define PROTO_NPCMEMORYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC01D0)
#define PROTO_NPCMEMORYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BBF3C0)
#define PROTO_NPCMEMORYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BBF030)
#define PROTO_NPCMEMORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC03F0)
#define PROTO_NPCMEMORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BBF560)
#define PROTO_NPCMEMORYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC0600)
#define PROTO_NPCMEMORYDATA_SET_FIRSTLANDTIME_OFFSET UNITYSDK_OFFSET(0x6BBF320)
#define PROTO_NPCMEMORYDATA_SET_FIRSTMEETSTARID_OFFSET UNITYSDK_OFFSET(0x6BC0B80)
#define PROTO_NPCMEMORYDATA_SET_FIRSTMEETTIME_OFFSET UNITYSDK_OFFSET(0x6BBF310)
#define PROTO_NPCMEMORYDATA_SET_INVITATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x6BBF500)
#define PROTO_NPCMEMORYDATA_SET_STAREXPRESSFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x6BC05D0)
#define PROTO_NPCMEMORYDATA_SET_TOPTRAVELPARTNERCOUNT_OFFSET UNITYSDK_OFFSET(0x6BC0B60)
#define PROTO_NPCMEMORYDATA_SET_TOPTRAVELPARTNERNPCID_OFFSET UNITYSDK_OFFSET(0x6BC0B70)
#define PROTO_NPCMEMORYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BBEDE0)
#define PROTO_NPCMEMORYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC0190)
#define PROTO_NPCMEMORYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BBFBC0)
#define PROTO_NPCMEMORYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BBF430)
#define PROTO_NPCMEMORYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6BBF080)

namespace Proto
{
	inline static constexpr unsigned int NpcMemoryData_TypeDefinitionIndex = 33571;

	class NpcMemoryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcMemoryData_TypeDefinitionIndex)->GetStaticField(0x117A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcGiftEmotionMemory*>** StaticGet__repeated_giftEmotionMemoryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcGiftEmotionMemory*>**)Il2CppClass::FromTypeDefinitionIndex(NpcMemoryData_TypeDefinitionIndex)->GetStaticField(0x117A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcFavorLevelReachData*>** StaticGet__repeated_favorLevelReachList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcFavorLevelReachData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcMemoryData_TypeDefinitionIndex)->GetStaticField(0x117B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFavorLevelReachData*>* favorLevelReachList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGiftEmotionMemory*>* giftEmotionMemoryList_; // 0x28
		::System::UInt32 firstMeetStarId_; // 0x30
		::System::UInt32 topTravelPartnerCount_; // 0x34
		::System::UInt32 invitationCount_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 firstMeetTime_; // 0x40
		::System::UInt32 starExpressFinishCount_; // 0x48
		::System::UInt32 topTravelPartnerNpcId_; // 0x4C
		::System::UInt64 firstLandTime_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcMemoryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMemoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_StarExpressFinishCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_STAREXPRESSFINISHCOUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcMemoryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcMemoryData*&))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FirstMeetTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_FIRSTMEETTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FirstLandTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_FIRSTLANDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcMemoryData* Clone()
		{
			return ((::Proto::NpcMemoryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_FirstMeetTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_FIRSTMEETTIME_OFFSET))(this);
		}

		::System::UInt32 get_TopTravelPartnerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_TOPTRAVELPARTNERCOUNT_OFFSET))(this);
		}

		::System::Void set_InvitationCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_INVITATIONCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGiftEmotionMemory*>* get_GiftEmotionMemoryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGiftEmotionMemory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_GIFTEMOTIONMEMORYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_FirstLandTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_FIRSTLANDTIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcMemoryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMemoryData*&))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcMemoryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMemoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StarExpressFinishCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_STAREXPRESSFINISHCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_InvitationCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_INVITATIONCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFavorLevelReachData*>* get_FavorLevelReachList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFavorLevelReachData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_FAVORLEVELREACHLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcMemoryData* CreateInstance()
		{
			return ((::Proto::NpcMemoryData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TopTravelPartnerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_TOPTRAVELPARTNERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TopTravelPartnerNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_TOPTRAVELPARTNERNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FirstMeetStarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_SET_FIRSTMEETSTARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TopTravelPartnerNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_TOPTRAVELPARTNERNPCID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcMemoryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMemoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FirstMeetStarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_GET_FIRSTMEETSTARID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcMemoryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcMemoryData*))((::PBYTE)hIl2Cpp + PROTO_NPCMEMORYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
