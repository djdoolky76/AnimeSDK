#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialActivityData_DetailOneofCase.h"
#include "unitysdk/Proto/NpcSpecialActivityType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SpecialActivityPlanting; }
namespace Proto { class SpecialActivityWeeding; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALACTIVITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D34510)
#define PROTO_NPCSPECIALACTIVITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D34520)
#define PROTO_NPCSPECIALACTIVITYDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6D34130)
#define PROTO_NPCSPECIALACTIVITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D34250)
#define PROTO_NPCSPECIALACTIVITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D34180)
#define PROTO_NPCSPECIALACTIVITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D35300)
#define PROTO_NPCSPECIALACTIVITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D34D30)
#define PROTO_NPCSPECIALACTIVITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D34D20)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x6D34170)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D33FE0)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6D34110)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6D357A0)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_ISTODAYSWITCH_OFFSET UNITYSDK_OFFSET(0x6D357B0)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D34E80)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D34140)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_PLANTCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6D352F0)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_PLANTING_OFFSET UNITYSDK_OFFSET(0x6D33ED0)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_WATERCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6D34120)
#define PROTO_NPCSPECIALACTIVITYDATA_GET_WEEDING_OFFSET UNITYSDK_OFFSET(0x6D33F90)
#define PROTO_NPCSPECIALACTIVITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D354D0)
#define PROTO_NPCSPECIALACTIVITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D343E0)
#define PROTO_NPCSPECIALACTIVITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D341D0)
#define PROTO_NPCSPECIALACTIVITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D34E90)
#define PROTO_NPCSPECIALACTIVITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D34760)
#define PROTO_NPCSPECIALACTIVITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D34F00)
#define PROTO_NPCSPECIALACTIVITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D34220)
#define PROTO_NPCSPECIALACTIVITYDATA_SET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x6D34100)
#define PROTO_NPCSPECIALACTIVITYDATA_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6D357C0)
#define PROTO_NPCSPECIALACTIVITYDATA_SET_ISTODAYSWITCH_OFFSET UNITYSDK_OFFSET(0x6D352B0)
#define PROTO_NPCSPECIALACTIVITYDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D352A0)
#define PROTO_NPCSPECIALACTIVITYDATA_SET_PLANTING_OFFSET UNITYSDK_OFFSET(0x6D33F70)
#define PROTO_NPCSPECIALACTIVITYDATA_SET_WEEDING_OFFSET UNITYSDK_OFFSET(0x6D33FC0)
#define PROTO_NPCSPECIALACTIVITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D34ED0)
#define PROTO_NPCSPECIALACTIVITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D352C0)
#define PROTO_NPCSPECIALACTIVITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D35400)
#define PROTO_NPCSPECIALACTIVITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D33E20)
#define PROTO_NPCSPECIALACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D33C20)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialActivityData_TypeDefinitionIndex = 34419;

	class NpcSpecialActivityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_plantConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityData_TypeDefinitionIndex)->GetStaticField(0x13BA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_waterConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityData_TypeDefinitionIndex)->GetStaticField(0x13BB0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityData_TypeDefinitionIndex)->GetStaticField(0x13BB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* waterConfigIdList_; // 0x20
		::System::Object* detail_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* plantConfigIdList_; // 0x30
		::Proto::NpcSpecialActivityData_DetailOneofCase detailCase_; // 0x38
		::System::Boolean isOpen_; // 0x3C
		::System::Boolean isTodaySwitch_; // 0x3D
		::System::Byte _padding0[0x2];
		::System::UInt32 npcCfgId_; // 0x40
		::Proto::NpcSpecialActivityType activityType_; // 0x44

		::System::Void _ctor(::Proto::NpcSpecialActivityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ActivityType(::Proto::NpcSpecialActivityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityType))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_SET_ACTIVITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialActivityData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialActivityData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_WaterConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_WATERCONFIGIDLIST_OFFSET))(this);
		}

		::Proto::SpecialActivityPlanting* get_Planting()
		{
			return ((::Proto::SpecialActivityPlanting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_PLANTING_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_CLEARDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_PARSER_OFFSET))();
		}

		::Proto::NpcSpecialActivityType get_ActivityType()
		{
			return ((::Proto::NpcSpecialActivityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_ACTIVITYTYPE_OFFSET))(this);
		}

		::System::Void set_Planting(::Proto::SpecialActivityPlanting* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityPlanting*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_SET_PLANTING_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialActivityData* Clone()
		{
			return ((::Proto::NpcSpecialActivityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SpecialActivityWeeding* get_Weeding()
		{
			return ((::Proto::SpecialActivityWeeding*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_WEEDING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialActivityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialActivityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialActivityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_NPCCFGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialActivityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialActivityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsTodaySwitch(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_SET_ISTODAYSWITCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Weeding(::Proto::SpecialActivityWeeding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityWeeding*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_SET_WEEDING_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PlantConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_PLANTCONFIGIDLIST_OFFSET))(this);
		}

		static ::Proto::NpcSpecialActivityData* CreateInstance()
		{
			return ((::Proto::NpcSpecialActivityData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSpecialActivityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialActivityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_ISOPEN_OFFSET))(this);
		}

		::System::Boolean get_IsTodaySwitch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_GET_ISTODAYSWITCH_OFFSET))(this);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATA_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
