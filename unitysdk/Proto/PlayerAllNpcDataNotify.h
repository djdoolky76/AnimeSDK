#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AllNpcData; }
namespace System { class String; }

#define PROTO_PLAYERALLNPCDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73660A0)
#define PROTO_PLAYERALLNPCDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7366210)
#define PROTO_PLAYERALLNPCDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7366340)
#define PROTO_PLAYERALLNPCDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7366490)
#define PROTO_PLAYERALLNPCDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7366570)
#define PROTO_PLAYERALLNPCDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7365C50)
#define PROTO_PLAYERALLNPCDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7366260)
#define PROTO_PLAYERALLNPCDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7365F50)
#define PROTO_PLAYERALLNPCDATANOTIFY_GET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7366250)
#define PROTO_PLAYERALLNPCDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7365DC0)
#define PROTO_PLAYERALLNPCDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7366730)
#define PROTO_PLAYERALLNPCDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7366670)
#define PROTO_PLAYERALLNPCDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7365A70)
#define PROTO_PLAYERALLNPCDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7366620)
#define PROTO_PLAYERALLNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7365E00)
#define PROTO_PLAYERALLNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7366270)
#define PROTO_PLAYERALLNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7365F10)
#define PROTO_PLAYERALLNPCDATANOTIFY_SET_NPCDATA_OFFSET UNITYSDK_OFFSET(0x7366480)
#define PROTO_PLAYERALLNPCDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7366450)
#define PROTO_PLAYERALLNPCDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7366070)
#define PROTO_PLAYERALLNPCDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7366140)
#define PROTO_PLAYERALLNPCDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73660B0)
#define PROTO_PLAYERALLNPCDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7365A50)

namespace Proto
{
	inline static constexpr unsigned int PlayerAllNpcDataNotify_TypeDefinitionIndex = 27291;

	class PlayerAllNpcDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllNpcDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DA98, 2);
		}
		::Proto::AllNpcData* npcData_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerAllNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerAllNpcDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AllNpcData* get_NpcData()
		{
			return ((::Proto::AllNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_GET_NPCDATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerAllNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAllNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcData(::Proto::AllNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_SET_NPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerAllNpcDataNotify* Clone()
		{
			return ((::Proto::PlayerAllNpcDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::PlayerAllNpcDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerAllNpcDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::PlayerAllNpcDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAllNpcDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAllNpcDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLNPCDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
