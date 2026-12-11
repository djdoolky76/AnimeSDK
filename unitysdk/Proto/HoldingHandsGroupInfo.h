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
namespace System { class String; }

#define PROTO_HOLDINGHANDSGROUPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6539C00)
#define PROTO_HOLDINGHANDSGROUPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6539C30)
#define PROTO_HOLDINGHANDSGROUPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6539610)
#define PROTO_HOLDINGHANDSGROUPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6539850)
#define PROTO_HOLDINGHANDSGROUPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653A120)
#define PROTO_HOLDINGHANDSGROUPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6539510)
#define PROTO_HOLDINGHANDSGROUPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6539C20)
#define PROTO_HOLDINGHANDSGROUPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6539AD0)
#define PROTO_HOLDINGHANDSGROUPINFO_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6539BF0)
#define PROTO_HOLDINGHANDSGROUPINFO_GET_MEMBERGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6539C10)
#define PROTO_HOLDINGHANDSGROUPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6539EE0)
#define PROTO_HOLDINGHANDSGROUPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6539720)
#define PROTO_HOLDINGHANDSGROUPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65396E0)
#define PROTO_HOLDINGHANDSGROUPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65398A0)
#define PROTO_HOLDINGHANDSGROUPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653A020)
#define PROTO_HOLDINGHANDSGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x653A070)
#define PROTO_HOLDINGHANDSGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6539F10)
#define PROTO_HOLDINGHANDSGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6539AA0)
#define PROTO_HOLDINGHANDSGROUPINFO_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6539A90)
#define PROTO_HOLDINGHANDSGROUPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6539E80)
#define PROTO_HOLDINGHANDSGROUPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6539EB0)
#define PROTO_HOLDINGHANDSGROUPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6539DC0)
#define PROTO_HOLDINGHANDSGROUPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6539A00)
#define PROTO_HOLDINGHANDSGROUPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6539D50)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsGroupInfo_TypeDefinitionIndex = 30138;

	class HoldingHandsGroupInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsGroupInfo_TypeDefinitionIndex)->GetStaticField(0x14F68, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_memberGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsGroupInfo_TypeDefinitionIndex)->GetStaticField(0x14F70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* memberGuidList_; // 0x20
		::System::UInt64 leaderGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HoldingHandsGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::HoldingHandsGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HoldingHandsGroupInfo* Clone()
		{
			return ((::Proto::HoldingHandsGroupInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_MemberGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_GET_MEMBERGUIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HoldingHandsGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsGroupInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::HoldingHandsGroupInfo* CreateInstance()
		{
			return ((::Proto::HoldingHandsGroupInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::HoldingHandsGroupInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
