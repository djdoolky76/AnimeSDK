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
namespace Proto { class NpcIndoorGiftDecorateRecord; }
namespace System { class String; }

#define PROTO_NPCINDOORDECORDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82CA3D0)
#define PROTO_NPCINDOORDECORDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82CAA20)
#define PROTO_NPCINDOORDECORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x82CA880)
#define PROTO_NPCINDOORDECORDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x82CA580)
#define PROTO_NPCINDOORDECORDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CAAB0)
#define PROTO_NPCINDOORDECORDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82CAB70)
#define PROTO_NPCINDOORDECORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x82CAB50)
#define PROTO_NPCINDOORDECORDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CA280)
#define PROTO_NPCINDOORDECORDATA_GET_DISABLEDNPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x82CAB60)
#define PROTO_NPCINDOORDECORDATA_GET_GIFTDECORATERECORDLIST_OFFSET UNITYSDK_OFFSET(0x82CA870)
#define PROTO_NPCINDOORDECORDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82CAE00)
#define PROTO_NPCINDOORDECORDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82CAE40)
#define PROTO_NPCINDOORDECORDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CA740)
#define PROTO_NPCINDOORDECORDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82CA610)
#define PROTO_NPCINDOORDECORDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CA1F0)
#define PROTO_NPCINDOORDECORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CA0E0)
#define PROTO_NPCINDOORDECORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82CA680)
#define PROTO_NPCINDOORDECORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CA240)
#define PROTO_NPCINDOORDECORDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82CA710)
#define PROTO_NPCINDOORDECORDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x82CA3A0)
#define PROTO_NPCINDOORDECORDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C9FA0)
#define PROTO_NPCINDOORDECORDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82CA460)
#define PROTO_NPCINDOORDECORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x82CA3E0)

namespace Proto
{
	inline static constexpr unsigned int NpcIndoorDecorData_TypeDefinitionIndex = 28697;

	class NpcIndoorDecorData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcIndoorGiftDecorateRecord*>** StaticGet__repeated_giftDecorateRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcIndoorGiftDecorateRecord*>**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorDecorData_TypeDefinitionIndex)->GetStaticField(0x11760, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_disabledNpcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorDecorData_TypeDefinitionIndex)->GetStaticField(0x11768, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorDecorData_TypeDefinitionIndex)->GetStaticField(0x11770, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* disabledNpcCfgIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIndoorGiftDecorateRecord*>* giftDecorateRecordList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcIndoorDecorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorDecorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIndoorDecorData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIndoorDecorData*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcIndoorDecorData* Clone()
		{
			return ((::Proto::NpcIndoorDecorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIndoorGiftDecorateRecord*>* get_GiftDecorateRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIndoorGiftDecorateRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_GET_GIFTDECORATERECORDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcIndoorDecorData* CreateInstance()
		{
			return ((::Proto::NpcIndoorDecorData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcIndoorDecorData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIndoorDecorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DisabledNpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_GET_DISABLEDNPCCFGIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcIndoorDecorData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorDecorData*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcIndoorDecorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorDecorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIndoorDecorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorDecorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORDECORDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
