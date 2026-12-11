#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcClothRecycleReq; }
namespace System { class String; }

#define PROTO_NPCCLOTHRECYCLERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E78110)
#define PROTO_NPCCLOTHRECYCLERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E78730)
#define PROTO_NPCCLOTHRECYCLERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E77EB0)
#define PROTO_NPCCLOTHRECYCLERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E78910)
#define PROTO_NPCCLOTHRECYCLERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E77AD0)
#define PROTO_NPCCLOTHRECYCLERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E77CC0)
#define PROTO_NPCCLOTHRECYCLERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E789A0)
#define PROTO_NPCCLOTHRECYCLERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E77FF0)
#define PROTO_NPCCLOTHRECYCLERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E788D0)
#define PROTO_NPCCLOTHRECYCLERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7E789B0)
#define PROTO_NPCCLOTHRECYCLERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E78290)
#define PROTO_NPCCLOTHRECYCLERSP_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7E789E0)
#define PROTO_NPCCLOTHRECYCLERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E78120)
#define PROTO_NPCCLOTHRECYCLERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E77BD0)
#define PROTO_NPCCLOTHRECYCLERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E78860)
#define PROTO_NPCCLOTHRECYCLERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E77B80)
#define PROTO_NPCCLOTHRECYCLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E782A0)
#define PROTO_NPCCLOTHRECYCLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E784A0)
#define PROTO_NPCCLOTHRECYCLERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E786F0)
#define PROTO_NPCCLOTHRECYCLERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7E789C0)
#define PROTO_NPCCLOTHRECYCLERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E78250)
#define PROTO_NPCCLOTHRECYCLERSP_SET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7E789D0)
#define PROTO_NPCCLOTHRECYCLERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E78260)
#define PROTO_NPCCLOTHRECYCLERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E783A0)
#define PROTO_NPCCLOTHRECYCLERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E783D0)
#define PROTO_NPCCLOTHRECYCLERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E77AB0)
#define PROTO_NPCCLOTHRECYCLERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E779E0)

namespace Proto
{
	inline static constexpr unsigned int NpcClothRecycleRsp_TypeDefinitionIndex = 27483;

	class NpcClothRecycleRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClothRecycleRsp_TypeDefinitionIndex)->GetStaticField(0x1BC50, 2);
		}
		::Proto::NpcClothRecycleReq* req_; // 0x20
		::System::UInt32 rewardCount_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::NpcClothRecycleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP__CCTOR_OFFSET))();
		}

		static ::Proto::NpcClothRecycleRsp* CreateInstance()
		{
			return ((::Proto::NpcClothRecycleRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcClothRecycleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcClothRecycleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClothRecycleRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClothRecycleRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcClothRecycleRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_GET_PARSER_OFFSET))();
		}

		::Proto::NpcClothRecycleRsp* Clone()
		{
			return ((::Proto::NpcClothRecycleRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcClothRecycleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClothRecycleRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcClothRecycleReq* get_Req()
		{
			return ((::Proto::NpcClothRecycleReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::NpcClothRecycleReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_SET_REWARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RewardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLERSP_GET_REWARDCOUNT_OFFSET))(this);
		}
	};
}
