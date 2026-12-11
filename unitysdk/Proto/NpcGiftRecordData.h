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
namespace Proto { class OneDayNpcGiftRecordData; }
namespace System { class String; }

#define PROTO_NPCGIFTRECORDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x824DED0)
#define PROTO_NPCGIFTRECORDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x824E150)
#define PROTO_NPCGIFTRECORDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x824E5E0)
#define PROTO_NPCGIFTRECORDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x824E070)
#define PROTO_NPCGIFTRECORDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824D970)
#define PROTO_NPCGIFTRECORDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x824E7E0)
#define PROTO_NPCGIFTRECORDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x824DF10)
#define PROTO_NPCGIFTRECORDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824DF50)
#define PROTO_NPCGIFTRECORDDATA_GET_NPCBACKGIFTRECORDIDLIST_OFFSET UNITYSDK_OFFSET(0x824D960)
#define PROTO_NPCGIFTRECORDDATA_GET_NPCGIFTRECORDIDLIST_OFFSET UNITYSDK_OFFSET(0x824E590)
#define PROTO_NPCGIFTRECORDDATA_GET_NPCGIFTRECORDLIST_OFFSET UNITYSDK_OFFSET(0x824DE90)
#define PROTO_NPCGIFTRECORDDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x824E5A0)
#define PROTO_NPCGIFTRECORDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x824DEE0)
#define PROTO_NPCGIFTRECORDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x824EA70)
#define PROTO_NPCGIFTRECORDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x824DD60)
#define PROTO_NPCGIFTRECORDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x824E0E0)
#define PROTO_NPCGIFTRECORDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824D9F0)
#define PROTO_NPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x824E400)
#define PROTO_NPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x824E280)
#define PROTO_NPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824DF20)
#define PROTO_NPCGIFTRECORDDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x824EB20)
#define PROTO_NPCGIFTRECORDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x824E5B0)
#define PROTO_NPCGIFTRECORDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x824DEA0)
#define PROTO_NPCGIFTRECORDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x824DBB0)
#define PROTO_NPCGIFTRECORDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x824DA40)
#define PROTO_NPCGIFTRECORDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x824DCC0)

namespace Proto
{
	inline static constexpr unsigned int NpcGiftRecordData_TypeDefinitionIndex = 28452;

	class NpcGiftRecordData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcGiftRecordIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13928, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::OneDayNpcGiftRecordData*>** StaticGet__repeated_npcGiftRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OneDayNpcGiftRecordData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13930, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcBackGiftRecordIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13938, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordData_TypeDefinitionIndex)->GetStaticField(0x13940, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OneDayNpcGiftRecordData*>* npcGiftRecordList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcBackGiftRecordIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcGiftRecordIdList_; // 0x30
		::System::UInt32 npcId_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcBackGiftRecordIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_GET_NPCBACKGIFTRECORDIDLIST_OFFSET))(this);
		}

		static ::Proto::NpcGiftRecordData* CreateInstance()
		{
			return ((::Proto::NpcGiftRecordData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OneDayNpcGiftRecordData*>* get_NpcGiftRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OneDayNpcGiftRecordData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_GET_NPCGIFTRECORDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcGiftRecordData* Clone()
		{
			return ((::Proto::NpcGiftRecordData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGiftRecordData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGiftRecordData*&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcGiftRecordIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_GET_NPCGIFTRECORDIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_GET_NPCID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcGiftRecordData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordData*&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcGiftRecordData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordData*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
