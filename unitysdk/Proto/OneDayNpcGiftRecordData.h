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

#define PROTO_ONEDAYNPCGIFTRECORDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65D9320)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65D9330)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D8EE0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x65D93A0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D8CC0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D95E0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D8CB0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_GET_BACKGIFTIDLIST_OFFSET UNITYSDK_OFFSET(0x65D92E0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D9190)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_GET_GIFTIDLIST_OFFSET UNITYSDK_OFFSET(0x65D9810)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D92B0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D9110)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D8FE0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D9410)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D8DE0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D9720)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D9570)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D9160)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D9820)
#define PROTO_ONEDAYNPCGIFTRECORDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x65D92F0)
#define PROTO_ONEDAYNPCGIFTRECORDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D9850)
#define PROTO_ONEDAYNPCGIFTRECORDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D9480)
#define PROTO_ONEDAYNPCGIFTRECORDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x65D8E30)

namespace Proto
{
	inline static constexpr unsigned int OneDayNpcGiftRecordData_TypeDefinitionIndex = 30531;

	class OneDayNpcGiftRecordData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_giftIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(OneDayNpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13E30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_backGiftIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(OneDayNpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13E38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OneDayNpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13E40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* giftIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* backGiftIdList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::OneDayNpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneDayNpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::OneDayNpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OneDayNpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::OneDayNpcGiftRecordData* CreateInstance()
		{
			return ((::Proto::OneDayNpcGiftRecordData*(*)())((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::OneDayNpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneDayNpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BackGiftIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_GET_BACKGIFTIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::OneDayNpcGiftRecordData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OneDayNpcGiftRecordData*&))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::OneDayNpcGiftRecordData* Clone()
		{
			return ((::Proto::OneDayNpcGiftRecordData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::OneDayNpcGiftRecordData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneDayNpcGiftRecordData*&))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::OneDayNpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneDayNpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_GiftIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_GET_GIFTIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONEDAYNPCGIFTRECORDDATA_TOSTRING_OFFSET))(this);
		}
	};
}
