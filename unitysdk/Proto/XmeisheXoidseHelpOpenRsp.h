#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_XMEISHEXOIDSEHELPOPENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x649A3A0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x649AC50)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x649A280)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x649A3B0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649B0D0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x649B290)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x649B180)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649A590)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_HELPERGUID_OFFSET UNITYSDK_OFFSET(0x649B430)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x649B510)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x649AAB0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x649B040)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x649ABF0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_REWARDDATALIST_OFFSET UNITYSDK_OFFSET(0x649B550)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x649B1A0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x649AF10)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x649A440)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649AC00)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x649AAC0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x649A6D0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649A550)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_HELPERGUID_OFFSET UNITYSDK_OFFSET(0x649A6B0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x649ABE0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x649B190)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x649A6C0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_REWARDDATALIST_OFFSET UNITYSDK_OFFSET(0x649B560)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x649B520)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x649B0A0)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x649B440)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x649B080)
#define PROTO_XMEISHEXOIDSEHELPOPENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x649A4B0)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseHelpOpenRsp_TypeDefinitionIndex = 29742;

	class XmeisheXoidseHelpOpenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseHelpOpenRsp_TypeDefinitionIndex)->GetStaticField(0x14C38, 2);
		}
		::Proto::RewardItems* rewardDataList_; // 0x20
		::System::UInt64 ownerGuid_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::UInt32 itemCfgId_; // 0x34
		::System::UInt64 helperGuid_; // 0x38

		::System::Void _ctor(::Proto::XmeisheXoidseHelpOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XmeisheXoidseHelpOpenRsp* Clone()
		{
			return ((::Proto::XmeisheXoidseHelpOpenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_HelperGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_HELPERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseHelpOpenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseHelpOpenRsp*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::XmeisheXoidseHelpOpenRsp* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseHelpOpenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseHelpOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::XmeisheXoidseHelpOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseHelpOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_HelperGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_HELPERGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseHelpOpenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenRsp*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::RewardItems* get_RewardDataList()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_GET_REWARDDATALIST_OFFSET))(this);
		}

		::System::Void set_RewardDataList(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENRSP_SET_REWARDDATALIST_OFFSET))(this, E195662459BB85EA);
		}
	};
}
