#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ExternalLinkSlotState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_EXTERNALLINKSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6827610)
#define PROTO_EXTERNALLINKSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6826F40)
#define PROTO_EXTERNALLINKSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68270F0)
#define PROTO_EXTERNALLINKSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6827750)
#define PROTO_EXTERNALLINKSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6826B30)
#define PROTO_EXTERNALLINKSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68266F0)
#define PROTO_EXTERNALLINKSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6826670)
#define PROTO_EXTERNALLINKSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68268F0)
#define PROTO_EXTERNALLINKSLOTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6827450)
#define PROTO_EXTERNALLINKSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6826D90)
#define PROTO_EXTERNALLINKSLOTDATA_GET_PREVIEWREWARDS_OFFSET UNITYSDK_OFFSET(0x6827740)
#define PROTO_EXTERNALLINKSLOTDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x6826F30)
#define PROTO_EXTERNALLINKSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6827550)
#define PROTO_EXTERNALLINKSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6826E00)
#define PROTO_EXTERNALLINKSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6826680)
#define PROTO_EXTERNALLINKSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6826C90)
#define PROTO_EXTERNALLINKSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6827460)
#define PROTO_EXTERNALLINKSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6827290)
#define PROTO_EXTERNALLINKSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6827250)
#define PROTO_EXTERNALLINKSLOTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x68268E0)
#define PROTO_EXTERNALLINKSLOTDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6826A10)
#define PROTO_EXTERNALLINKSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6826DD0)
#define PROTO_EXTERNALLINKSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68275E0)
#define PROTO_EXTERNALLINKSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6826A20)
#define PROTO_EXTERNALLINKSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6827620)
#define PROTO_EXTERNALLINKSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6826CE0)

namespace Proto
{
	inline static constexpr unsigned int ExternalLinkSlotData_TypeDefinitionIndex = 26728;

	class ExternalLinkSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExternalLinkSlotData_TypeDefinitionIndex)->GetStaticField(0x172F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_previewRewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ExternalLinkSlotData_TypeDefinitionIndex)->GetStaticField(0x17300, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* previewRewards_; // 0x20
		::System::UInt32 id_; // 0x28
		::Proto::ExternalLinkSlotState state_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExternalLinkSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalLinkSlotData*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ExternalLinkSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExternalLinkSlotData*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ExternalLinkSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalLinkSlotData*&))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_State(::Proto::ExternalLinkSlotState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalLinkSlotState))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ExternalLinkSlotData* CreateInstance()
		{
			return ((::Proto::ExternalLinkSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ExternalLinkSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExternalLinkSlotData*&))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ExternalLinkSlotState get_State()
		{
			return ((::Proto::ExternalLinkSlotState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_GET_STATE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_GET_ID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ExternalLinkSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalLinkSlotData*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ExternalLinkSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalLinkSlotData*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_PreviewRewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_GET_PREVIEWREWARDS_OFFSET))(this);
		}

		::Proto::ExternalLinkSlotData* Clone()
		{
			return ((::Proto::ExternalLinkSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTERNALLINKSLOTDATA_CLONE_OFFSET))(this);
		}
	};
}
