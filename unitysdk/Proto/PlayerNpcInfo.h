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
namespace Proto { class NpcStellarBayStoryData; }
namespace Proto { class PlayerArchporData; }
namespace System { class String; }

#define PROTO_PLAYERNPCINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x696F910)
#define PROTO_PLAYERNPCINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6970620)
#define PROTO_PLAYERNPCINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x696FE80)
#define PROTO_PLAYERNPCINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x696F7D0)
#define PROTO_PLAYERNPCINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69705C0)
#define PROTO_PLAYERNPCINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x696FAB0)
#define PROTO_PLAYERNPCINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6970240)
#define PROTO_PLAYERNPCINFO_GET_ARCHPORLIST_OFFSET UNITYSDK_OFFSET(0x69700A0)
#define PROTO_PLAYERNPCINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69702B0)
#define PROTO_PLAYERNPCINFO_GET_INVITEDNPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6970910)
#define PROTO_PLAYERNPCINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6970920)
#define PROTO_PLAYERNPCINFO_GET_STELLARBAYSTORYDATALIST_OFFSET UNITYSDK_OFFSET(0x69703D0)
#define PROTO_PLAYERNPCINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6970510)
#define PROTO_PLAYERNPCINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69703E0)
#define PROTO_PLAYERNPCINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x696F820)
#define PROTO_PLAYERNPCINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696FA70)
#define PROTO_PLAYERNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69707A0)
#define PROTO_PLAYERNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69706E0)
#define PROTO_PLAYERNPCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6970280)
#define PROTO_PLAYERNPCINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69708E0)
#define PROTO_PLAYERNPCINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6970250)
#define PROTO_PLAYERNPCINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x696F920)
#define PROTO_PLAYERNPCINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69700B0)
#define PROTO_PLAYERNPCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x696F870)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcInfo_TypeDefinitionIndex = 32408;

	class PlayerNpcInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcStellarBayStoryData*>** StaticGet__repeated_stellarBayStoryDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcStellarBayStoryData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcInfo_TypeDefinitionIndex)->GetStaticField(0x13F08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcInfo_TypeDefinitionIndex)->GetStaticField(0x13F10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerArchporData*>** StaticGet__repeated_archporList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerArchporData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcInfo_TypeDefinitionIndex)->GetStaticField(0x13F18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_invitedNpcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcInfo_TypeDefinitionIndex)->GetStaticField(0x13F20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>* archporList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* invitedNpcIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcStellarBayStoryData*>* stellarBayStoryDataList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::PlayerNpcInfo* Clone()
		{
			return ((::Proto::PlayerNpcInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNpcInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNpcInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>* get_ArchporList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_GET_ARCHPORLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcStellarBayStoryData*>* get_StellarBayStoryDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcStellarBayStoryData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_GET_STELLARBAYSTORYDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PlayerNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerNpcInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PlayerNpcInfo* CreateInstance()
		{
			return ((::Proto::PlayerNpcInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_InvitedNpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_GET_INVITEDNPCIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFO_GET_PARSER_OFFSET))();
		}
	};
}
