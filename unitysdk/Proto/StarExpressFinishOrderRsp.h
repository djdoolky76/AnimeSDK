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

#define PROTO_STAREXPRESSFINISHORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6323270)
#define PROTO_STAREXPRESSFINISHORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6322D40)
#define PROTO_STAREXPRESSFINISHORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6322CB0)
#define PROTO_STAREXPRESSFINISHORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6322F90)
#define PROTO_STAREXPRESSFINISHORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63237F0)
#define PROTO_STAREXPRESSFINISHORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6322BF0)
#define PROTO_STAREXPRESSFINISHORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6322AF0)
#define PROTO_STAREXPRESSFINISHORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63229C0)
#define PROTO_STAREXPRESSFINISHORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63232D0)
#define PROTO_STAREXPRESSFINISHORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6322AE0)
#define PROTO_STAREXPRESSFINISHORDERRSP_GET_REWARDGOLD_OFFSET UNITYSDK_OFFSET(0x63237A0)
#define PROTO_STAREXPRESSFINISHORDERRSP_GET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x6322B20)
#define PROTO_STAREXPRESSFINISHORDERRSP_GET_TOTALORDERCOUNT_OFFSET UNITYSDK_OFFSET(0x6322970)
#define PROTO_STAREXPRESSFINISHORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6323670)
#define PROTO_STAREXPRESSFINISHORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6322F60)
#define PROTO_STAREXPRESSFINISHORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6323030)
#define PROTO_STAREXPRESSFINISHORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6323280)
#define PROTO_STAREXPRESSFINISHORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6322B40)
#define PROTO_STAREXPRESSFINISHORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6323320)
#define PROTO_STAREXPRESSFINISHORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6322980)
#define PROTO_STAREXPRESSFINISHORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6322960)
#define PROTO_STAREXPRESSFINISHORDERRSP_SET_REWARDGOLD_OFFSET UNITYSDK_OFFSET(0x63237B0)
#define PROTO_STAREXPRESSFINISHORDERRSP_SET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x6323310)
#define PROTO_STAREXPRESSFINISHORDERRSP_SET_TOTALORDERCOUNT_OFFSET UNITYSDK_OFFSET(0x6322B30)
#define PROTO_STAREXPRESSFINISHORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63237C0)
#define PROTO_STAREXPRESSFINISHORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x63238A0)
#define PROTO_STAREXPRESSFINISHORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63231A0)
#define PROTO_STAREXPRESSFINISHORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6323140)
#define PROTO_STAREXPRESSFINISHORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6322B00)

namespace Proto
{
	inline static constexpr unsigned int StarExpressFinishOrderRsp_TypeDefinitionIndex = 28992;

	class StarExpressFinishOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressFinishOrderRsp_TypeDefinitionIndex)->GetStaticField(0x12B50, 2);
		}
		::System::UInt32 riderLevel_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt32 rewardGold_; // 0x28
		::System::UInt32 totalOrderCount_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarExpressFinishOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TotalOrderCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_GET_TOTALORDERCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarExpressFinishOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressFinishOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RiderLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_GET_RIDERLEVEL_OFFSET))(this);
		}

		::System::Void set_TotalOrderCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_SET_TOTALORDERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressFinishOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarExpressFinishOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarExpressFinishOrderRsp* Clone()
		{
			return ((::Proto::StarExpressFinishOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressFinishOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressFinishOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_RiderLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_SET_RIDERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StarExpressFinishOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_RewardGold()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_GET_REWARDGOLD_OFFSET))(this);
		}

		::System::Void set_RewardGold(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_SET_REWARDGOLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StarExpressFinishOrderRsp* CreateInstance()
		{
			return ((::Proto::StarExpressFinishOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSFINISHORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
