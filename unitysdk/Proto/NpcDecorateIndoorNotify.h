#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcDecorateIndoorCandidate; }
namespace System { class String; }

#define PROTO_NPCDECORATEINDOORNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6755530)
#define PROTO_NPCDECORATEINDOORNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6755DE0)
#define PROTO_NPCDECORATEINDOORNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6755E30)
#define PROTO_NPCDECORATEINDOORNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6756180)
#define PROTO_NPCDECORATEINDOORNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6755F40)
#define PROTO_NPCDECORATEINDOORNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6755B20)
#define PROTO_NPCDECORATEINDOORNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6755540)
#define PROTO_NPCDECORATEINDOORNOTIFY_GET_CANDIDATE_OFFSET UNITYSDK_OFFSET(0x6755E20)
#define PROTO_NPCDECORATEINDOORNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6755590)
#define PROTO_NPCDECORATEINDOORNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6755CD0)
#define PROTO_NPCDECORATEINDOORNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6756040)
#define PROTO_NPCDECORATEINDOORNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6755780)
#define PROTO_NPCDECORATEINDOORNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6755900)
#define PROTO_NPCDECORATEINDOORNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6755FF0)
#define PROTO_NPCDECORATEINDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6755D10)
#define PROTO_NPCDECORATEINDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67556B0)
#define PROTO_NPCDECORATEINDOORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6755550)
#define PROTO_NPCDECORATEINDOORNOTIFY_SET_CANDIDATE_OFFSET UNITYSDK_OFFSET(0x6756170)
#define PROTO_NPCDECORATEINDOORNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6756370)
#define PROTO_NPCDECORATEINDOORNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6755500)
#define PROTO_NPCDECORATEINDOORNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67562D0)
#define PROTO_NPCDECORATEINDOORNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67558E0)
#define PROTO_NPCDECORATEINDOORNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6755810)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorNotify_TypeDefinitionIndex = 31426;

	class NpcDecorateIndoorNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorNotify_TypeDefinitionIndex)->GetStaticField(0x13808, 2);
		}
		::Proto::NpcDecorateIndoorCandidate* candidate_; // 0x20

		::System::Void _ctor(::Proto::NpcDecorateIndoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcDecorateIndoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcDecorateIndoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDecorateIndoorNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcDecorateIndoorCandidate* get_Candidate()
		{
			return ((::Proto::NpcDecorateIndoorCandidate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_GET_CANDIDATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateIndoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcDecorateIndoorNotify* CreateInstance()
		{
			return ((::Proto::NpcDecorateIndoorNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Candidate(::Proto::NpcDecorateIndoorCandidate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorCandidate*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_SET_CANDIDATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateIndoorNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateIndoorNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcDecorateIndoorNotify* Clone()
		{
			return ((::Proto::NpcDecorateIndoorNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
