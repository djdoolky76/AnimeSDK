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

#define PROTO_NPCSTARMAPDATAV2_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63B4E00)
#define PROTO_NPCSTARMAPDATAV2_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63B57F0)
#define PROTO_NPCSTARMAPDATAV2_CLEAR_OFFSET UNITYSDK_OFFSET(0x63B4E90)
#define PROTO_NPCSTARMAPDATAV2_CLONE_OFFSET UNITYSDK_OFFSET(0x63B52E0)
#define PROTO_NPCSTARMAPDATAV2_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B5460)
#define PROTO_NPCSTARMAPDATAV2_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63B5030)
#define PROTO_NPCSTARMAPDATAV2_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B5530)
#define PROTO_NPCSTARMAPDATAV2_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B5540)
#define PROTO_NPCSTARMAPDATAV2_GET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0x63B57E0)
#define PROTO_NPCSTARMAPDATAV2_GET_ISTAKEREWARD_OFFSET UNITYSDK_OFFSET(0x63B4E10)
#define PROTO_NPCSTARMAPDATAV2_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63B4E20)
#define PROTO_NPCSTARMAPDATAV2_GET_STARMAPID_OFFSET UNITYSDK_OFFSET(0x63B5790)
#define PROTO_NPCSTARMAPDATAV2_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63B57A0)
#define PROTO_NPCSTARMAPDATAV2_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B5660)
#define PROTO_NPCSTARMAPDATAV2_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63B4F30)
#define PROTO_NPCSTARMAPDATAV2_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B54D0)
#define PROTO_NPCSTARMAPDATAV2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B5890)
#define PROTO_NPCSTARMAPDATAV2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63B50F0)
#define PROTO_NPCSTARMAPDATAV2_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B5950)
#define PROTO_NPCSTARMAPDATAV2_SET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0x63B5420)
#define PROTO_NPCSTARMAPDATAV2_SET_ISTAKEREWARD_OFFSET UNITYSDK_OFFSET(0x63B57D0)
#define PROTO_NPCSTARMAPDATAV2_SET_STARMAPID_OFFSET UNITYSDK_OFFSET(0x63B4E50)
#define PROTO_NPCSTARMAPDATAV2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63B5430)
#define PROTO_NPCSTARMAPDATAV2_WRITETO_OFFSET UNITYSDK_OFFSET(0x63B4E60)
#define PROTO_NPCSTARMAPDATAV2__CCTOR_OFFSET UNITYSDK_OFFSET(0x63B5980)
#define PROTO_NPCSTARMAPDATAV2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63B5510)
#define PROTO_NPCSTARMAPDATAV2__CTOR_OFFSET UNITYSDK_OFFSET(0x63B53D0)

namespace Proto
{
	inline static constexpr unsigned int NpcStarMapDataV2_TypeDefinitionIndex = 29361;

	class NpcStarMapDataV2 : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStarMapDataV2_TypeDefinitionIndex)->GetStaticField(0x11888, 2);
		}
		::System::Int64 finishTime_; // 0x20
		::System::Boolean isTakeReward_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 starMapId_; // 0x2C

		::System::Void _ctor(::Proto::NpcStarMapDataV2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapDataV2*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsTakeReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_GET_ISTAKEREWARD_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_GET_PARSER_OFFSET))();
		}

		::System::Void set_StarMapId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_SET_STARMAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcStarMapDataV2*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapDataV2*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcStarMapDataV2* Clone()
		{
			return ((::Proto::NpcStarMapDataV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_CLONE_OFFSET))(this);
		}

		::System::Void set_FinishTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_SET_FINISHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcStarMapDataV2* CreateInstance()
		{
			return ((::Proto::NpcStarMapDataV2*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcStarMapDataV2* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcStarMapDataV2*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_StarMapId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_GET_STARMAPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcStarMapDataV2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapDataV2*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcStarMapDataV2*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcStarMapDataV2*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcStarMapDataV2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapDataV2*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsTakeReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_SET_ISTAKEREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_FinishTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_GET_FINISHTIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPDATAV2_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
