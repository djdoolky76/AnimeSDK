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
namespace Proto { class ClothesSlotTakeOnInfo; }
namespace Proto { class EquipedAppearanceInfo; }
namespace System { class String; }

#define PROTO_APPEARANCEBATCHEQUIPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65819A0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6581490)
#define PROTO_APPEARANCEBATCHEQUIPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6580F20)
#define PROTO_APPEARANCEBATCHEQUIPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6581760)
#define PROTO_APPEARANCEBATCHEQUIPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6581230)
#define PROTO_APPEARANCEBATCHEQUIPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6580B10)
#define PROTO_APPEARANCEBATCHEQUIPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6581990)
#define PROTO_APPEARANCEBATCHEQUIPREQ_GET_CLOTHESTAKEONLIST_OFFSET UNITYSDK_OFFSET(0x6581120)
#define PROTO_APPEARANCEBATCHEQUIPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65815A0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_GET_EQUIPEDATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x65818E0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6581520)
#define PROTO_APPEARANCEBATCHEQUIPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6581BA0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65818F0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65817F0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65812D0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6581130)
#define PROTO_APPEARANCEBATCHEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65816C0)
#define PROTO_APPEARANCEBATCHEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6581560)
#define PROTO_APPEARANCEBATCHEQUIPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6581B70)
#define PROTO_APPEARANCEBATCHEQUIPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65819B0)
#define PROTO_APPEARANCEBATCHEQUIPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65819E0)
#define PROTO_APPEARANCEBATCHEQUIPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6581860)
#define PROTO_APPEARANCEBATCHEQUIPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6581320)

namespace Proto
{
	inline static constexpr unsigned int AppearanceBatchEquipReq_TypeDefinitionIndex = 30322;

	class AppearanceBatchEquipReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceBatchEquipReq_TypeDefinitionIndex)->GetStaticField(0x15398, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ClothesSlotTakeOnInfo*>** StaticGet__repeated_clothesTakeOnList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ClothesSlotTakeOnInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceBatchEquipReq_TypeDefinitionIndex)->GetStaticField(0x153A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>** StaticGet__repeated_equipedAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceBatchEquipReq_TypeDefinitionIndex)->GetStaticField(0x153A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ClothesSlotTakeOnInfo*>* clothesTakeOnList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* equipedAttribList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AppearanceBatchEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceBatchEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ClothesSlotTakeOnInfo*>* get_ClothesTakeOnList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ClothesSlotTakeOnInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_GET_CLOTHESTAKEONLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppearanceBatchEquipReq* CreateInstance()
		{
			return ((::Proto::AppearanceBatchEquipReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppearanceBatchEquipReq* Clone()
		{
			return ((::Proto::AppearanceBatchEquipReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* get_EquipedAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_GET_EQUIPEDATTRIBLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AppearanceBatchEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AppearanceBatchEquipReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceBatchEquipReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceBatchEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AppearanceBatchEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceBatchEquipReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
