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

#define PROTO_MUSICVOTEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9F310)
#define PROTO_MUSICVOTEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F9EC20)
#define PROTO_MUSICVOTEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F9F4C0)
#define PROTO_MUSICVOTEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7F9F320)
#define PROTO_MUSICVOTEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9EFE0)
#define PROTO_MUSICVOTEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F9F590)
#define PROTO_MUSICVOTEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F9F670)
#define PROTO_MUSICVOTEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9ED20)
#define PROTO_MUSICVOTEINFO_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x7F9EB00)
#define PROTO_MUSICVOTEINFO_GET_MUSICID_OFFSET UNITYSDK_OFFSET(0x7F9EB10)
#define PROTO_MUSICVOTEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F9F0E0)
#define PROTO_MUSICVOTEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F9EE40)
#define PROTO_MUSICVOTEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9EC00)
#define PROTO_MUSICVOTEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F9F3B0)
#define PROTO_MUSICVOTEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9F090)
#define PROTO_MUSICVOTEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9F680)
#define PROTO_MUSICVOTEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9F130)
#define PROTO_MUSICVOTEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9F550)
#define PROTO_MUSICVOTEINFO_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x7F9F120)
#define PROTO_MUSICVOTEINFO_SET_MUSICID_OFFSET UNITYSDK_OFFSET(0x7F9EB20)
#define PROTO_MUSICVOTEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F9F640)
#define PROTO_MUSICVOTEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F9F2E0)
#define PROTO_MUSICVOTEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F9EB30)
#define PROTO_MUSICVOTEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F9EFC0)
#define PROTO_MUSICVOTEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7F9EF70)

namespace Proto
{
	inline static constexpr unsigned int MusicVoteInfo_TypeDefinitionIndex = 40073;

	class MusicVoteInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MusicVoteInfo_TypeDefinitionIndex)->GetStaticField(0x20308, 2);
		}
		::System::UInt32 musicId_; // 0x20
		::System::UInt32 difficulty_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MusicVoteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MusicVoteInfo*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Difficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_GET_DIFFICULTY_OFFSET))(this);
		}

		::System::UInt32 get_MusicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_GET_MUSICID_OFFSET))(this);
		}

		::System::Void set_MusicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_SET_MUSICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::MusicVoteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MusicVoteInfo*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MusicVoteInfo* CreateInstance()
		{
			return ((::Proto::MusicVoteInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_Difficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_SET_DIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MusicVoteInfo* Clone()
		{
			return ((::Proto::MusicVoteInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MusicVoteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MusicVoteInfo*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MusicVoteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MusicVoteInfo*))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::MusicVoteInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MusicVoteInfo*&))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::MusicVoteInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MusicVoteInfo*&))((::PBYTE)hIl2Cpp + PROTO_MUSICVOTEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
