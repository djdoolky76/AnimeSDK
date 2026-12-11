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

#define PROTO_UPDATEITEMSHOWOFFRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D68980)
#define PROTO_UPDATEITEMSHOWOFFRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D68990)
#define PROTO_UPDATEITEMSHOWOFFRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D68BD0)
#define PROTO_UPDATEITEMSHOWOFFRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D69780)
#define PROTO_UPDATEITEMSHOWOFFRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D68D80)
#define PROTO_UPDATEITEMSHOWOFFRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D69360)
#define PROTO_UPDATEITEMSHOWOFFRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D698A0)
#define PROTO_UPDATEITEMSHOWOFFRSP_GET_COLORVARIANTITEMCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6D69770)
#define PROTO_UPDATEITEMSHOWOFFRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D69150)
#define PROTO_UPDATEITEMSHOWOFFRSP_GET_ITEMCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6D69880)
#define PROTO_UPDATEITEMSHOWOFFRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D69700)
#define PROTO_UPDATEITEMSHOWOFFRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D68F20)
#define PROTO_UPDATEITEMSHOWOFFRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D690B0)
#define PROTO_UPDATEITEMSHOWOFFRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D68AA0)
#define PROTO_UPDATEITEMSHOWOFFRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D69810)
#define PROTO_UPDATEITEMSHOWOFFRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D68ED0)
#define PROTO_UPDATEITEMSHOWOFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D694B0)
#define PROTO_UPDATEITEMSHOWOFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D68F30)
#define PROTO_UPDATEITEMSHOWOFFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D69110)
#define PROTO_UPDATEITEMSHOWOFFRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D69890)
#define PROTO_UPDATEITEMSHOWOFFRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D695E0)
#define PROTO_UPDATEITEMSHOWOFFRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D69740)
#define PROTO_UPDATEITEMSHOWOFFRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D69270)
#define PROTO_UPDATEITEMSHOWOFFRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D69610)
#define PROTO_UPDATEITEMSHOWOFFRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D68CD0)

namespace Proto
{
	inline static constexpr unsigned int UpdateItemShowOffRsp_TypeDefinitionIndex = 34569;

	class UpdateItemShowOffRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffRsp_TypeDefinitionIndex)->GetStaticField(0x1AAD8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffRsp_TypeDefinitionIndex)->GetStaticField(0x1AAE0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_colorVariantItemCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffRsp_TypeDefinitionIndex)->GetStaticField(0x1AAE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemCfgIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* colorVariantItemCfgIdList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateItemShowOffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::UpdateItemShowOffRsp* CreateInstance()
		{
			return ((::Proto::UpdateItemShowOffRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateItemShowOffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateItemShowOffRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateItemShowOffRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateItemShowOffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ColorVariantItemCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_GET_COLORVARIANTITEMCFGIDLIST_OFFSET))(this);
		}

		::Proto::UpdateItemShowOffRsp* Clone()
		{
			return ((::Proto::UpdateItemShowOffRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_GET_ITEMCFGIDLIST_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateItemShowOffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateItemShowOffRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateItemShowOffRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateItemShowOffRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
