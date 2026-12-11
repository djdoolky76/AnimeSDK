#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcDecorateOutdoorCandidate; }
namespace System { class String; }

#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6906B10)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6907050)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69066D0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6907220)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6906800)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6906CC0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6906E90)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_GET_CANDIDATE_OFFSET UNITYSDK_OFFSET(0x6907090)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69069F0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69070A0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6906EA0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6906B20)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6906C50)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69068B0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6906600)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6906F50)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69071B0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_SET_CANDIDATE_OFFSET UNITYSDK_OFFSET(0x69072B0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69071F0)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6907020)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6906920)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6906900)
#define PROTO_NPCDECORATEOUTDOORUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69070E0)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateOutdoorUpdateNotify_TypeDefinitionIndex = 32129;

	class NpcDecorateOutdoorUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateOutdoorUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13850, 2);
		}
		::Proto::NpcDecorateOutdoorCandidate* candidate_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcDecorateOutdoorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcDecorateOutdoorUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcDecorateOutdoorUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcDecorateOutdoorUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcDecorateOutdoorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateOutdoorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcDecorateOutdoorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcDecorateOutdoorCandidate* get_Candidate()
		{
			return ((::Proto::NpcDecorateOutdoorCandidate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_GET_CANDIDATE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateOutdoorUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcDecorateOutdoorUpdateNotify* Clone()
		{
			return ((::Proto::NpcDecorateOutdoorUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Candidate(::Proto::NpcDecorateOutdoorCandidate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorCandidate*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_SET_CANDIDATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateOutdoorUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateOutdoorUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
