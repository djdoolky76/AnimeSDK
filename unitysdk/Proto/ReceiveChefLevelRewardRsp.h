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
namespace Proto { class ReceiveChefLevelRewardReq; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_RECEIVECHEFLEVELREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D06480)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D05760)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D05DE0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D06250)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D05FF0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D05B90)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D068F0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D06650)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D06490)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7D05FE0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D058A0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x7D068A0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D06770)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D05AA0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D062E0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D06150)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D05620)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D058B0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D06610)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7D068E0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D05890)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D065E0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D068B0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D064D0)
#define PROTO_RECEIVECHEFLEVELREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D06350)
#define PROTO_RECEIVECHEFLEVELREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D061A0)

namespace Proto
{
	inline static constexpr unsigned int ReceiveChefLevelRewardRsp_TypeDefinitionIndex = 38789;

	class ReceiveChefLevelRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReceiveChefLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1F330, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(ReceiveChefLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1F338, 2);
		}
		::Proto::ReceiveChefLevelRewardReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReceiveChefLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveChefLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ReceiveChefLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveChefLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReceiveChefLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveChefLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReceiveChefLevelRewardReq* get_Req()
		{
			return ((::Proto::ReceiveChefLevelRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_GET_REQ_OFFSET))(this);
		}

		static ::Proto::ReceiveChefLevelRewardRsp* CreateInstance()
		{
			return ((::Proto::ReceiveChefLevelRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReceiveChefLevelRewardRsp* Clone()
		{
			return ((::Proto::ReceiveChefLevelRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReceiveChefLevelRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReceiveChefLevelRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::ReceiveChefLevelRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveChefLevelRewardReq*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReceiveChefLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReceiveChefLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReceiveChefLevelRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveChefLevelRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVECHEFLEVELREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
