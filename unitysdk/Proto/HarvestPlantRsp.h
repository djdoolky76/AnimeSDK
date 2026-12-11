#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HarvestPlantReq; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_HARVESTPLANTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8B410)
#define PROTO_HARVESTPLANTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B8BDA0)
#define PROTO_HARVESTPLANTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B8BBA0)
#define PROTO_HARVESTPLANTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6B8AFB0)
#define PROTO_HARVESTPLANTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8B7F0)
#define PROTO_HARVESTPLANTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B8BA70)
#define PROTO_HARVESTPLANTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B8BD80)
#define PROTO_HARVESTPLANTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8B4C0)
#define PROTO_HARVESTPLANTRSP_GET_FRUITS_OFFSET UNITYSDK_OFFSET(0x6B8B470)
#define PROTO_HARVESTPLANTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B8C200)
#define PROTO_HARVESTPLANTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6B8BD90)
#define PROTO_HARVESTPLANTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B8B400)
#define PROTO_HARVESTPLANTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B8BEA0)
#define PROTO_HARVESTPLANTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8B8F0)
#define PROTO_HARVESTPLANTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B8B140)
#define PROTO_HARVESTPLANTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8B8A0)
#define PROTO_HARVESTPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8BFD0)
#define PROTO_HARVESTPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8B5E0)
#define PROTO_HARVESTPLANTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8B480)
#define PROTO_HARVESTPLANTRSP_SET_FRUITS_OFFSET UNITYSDK_OFFSET(0x6B8BB90)
#define PROTO_HARVESTPLANTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6B8BD70)
#define PROTO_HARVESTPLANTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B8C1F0)
#define PROTO_HARVESTPLANTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B8B420)
#define PROTO_HARVESTPLANTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B8C0F0)
#define PROTO_HARVESTPLANTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B8C120)
#define PROTO_HARVESTPLANTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B8B450)
#define PROTO_HARVESTPLANTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6B8B2D0)

namespace Proto
{
	inline static constexpr unsigned int HarvestPlantRsp_TypeDefinitionIndex = 33429;

	class HarvestPlantRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HarvestPlantRsp_TypeDefinitionIndex)->GetStaticField(0x19B20, 2);
		}
		::Proto::RewardItems* fruits_; // 0x20
		::Proto::HarvestPlantReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::HarvestPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::HarvestPlantRsp* Clone()
		{
			return ((::Proto::HarvestPlantRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::RewardItems* get_Fruits()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_GET_FRUITS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::HarvestPlantRsp* CreateInstance()
		{
			return ((::Proto::HarvestPlantRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::HarvestPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::HarvestPlantRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantRsp*&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Fruits(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_SET_FRUITS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HarvestPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::HarvestPlantReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantReq*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HarvestPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HarvestPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HarvestPlantReq* get_Req()
		{
			return ((::Proto::HarvestPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HarvestPlantRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HarvestPlantRsp*&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTRSP_GET_PARSER_OFFSET))();
		}
	};
}
