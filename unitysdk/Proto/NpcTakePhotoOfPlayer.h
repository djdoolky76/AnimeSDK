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

#define PROTO_NPCTAKEPHOTOOFPLAYER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82E0EE0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82E1060)
#define PROTO_NPCTAKEPHOTOOFPLAYER_CLEAR_OFFSET UNITYSDK_OFFSET(0x82E0C90)
#define PROTO_NPCTAKEPHOTOOFPLAYER_CLONE_OFFSET UNITYSDK_OFFSET(0x82E0DE0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E1140)
#define PROTO_NPCTAKEPHOTOOFPLAYER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82E0BF0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_EQUALS_OFFSET UNITYSDK_OFFSET(0x82E0D80)
#define PROTO_NPCTAKEPHOTOOFPLAYER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E0920)
#define PROTO_NPCTAKEPHOTOOFPLAYER_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82E0A40)
#define PROTO_NPCTAKEPHOTOOFPLAYER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82E08F0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82E1050)
#define PROTO_NPCTAKEPHOTOOFPLAYER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E0F20)
#define PROTO_NPCTAKEPHOTOOFPLAYER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82E0AF0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E0D90)
#define PROTO_NPCTAKEPHOTOOFPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E0D20)
#define PROTO_NPCTAKEPHOTOOFPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82E07E0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E1110)
#define PROTO_NPCTAKEPHOTOOFPLAYER_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82E11D0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82E10E0)
#define PROTO_NPCTAKEPHOTOOFPLAYER_WRITETO_OFFSET UNITYSDK_OFFSET(0x82E0EF0)
#define PROTO_NPCTAKEPHOTOOFPLAYER__CCTOR_OFFSET UNITYSDK_OFFSET(0x82E0A50)
#define PROTO_NPCTAKEPHOTOOFPLAYER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82E0A20)
#define PROTO_NPCTAKEPHOTOOFPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x82E09E0)

namespace Proto
{
	inline static constexpr unsigned int NpcTakePhotoOfPlayer_TypeDefinitionIndex = 28765;

	class NpcTakePhotoOfPlayer : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTakePhotoOfPlayer_TypeDefinitionIndex)->GetStaticField(0x11898, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor(::Proto::NpcTakePhotoOfPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcTakePhotoOfPlayer*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTakePhotoOfPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcTakePhotoOfPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTakePhotoOfPlayer*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTakePhotoOfPlayer*&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcTakePhotoOfPlayer* Clone()
		{
			return ((::Proto::NpcTakePhotoOfPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcTakePhotoOfPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakePhotoOfPlayer*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcTakePhotoOfPlayer* CreateInstance()
		{
			return ((::Proto::NpcTakePhotoOfPlayer*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEPHOTOOFPLAYER_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
