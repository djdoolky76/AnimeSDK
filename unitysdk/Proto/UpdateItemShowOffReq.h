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

#define PROTO_UPDATEITEMSHOWOFFREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63F3D70)
#define PROTO_UPDATEITEMSHOWOFFREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63F3D80)
#define PROTO_UPDATEITEMSHOWOFFREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63F3C70)
#define PROTO_UPDATEITEMSHOWOFFREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63F45A0)
#define PROTO_UPDATEITEMSHOWOFFREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F4630)
#define PROTO_UPDATEITEMSHOWOFFREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63F3B30)
#define PROTO_UPDATEITEMSHOWOFFREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63F4540)
#define PROTO_UPDATEITEMSHOWOFFREQ_GET_COLORVARIANTITEMCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x63F40C0)
#define PROTO_UPDATEITEMSHOWOFFREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F41A0)
#define PROTO_UPDATEITEMSHOWOFFREQ_GET_ITEMCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x63F43B0)
#define PROTO_UPDATEITEMSHOWOFFREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63F3E40)
#define PROTO_UPDATEITEMSHOWOFFREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63F4550)
#define PROTO_UPDATEITEMSHOWOFFREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F43C0)
#define PROTO_UPDATEITEMSHOWOFFREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63F3FA0)
#define PROTO_UPDATEITEMSHOWOFFREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F44F0)
#define PROTO_UPDATEITEMSHOWOFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F4780)
#define PROTO_UPDATEITEMSHOWOFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63F40D0)
#define PROTO_UPDATEITEMSHOWOFFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F4160)
#define PROTO_UPDATEITEMSHOWOFFREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63F3E10)
#define PROTO_UPDATEITEMSHOWOFFREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63F3E80)
#define PROTO_UPDATEITEMSHOWOFFREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F3EB0)
#define PROTO_UPDATEITEMSHOWOFFREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63F42C0)
#define PROTO_UPDATEITEMSHOWOFFREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63F4010)

namespace Proto
{
	inline static constexpr unsigned int UpdateItemShowOffReq_TypeDefinitionIndex = 29489;

	class UpdateItemShowOffReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_colorVariantItemCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffReq_TypeDefinitionIndex)->GetStaticField(0x14200, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffReq_TypeDefinitionIndex)->GetStaticField(0x14208, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffReq_TypeDefinitionIndex)->GetStaticField(0x14210, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemCfgIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* colorVariantItemCfgIdList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateItemShowOffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateItemShowOffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateItemShowOffReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ColorVariantItemCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_GET_COLORVARIANTITEMCFGIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_GET_ITEMCFGIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateItemShowOffReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateItemShowOffReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateItemShowOffReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateItemShowOffReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateItemShowOffReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateItemShowOffReq* Clone()
		{
			return ((::Proto::UpdateItemShowOffReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::UpdateItemShowOffReq* CreateInstance()
		{
			return ((::Proto::UpdateItemShowOffReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
