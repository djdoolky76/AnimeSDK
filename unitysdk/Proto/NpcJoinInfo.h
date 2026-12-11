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
namespace Proto { class Npcinfo; }
namespace System { class String; }

#define PROTO_NPCJOININFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD1590)
#define PROTO_NPCJOININFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD1110)
#define PROTO_NPCJOININFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD1AA0)
#define PROTO_NPCJOININFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD1960)
#define PROTO_NPCJOININFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD1670)
#define PROTO_NPCJOININFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD1BF0)
#define PROTO_NPCJOININFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD2130)
#define PROTO_NPCJOININFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD1440)
#define PROTO_NPCJOININFO_GET_NPCLISTS_OFFSET UNITYSDK_OFFSET(0x7CD15A0)
#define PROTO_NPCJOININFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD1A60)
#define PROTO_NPCJOININFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD1F80)
#define PROTO_NPCJOININFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD1390)
#define PROTO_NPCJOININFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD19F0)
#define PROTO_NPCJOININFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD1800)
#define PROTO_NPCJOININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD15B0)
#define PROTO_NPCJOININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD20B0)
#define PROTO_NPCJOININFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD1400)
#define PROTO_NPCJOININFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD2140)
#define PROTO_NPCJOININFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD1560)
#define PROTO_NPCJOININFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD1850)
#define PROTO_NPCJOININFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD12C0)
#define PROTO_NPCJOININFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD1180)

namespace Proto
{
	inline static constexpr unsigned int NpcJoinInfo_TypeDefinitionIndex = 38671;

	class NpcJoinInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Npcinfo*>** StaticGet__repeated_npclists_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Npcinfo*>**)Il2CppClass::FromTypeDefinitionIndex(NpcJoinInfo_TypeDefinitionIndex)->GetStaticField(0x17EB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcJoinInfo_TypeDefinitionIndex)->GetStaticField(0x17EC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Npcinfo*>* npclists_; // 0x20

		::System::Void _ctor(::Proto::NpcJoinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcJoinInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcJoinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcJoinInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Npcinfo*>* get_Npclists()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Npcinfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_GET_NPCLISTS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcJoinInfo* CreateInstance()
		{
			return ((::Proto::NpcJoinInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcJoinInfo* Clone()
		{
			return ((::Proto::NpcJoinInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcJoinInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcJoinInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcJoinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcJoinInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcJoinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcJoinInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcJoinInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcJoinInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCJOININFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
