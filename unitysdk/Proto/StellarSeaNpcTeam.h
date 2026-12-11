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

#define PROTO_STELLARSEANPCTEAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7474A20)
#define PROTO_STELLARSEANPCTEAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74749A0)
#define PROTO_STELLARSEANPCTEAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7474650)
#define PROTO_STELLARSEANPCTEAM_CLONE_OFFSET UNITYSDK_OFFSET(0x74743A0)
#define PROTO_STELLARSEANPCTEAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7474520)
#define PROTO_STELLARSEANPCTEAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7474830)
#define PROTO_STELLARSEANPCTEAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7474240)
#define PROTO_STELLARSEANPCTEAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7474250)
#define PROTO_STELLARSEANPCTEAM_GET_NPCIDLIST_OFFSET UNITYSDK_OFFSET(0x7474640)
#define PROTO_STELLARSEANPCTEAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74744F0)
#define PROTO_STELLARSEANPCTEAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7474B20)
#define PROTO_STELLARSEANPCTEAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7474870)
#define PROTO_STELLARSEANPCTEAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74743F0)
#define PROTO_STELLARSEANPCTEAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7474360)
#define PROTO_STELLARSEANPCTEAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7474790)
#define PROTO_STELLARSEANPCTEAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7474740)
#define PROTO_STELLARSEANPCTEAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7474710)
#define PROTO_STELLARSEANPCTEAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7474A30)
#define PROTO_STELLARSEANPCTEAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x74749F0)
#define PROTO_STELLARSEANPCTEAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7474A60)
#define PROTO_STELLARSEANPCTEAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7474460)
#define PROTO_STELLARSEANPCTEAM__CTOR_OFFSET UNITYSDK_OFFSET(0x74745D0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaNpcTeam_TypeDefinitionIndex = 37553;

	class StellarSeaNpcTeam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaNpcTeam_TypeDefinitionIndex)->GetStaticField(0x14A60, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaNpcTeam_TypeDefinitionIndex)->GetStaticField(0x14A68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaNpcTeam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaNpcTeam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaNpcTeam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaNpcTeam*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaNpcTeam* Clone()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_GET_PARSER_OFFSET))();
		}

		static ::Proto::StellarSeaNpcTeam* CreateInstance()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_GET_NPCIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StellarSeaNpcTeam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaNpcTeam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaNpcTeam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
