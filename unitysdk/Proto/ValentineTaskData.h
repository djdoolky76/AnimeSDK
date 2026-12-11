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

#define PROTO_VALENTINETASKDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D64BE0)
#define PROTO_VALENTINETASKDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D645F0)
#define PROTO_VALENTINETASKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D64510)
#define PROTO_VALENTINETASKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D64920)
#define PROTO_VALENTINETASKDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D65850)
#define PROTO_VALENTINETASKDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D64BF0)
#define PROTO_VALENTINETASKDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D65000)
#define PROTO_VALENTINETASKDATA_GET_CANTAKE_OFFSET UNITYSDK_OFFSET(0x7D64E20)
#define PROTO_VALENTINETASKDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7D65940)
#define PROTO_VALENTINETASKDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x7D64E30)
#define PROTO_VALENTINETASKDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D65660)
#define PROTO_VALENTINETASKDATA_GET_GOALINDEX_OFFSET UNITYSDK_OFFSET(0x7D64FF0)
#define PROTO_VALENTINETASKDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x7D65820)
#define PROTO_VALENTINETASKDATA_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x7D64E00)
#define PROTO_VALENTINETASKDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D645B0)
#define PROTO_VALENTINETASKDATA_GET_REWARDGROUPID_OFFSET UNITYSDK_OFFSET(0x7D65770)
#define PROTO_VALENTINETASKDATA_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x7D65930)
#define PROTO_VALENTINETASKDATA_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7D64500)
#define PROTO_VALENTINETASKDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D64E40)
#define PROTO_VALENTINETASKDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D64CD0)
#define PROTO_VALENTINETASKDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D649E0)
#define PROTO_VALENTINETASKDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D657D0)
#define PROTO_VALENTINETASKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D64EB0)
#define PROTO_VALENTINETASKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D65010)
#define PROTO_VALENTINETASKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D65790)
#define PROTO_VALENTINETASKDATA_SET_CANTAKE_OFFSET UNITYSDK_OFFSET(0x7D64E10)
#define PROTO_VALENTINETASKDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7D64EA0)
#define PROTO_VALENTINETASKDATA_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x7D65A20)
#define PROTO_VALENTINETASKDATA_SET_GOALINDEX_OFFSET UNITYSDK_OFFSET(0x7D65A30)
#define PROTO_VALENTINETASKDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x7D65780)
#define PROTO_VALENTINETASKDATA_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x7D644F0)
#define PROTO_VALENTINETASKDATA_SET_REWARDGROUPID_OFFSET UNITYSDK_OFFSET(0x7D64BA0)
#define PROTO_VALENTINETASKDATA_SET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x7D644E0)
#define PROTO_VALENTINETASKDATA_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7D64B90)
#define PROTO_VALENTINETASKDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D65900)
#define PROTO_VALENTINETASKDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D64BB0)
#define PROTO_VALENTINETASKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D65950)
#define PROTO_VALENTINETASKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D64B20)
#define PROTO_VALENTINETASKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D65830)

namespace Proto
{
	inline static constexpr unsigned int ValentineTaskData_TypeDefinitionIndex = 39037;

	class ValentineTaskData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ValentineTaskData_TypeDefinitionIndex)->GetStaticField(0x1B960, 2);
		}
		::System::UInt32 goalIndex_; // 0x20
		::System::UInt32 currentProgress_; // 0x24
		::System::Boolean isTaken_; // 0x28
		::System::Boolean isFinished_; // 0x29
		::System::Boolean canTake_; // 0x2A
		::System::Byte _padding0[0x1];
		::System::UInt32 trackerId_; // 0x2C
		::System::UInt32 rewardGroupId_; // 0x30
		::System::UInt32 targetProgress_; // 0x34
		::System::UInt32 configId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ValentineTaskData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskData*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA__CCTOR_OFFSET))();
		}

		::System::Void set_TargetProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_TARGETPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_TRACKERID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ValentineTaskData* Clone()
		{
			return ((::Proto::ValentineTaskData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_REWARDGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ValentineTaskData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskData*&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_ISTAKEN_OFFSET))(this);
		}

		::System::Void set_CanTake(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_CANTAKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanTake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_CANTAKE_OFFSET))(this);
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ValentineTaskData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskData*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ValentineTaskData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskData*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GoalIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_GOALINDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ValentineTaskData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ValentineTaskData*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_RewardGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_REWARDGROUPID_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_ISFINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ValentineTaskData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ValentineTaskData*&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_ISFINISHED_OFFSET))(this);
		}

		static ::Proto::ValentineTaskData* CreateInstance()
		{
			return ((::Proto::ValentineTaskData*(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TargetProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_TARGETPROGRESS_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_CurrentProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_CURRENTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GoalIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKDATA_SET_GOALINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
