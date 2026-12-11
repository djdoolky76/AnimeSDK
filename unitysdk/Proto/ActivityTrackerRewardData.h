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
namespace Proto { class ActivityTrackerRewardEntryData; }
namespace System { class String; }

#define PROTO_ACTIVITYTRACKERREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C098D0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C09920)
#define PROTO_ACTIVITYTRACKERREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C09750)
#define PROTO_ACTIVITYTRACKERREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6C08C30)
#define PROTO_ACTIVITYTRACKERREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C094F0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C09130)
#define PROTO_ACTIVITYTRACKERREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C094E0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C08B10)
#define PROTO_ACTIVITYTRACKERREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C098E0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0x6C09990)
#define PROTO_ACTIVITYTRACKERREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C09AD0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C08EF0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C08CC0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C090E0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C09020)
#define PROTO_ACTIVITYTRACKERREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C08E70)
#define PROTO_ACTIVITYTRACKERREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C08AD0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C08AA0)
#define PROTO_ACTIVITYTRACKERREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C098A0)
#define PROTO_ACTIVITYTRACKERREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C099A0)
#define PROTO_ACTIVITYTRACKERREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C08D30)
#define PROTO_ACTIVITYTRACKERREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6C09680)

namespace Proto
{
	inline static constexpr unsigned int ActivityTrackerRewardData_TypeDefinitionIndex = 33721;

	class ActivityTrackerRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityTrackerRewardData_TypeDefinitionIndex)->GetStaticField(0x19C10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActivityTrackerRewardEntryData*>** StaticGet__repeated_rewardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActivityTrackerRewardEntryData*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityTrackerRewardData_TypeDefinitionIndex)->GetStaticField(0x19C18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityTrackerRewardEntryData*>* rewardList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityTrackerRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ActivityTrackerRewardData* Clone()
		{
			return ((::Proto::ActivityTrackerRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityTrackerRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityTrackerRewardData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ActivityTrackerRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ActivityTrackerRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityTrackerRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityTrackerRewardData* CreateInstance()
		{
			return ((::Proto::ActivityTrackerRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityTrackerRewardEntryData*>* get_RewardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityTrackerRewardEntryData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_GET_REWARDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ActivityTrackerRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityTrackerRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTRACKERREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
