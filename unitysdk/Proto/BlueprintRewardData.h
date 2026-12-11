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

#define PROTO_BLUEPRINTREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x801B3C0)
#define PROTO_BLUEPRINTREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x801B4A0)
#define PROTO_BLUEPRINTREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x801B1E0)
#define PROTO_BLUEPRINTREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x801BAD0)
#define PROTO_BLUEPRINTREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x801BB90)
#define PROTO_BLUEPRINTREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x801B3D0)
#define PROTO_BLUEPRINTREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x801B8B0)
#define PROTO_BLUEPRINTREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801B2B0)
#define PROTO_BLUEPRINTREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x801BCA0)
#define PROTO_BLUEPRINTREWARDDATA_GET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x801BC90)
#define PROTO_BLUEPRINTREWARDDATA_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x801BDB0)
#define PROTO_BLUEPRINTREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x801B940)
#define PROTO_BLUEPRINTREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x801B780)
#define PROTO_BLUEPRINTREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x801B9B0)
#define PROTO_BLUEPRINTREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x801BC40)
#define PROTO_BLUEPRINTREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x801B8C0)
#define PROTO_BLUEPRINTREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x801B5D0)
#define PROTO_BLUEPRINTREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x801B270)
#define PROTO_BLUEPRINTREWARDDATA_SET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x801BAC0)
#define PROTO_BLUEPRINTREWARDDATA_SET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x801BDC0)
#define PROTO_BLUEPRINTREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x801BB60)
#define PROTO_BLUEPRINTREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x801B5A0)
#define PROTO_BLUEPRINTREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x801BCE0)
#define PROTO_BLUEPRINTREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x801B960)
#define PROTO_BLUEPRINTREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x801B480)

namespace Proto
{
	inline static constexpr unsigned int BlueprintRewardData_TypeDefinitionIndex = 40396;

	class BlueprintRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintRewardData_TypeDefinitionIndex)->GetStaticField(0x1B468, 2);
		}
		::System::UInt32 rewardCount_; // 0x20
		::System::UInt32 rewardConfigId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlueprintRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRewardData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRewardData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BlueprintRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintRewardData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::BlueprintRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRewardData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BlueprintRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRewardData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RewardConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_SET_REWARDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BlueprintRewardData* Clone()
		{
			return ((::Proto::BlueprintRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::BlueprintRewardData* CreateInstance()
		{
			return ((::Proto::BlueprintRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintRewardData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_RewardConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_GET_REWARDCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RewardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_GET_REWARDCOUNT_OFFSET))(this);
		}

		::System::Void set_RewardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREWARDDATA_SET_REWARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
