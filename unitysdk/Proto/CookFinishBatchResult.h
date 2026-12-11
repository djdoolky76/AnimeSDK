#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookExtraInfo; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_COOKFINISHBATCHRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70AEE50)
#define PROTO_COOKFINISHBATCHRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70AFE90)
#define PROTO_COOKFINISHBATCHRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x70AEFF0)
#define PROTO_COOKFINISHBATCHRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x70AFA40)
#define PROTO_COOKFINISHBATCHRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70AF870)
#define PROTO_COOKFINISHBATCHRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70AF760)
#define PROTO_COOKFINISHBATCHRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x70AFF50)
#define PROTO_COOKFINISHBATCHRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AF1B0)
#define PROTO_COOKFINISHBATCHRESULT_GET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0x70AEEC0)
#define PROTO_COOKFINISHBATCHRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70AEE60)
#define PROTO_COOKFINISHBATCHRESULT_GET_RESULTFOOD_OFFSET UNITYSDK_OFFSET(0x70AFE80)
#define PROTO_COOKFINISHBATCHRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70AFD10)
#define PROTO_COOKFINISHBATCHRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70AF490)
#define PROTO_COOKFINISHBATCHRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70AF5E0)
#define PROTO_COOKFINISHBATCHRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70AF920)
#define PROTO_COOKFINISHBATCHRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70AF310)
#define PROTO_COOKFINISHBATCHRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70AEED0)
#define PROTO_COOKFINISHBATCHRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AF2D0)
#define PROTO_COOKFINISHBATCHRESULT_SET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0x70AFE70)
#define PROTO_COOKFINISHBATCHRESULT_SET_RESULTFOOD_OFFSET UNITYSDK_OFFSET(0x70AFF40)
#define PROTO_COOKFINISHBATCHRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70AFE40)
#define PROTO_COOKFINISHBATCHRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x70AFF10)
#define PROTO_COOKFINISHBATCHRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AF970)
#define PROTO_COOKFINISHBATCHRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70AFBE0)
#define PROTO_COOKFINISHBATCHRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x70AEEA0)

namespace Proto
{
	inline static constexpr unsigned int CookFinishBatchResult_TypeDefinitionIndex = 35733;

	class CookFinishBatchResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookFinishBatchResult_TypeDefinitionIndex)->GetStaticField(0x1C5B0, 2);
		}
		::Proto::CookExtraInfo* extraInfo_; // 0x20
		::Proto::RewardItemData* resultFood_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CookFinishBatchResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchResult*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_GET_PARSER_OFFSET))();
		}

		::Proto::CookExtraInfo* get_ExtraInfo()
		{
			return ((::Proto::CookExtraInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_GET_EXTRAINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::CookFinishBatchResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchResult*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CookFinishBatchResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchResult*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CookFinishBatchResult* CreateInstance()
		{
			return ((::Proto::CookFinishBatchResult*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::CookFinishBatchResult* Clone()
		{
			return ((::Proto::CookFinishBatchResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ExtraInfo(::Proto::CookExtraInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_SET_EXTRAINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItemData* get_ResultFood()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_GET_RESULTFOOD_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CookFinishBatchResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchResult*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ResultFood(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_SET_RESULTFOOD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CookFinishBatchResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookFinishBatchResult*&))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CookFinishBatchResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookFinishBatchResult*))((::PBYTE)hIl2Cpp + PROTO_COOKFINISHBATCHRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
