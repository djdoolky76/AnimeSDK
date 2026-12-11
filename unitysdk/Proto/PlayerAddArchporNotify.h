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
namespace Proto { class PlayerArchporData; }
namespace System { class String; }

#define PROTO_PLAYERADDARCHPORNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7077090)
#define PROTO_PLAYERADDARCHPORNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7077AC0)
#define PROTO_PLAYERADDARCHPORNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7077130)
#define PROTO_PLAYERADDARCHPORNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7077940)
#define PROTO_PLAYERADDARCHPORNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7077C60)
#define PROTO_PLAYERADDARCHPORNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7077270)
#define PROTO_PLAYERADDARCHPORNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7077C50)
#define PROTO_PLAYERADDARCHPORNOTIFY_GET_ARCHPORLIST_OFFSET UNITYSDK_OFFSET(0x7077120)
#define PROTO_PLAYERADDARCHPORNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7077590)
#define PROTO_PLAYERADDARCHPORNOTIFY_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7077A70)
#define PROTO_PLAYERADDARCHPORNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7077EF0)
#define PROTO_PLAYERADDARCHPORNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7077DC0)
#define PROTO_PLAYERADDARCHPORNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70770A0)
#define PROTO_PLAYERADDARCHPORNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70779D0)
#define PROTO_PLAYERADDARCHPORNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7077C00)
#define PROTO_PLAYERADDARCHPORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7077F30)
#define PROTO_PLAYERADDARCHPORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70776E0)
#define PROTO_PLAYERADDARCHPORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7077A80)
#define PROTO_PLAYERADDARCHPORNOTIFY_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7077080)
#define PROTO_PLAYERADDARCHPORNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7077A40)
#define PROTO_PLAYERADDARCHPORNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70776B0)
#define PROTO_PLAYERADDARCHPORNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7077830)
#define PROTO_PLAYERADDARCHPORNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7076FD0)
#define PROTO_PLAYERADDARCHPORNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7076EB0)

namespace Proto
{
	inline static constexpr unsigned int PlayerAddArchporNotify_TypeDefinitionIndex = 35610;

	class PlayerAddArchporNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerArchporData*>** StaticGet__repeated_archporList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerArchporData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerAddArchporNotify_TypeDefinitionIndex)->GetStaticField(0x13E50, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAddArchporNotify_TypeDefinitionIndex)->GetStaticField(0x13E58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>* archporList_; // 0x20
		::System::UInt64 npcGuid_; // 0x28

		::System::Void _ctor(::Proto::PlayerAddArchporNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddArchporNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerAddArchporNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddArchporNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>* get_ArchporList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_GET_ARCHPORLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAddArchporNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddArchporNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerAddArchporNotify* Clone()
		{
			return ((::Proto::PlayerAddArchporNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerAddArchporNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAddArchporNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAddArchporNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAddArchporNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerAddArchporNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAddArchporNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerAddArchporNotify* CreateInstance()
		{
			return ((::Proto::PlayerAddArchporNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERADDARCHPORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
