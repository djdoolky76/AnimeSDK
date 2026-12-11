#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerNpcInfo; }
namespace System { class String; }

#define PROTO_PLAYERNPCINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8104760)
#define PROTO_PLAYERNPCINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8104770)
#define PROTO_PLAYERNPCINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8104650)
#define PROTO_PLAYERNPCINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8104B50)
#define PROTO_PLAYERNPCINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81049D0)
#define PROTO_PLAYERNPCINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81044E0)
#define PROTO_PLAYERNPCINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8103F60)
#define PROTO_PLAYERNPCINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81040F0)
#define PROTO_PLAYERNPCINFONOTIFY_GET_NPCINFO_OFFSET UNITYSDK_OFFSET(0x81048D0)
#define PROTO_PLAYERNPCINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81047E0)
#define PROTO_PLAYERNPCINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81048E0)
#define PROTO_PLAYERNPCINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8103F70)
#define PROTO_PLAYERNPCINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8104300)
#define PROTO_PLAYERNPCINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8104210)
#define PROTO_PLAYERNPCINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8104C30)
#define PROTO_PLAYERNPCINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8104A80)
#define PROTO_PLAYERNPCINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81040B0)
#define PROTO_PLAYERNPCINFONOTIFY_SET_NPCINFO_OFFSET UNITYSDK_OFFSET(0x81040A0)
#define PROTO_PLAYERNPCINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81049A0)
#define PROTO_PLAYERNPCINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81047B0)
#define PROTO_PLAYERNPCINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8104260)
#define PROTO_PLAYERNPCINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81048B0)
#define PROTO_PLAYERNPCINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8104820)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcInfoNotify_TypeDefinitionIndex = 27671;

	class PlayerNpcInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcInfoNotify_TypeDefinitionIndex)->GetStaticField(0x13F28, 2);
		}
		::Proto::PlayerNpcInfo* npcInfo_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerNpcInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerNpcInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNpcInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcInfo(::Proto::PlayerNpcInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_SET_NPCINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNpcInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNpcInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PlayerNpcInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNpcInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerNpcInfo* get_NpcInfo()
		{
			return ((::Proto::PlayerNpcInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_GET_NPCINFO_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerNpcInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PlayerNpcInfoNotify* CreateInstance()
		{
			return ((::Proto::PlayerNpcInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerNpcInfoNotify* Clone()
		{
			return ((::Proto::PlayerNpcInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
