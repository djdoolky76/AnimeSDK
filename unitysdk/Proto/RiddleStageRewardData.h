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

#define PROTO_RIDDLESTAGEREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E33CB0)
#define PROTO_RIDDLESTAGEREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E34020)
#define PROTO_RIDDLESTAGEREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E34220)
#define PROTO_RIDDLESTAGEREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E33590)
#define PROTO_RIDDLESTAGEREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E33E80)
#define PROTO_RIDDLESTAGEREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E33DB0)
#define PROTO_RIDDLESTAGEREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E33CE0)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_CANTAKE_OFFSET UNITYSDK_OFFSET(0x7E33D00)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E33470)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x7E33D90)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_NEEDACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x7E33DA0)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E341E0)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x7E33460)
#define PROTO_RIDDLESTAGEREWARDDATA_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x7E34010)
#define PROTO_RIDDLESTAGEREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E342C0)
#define PROTO_RIDDLESTAGEREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E33D10)
#define PROTO_RIDDLESTAGEREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E33630)
#define PROTO_RIDDLESTAGEREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E33880)
#define PROTO_RIDDLESTAGEREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E33F30)
#define PROTO_RIDDLESTAGEREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E338D0)
#define PROTO_RIDDLESTAGEREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E33D50)
#define PROTO_RIDDLESTAGEREWARDDATA_SET_CANTAKE_OFFSET UNITYSDK_OFFSET(0x7E341D0)
#define PROTO_RIDDLESTAGEREWARDDATA_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x7E33CF0)
#define PROTO_RIDDLESTAGEREWARDDATA_SET_NEEDACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x7E342B0)
#define PROTO_RIDDLESTAGEREWARDDATA_SET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x7E33E70)
#define PROTO_RIDDLESTAGEREWARDDATA_SET_STAGE_OFFSET UNITYSDK_OFFSET(0x7E34000)
#define PROTO_RIDDLESTAGEREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E33C50)
#define PROTO_RIDDLESTAGEREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E33C80)
#define PROTO_RIDDLESTAGEREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E337B0)
#define PROTO_RIDDLESTAGEREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E33750)
#define PROTO_RIDDLESTAGEREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E33CC0)

namespace Proto
{
	inline static constexpr unsigned int RiddleStageRewardData_TypeDefinitionIndex = 39485;

	class RiddleStageRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddleStageRewardData_TypeDefinitionIndex)->GetStaticField(0x16C88, 2);
		}
		::System::UInt32 needActiveValue_; // 0x20
		::System::UInt32 rewardPoolId_; // 0x24
		::System::UInt32 stage_; // 0x28
		::System::Boolean canTake_; // 0x2C
		::System::Boolean isTaken_; // 0x2D

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RiddleStageRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleStageRewardData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RewardPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_REWARDPOOLID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::RiddleStageRewardData* Clone()
		{
			return ((::Proto::RiddleStageRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddleStageRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddleStageRewardData*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RiddleStageRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddleStageRewardData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanTake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_CANTAKE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RiddleStageRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleStageRewardData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_ISTAKEN_OFFSET))(this);
		}

		::System::UInt32 get_NeedActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_NEEDACTIVEVALUE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RiddleStageRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleStageRewardData*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RewardPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_SET_REWARDPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RiddleStageRewardData* CreateInstance()
		{
			return ((::Proto::RiddleStageRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Stage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_SET_STAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Stage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_STAGE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CanTake(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_SET_CANTAKE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NeedActiveValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_SET_NEEDACTIVEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RiddleStageRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleStageRewardData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLESTAGEREWARDDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
