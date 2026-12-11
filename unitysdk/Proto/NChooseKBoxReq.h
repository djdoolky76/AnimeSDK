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

#define PROTO_NCHOOSEKBOXREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E600F0)
#define PROTO_NCHOOSEKBOXREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E60100)
#define PROTO_NCHOOSEKBOXREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E5FD90)
#define PROTO_NCHOOSEKBOXREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E5F330)
#define PROTO_NCHOOSEKBOXREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5F7C0)
#define PROTO_NCHOOSEKBOXREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E5FC90)
#define PROTO_NCHOOSEKBOXREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E5FC40)
#define PROTO_NCHOOSEKBOXREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5F660)
#define PROTO_NCHOOSEKBOXREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6E5F7B0)
#define PROTO_NCHOOSEKBOXREQ_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x6E5FC20)
#define PROTO_NCHOOSEKBOXREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E5FC50)
#define PROTO_NCHOOSEKBOXREQ_GET_SELECTEDCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6E5FC30)
#define PROTO_NCHOOSEKBOXREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E60070)
#define PROTO_NCHOOSEKBOXREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5F910)
#define PROTO_NCHOOSEKBOXREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E5F3A0)
#define PROTO_NCHOOSEKBOXREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5F8C0)
#define PROTO_NCHOOSEKBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5FA50)
#define PROTO_NCHOOSEKBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E5FE60)
#define PROTO_NCHOOSEKBOXREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5F620)
#define PROTO_NCHOOSEKBOXREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6E5FA40)
#define PROTO_NCHOOSEKBOXREQ_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x6E602C0)
#define PROTO_NCHOOSEKBOXREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E5F780)
#define PROTO_NCHOOSEKBOXREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E600C0)
#define PROTO_NCHOOSEKBOXREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5FB40)
#define PROTO_NCHOOSEKBOXREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E5F510)
#define PROTO_NCHOOSEKBOXREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E5F5B0)

namespace Proto
{
	inline static constexpr unsigned int NChooseKBoxReq_TypeDefinitionIndex = 34863;

	class NChooseKBoxReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_selectedConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NChooseKBoxReq_TypeDefinitionIndex)->GetStaticField(0x1B6A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NChooseKBoxReq_TypeDefinitionIndex)->GetStaticField(0x1B6A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* selectedConfigIdList_; // 0x20
		::System::UInt32 itemNum_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 itemGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NChooseKBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxReq*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ__CCTOR_OFFSET))();
		}

		::Proto::NChooseKBoxReq* Clone()
		{
			return ((::Proto::NChooseKBoxReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_GET_ITEMGUID_OFFSET))(this);
		}

		static ::Proto::NChooseKBoxReq* CreateInstance()
		{
			return ((::Proto::NChooseKBoxReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_GET_ITEMNUM_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SelectedConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_GET_SELECTEDCONFIGIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NChooseKBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NChooseKBoxReq*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NChooseKBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxReq*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NChooseKBoxReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NChooseKBoxReq*&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NChooseKBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxReq*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NChooseKBoxReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NChooseKBoxReq*&))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
