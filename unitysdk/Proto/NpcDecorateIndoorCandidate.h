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
namespace Proto { class NpcDecorateIndoorItem; }
namespace Proto { class NpcUpdateIndoorPeriodInfo; }
namespace System { class String; }

#define PROTO_NPCDECORATEINDOORCANDIDATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69859E0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6985F90)
#define PROTO_NPCDECORATEINDOORCANDIDATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6985450)
#define PROTO_NPCDECORATEINDOORCANDIDATE_CLONE_OFFSET UNITYSDK_OFFSET(0x6986130)
#define PROTO_NPCDECORATEINDOORCANDIDATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6985A30)
#define PROTO_NPCDECORATEINDOORCANDIDATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6984FC0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6985F80)
#define PROTO_NPCDECORATEINDOORCANDIDATE_GET_DECORITEMLIST_OFFSET UNITYSDK_OFFSET(0x6985DF0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6985880)
#define PROTO_NPCDECORATEINDOORCANDIDATE_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69859A0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6985DB0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_GET_PERIODINFOLIST_OFFSET UNITYSDK_OFFSET(0x6985F70)
#define PROTO_NPCDECORATEINDOORCANDIDATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69861C0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6985B20)
#define PROTO_NPCDECORATEINDOORCANDIDATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6985810)
#define PROTO_NPCDECORATEINDOORCANDIDATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6985AD0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6985C80)
#define PROTO_NPCDECORATEINDOORCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6985E00)
#define PROTO_NPCDECORATEINDOORCANDIDATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69859F0)
#define PROTO_NPCDECORATEINDOORCANDIDATE_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6985650)
#define PROTO_NPCDECORATEINDOORCANDIDATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6985C50)
#define PROTO_NPCDECORATEINDOORCANDIDATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x69859B0)
#define PROTO_NPCDECORATEINDOORCANDIDATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6985660)
#define PROTO_NPCDECORATEINDOORCANDIDATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69860A0)
#define PROTO_NPCDECORATEINDOORCANDIDATE__CTOR_OFFSET UNITYSDK_OFFSET(0x6984E50)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorCandidate_TypeDefinitionIndex = 32459;

	class NpcDecorateIndoorCandidate : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorCandidate_TypeDefinitionIndex)->GetStaticField(0x137E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDecorateIndoorItem*>** StaticGet__repeated_decorItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDecorateIndoorItem*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorCandidate_TypeDefinitionIndex)->GetStaticField(0x137F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcUpdateIndoorPeriodInfo*>** StaticGet__repeated_periodInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcUpdateIndoorPeriodInfo*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorCandidate_TypeDefinitionIndex)->GetStaticField(0x137F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateIndoorItem*>* decorItemList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcUpdateIndoorPeriodInfo*>* periodInfoList_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcDecorateIndoorCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorCandidate*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateIndoorCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorCandidate*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcDecorateIndoorCandidate*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorCandidate*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcDecorateIndoorCandidate* CreateInstance()
		{
			return ((::Proto::NpcDecorateIndoorCandidate*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateIndoorCandidate*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateIndoorCandidate*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateIndoorItem*>* get_DecorItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateIndoorItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_GET_DECORITEMLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcUpdateIndoorPeriodInfo*>* get_PeriodInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcUpdateIndoorPeriodInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_GET_PERIODINFOLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDecorateIndoorCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorCandidate*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcDecorateIndoorCandidate* Clone()
		{
			return ((::Proto::NpcDecorateIndoorCandidate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcDecorateIndoorCandidate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorCandidate*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORCANDIDATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
