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

#define PROTO_NPCIDCOUNTPAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x827B910)
#define PROTO_NPCIDCOUNTPAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x827BFE0)
#define PROTO_NPCIDCOUNTPAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x827B6D0)
#define PROTO_NPCIDCOUNTPAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x827B930)
#define PROTO_NPCIDCOUNTPAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x827BBE0)
#define PROTO_NPCIDCOUNTPAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x827B620)
#define PROTO_NPCIDCOUNTPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x827BFD0)
#define PROTO_NPCIDCOUNTPAIR_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x827BEF0)
#define PROTO_NPCIDCOUNTPAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827B7C0)
#define PROTO_NPCIDCOUNTPAIR_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x827C0E0)
#define PROTO_NPCIDCOUNTPAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x827B760)
#define PROTO_NPCIDCOUNTPAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x827C0F0)
#define PROTO_NPCIDCOUNTPAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x827B7A0)
#define PROTO_NPCIDCOUNTPAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x827B9C0)
#define PROTO_NPCIDCOUNTPAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x827BC90)
#define PROTO_NPCIDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x827BB20)
#define PROTO_NPCIDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x827BD40)
#define PROTO_NPCIDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x827BBA0)
#define PROTO_NPCIDCOUNTPAIR_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x827B920)
#define PROTO_NPCIDCOUNTPAIR_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x827BD00)
#define PROTO_NPCIDCOUNTPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x827BD10)
#define PROTO_NPCIDCOUNTPAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x827B8E0)
#define PROTO_NPCIDCOUNTPAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x827BF00)
#define PROTO_NPCIDCOUNTPAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x827BCE0)
#define PROTO_NPCIDCOUNTPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x827BAD0)

namespace Proto
{
	inline static constexpr unsigned int NpcIdCountPair_TypeDefinitionIndex = 28545;

	class NpcIdCountPair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIdCountPair_TypeDefinitionIndex)->GetStaticField(0x11758, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor(::Proto::NpcIdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIdCountPair*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIdCountPair*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcIdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIdCountPair*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcIdCountPair* Clone()
		{
			return ((::Proto::NpcIdCountPair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcIdCountPair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIdCountPair*&))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcIdCountPair* CreateInstance()
		{
			return ((::Proto::NpcIdCountPair*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_GET_COUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIdCountPair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIdCountPair*&))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcIdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIdCountPair*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCIDCOUNTPAIR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
