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

#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3BB50)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D3C500)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3C2C0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x7D3BE70)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3C100)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3C220)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3C5D0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3C3A0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3C590)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7D3C4F0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3C350)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3BC70)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D3BF90)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3C1B0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3C5E0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3BB60)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3C360)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7D3C580)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D3C0D0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3C4C0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3BDA0)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3C090)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3C200)

namespace Proto
{
	inline static constexpr unsigned int ItemChangeTimeDiaryDonationParams_TypeDefinitionIndex = 38926;

	class ItemChangeTimeDiaryDonationParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeTimeDiaryDonationParams_TypeDefinitionIndex)->GetStaticField(0x1E660, 2);
		}
		::System::UInt32 trackerId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemChangeTimeDiaryDonationParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeTimeDiaryDonationParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ItemChangeTimeDiaryDonationParams* Clone()
		{
			return ((::Proto::ItemChangeTimeDiaryDonationParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ItemChangeTimeDiaryDonationParams* CreateInstance()
		{
			return ((::Proto::ItemChangeTimeDiaryDonationParams*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ItemChangeTimeDiaryDonationParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeTimeDiaryDonationParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::ItemChangeTimeDiaryDonationParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeTimeDiaryDonationParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_GET_TRACKERID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ItemChangeTimeDiaryDonationParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeTimeDiaryDonationParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemChangeTimeDiaryDonationParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemChangeTimeDiaryDonationParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ItemChangeTimeDiaryDonationParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemChangeTimeDiaryDonationParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
