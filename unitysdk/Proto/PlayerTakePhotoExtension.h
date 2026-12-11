#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TakePhotoMode.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class NpcFilterList; }
namespace System { class String; }

#define PROTO_PLAYERTAKEPHOTOEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C48120)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C48130)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C48680)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x6C48530)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C488F0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C483D0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C488E0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C48020)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_GET_NPCFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6C485A0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_GET_NPCNUM_OFFSET UNITYSDK_OFFSET(0x6C47FB0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C48330)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_GET_PLAYERNUM_OFFSET UNITYSDK_OFFSET(0x6C48A60)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_GET_TAKEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x6C487A0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C489C0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C487B0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C48360)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C47FD0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C48D20)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C48A70)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C48980)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_SET_NPCFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6C489B0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_SET_NPCNUM_OFFSET UNITYSDK_OFFSET(0x6C48A50)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_SET_PLAYERNUM_OFFSET UNITYSDK_OFFSET(0x6C47FC0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_SET_TAKEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x6C480E0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C485B0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C480F0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C485E0)
#define PROTO_PLAYERTAKEPHOTOEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C47F50)
#define PROTO_PLAYERTAKEPHOTOEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x6C47F30)

namespace Proto
{
	inline static constexpr unsigned int PlayerTakePhotoExtension_TypeDefinitionIndex = 33872;

	class PlayerTakePhotoExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTakePhotoExtension_TypeDefinitionIndex)->GetStaticField(0x119F0, 2);
		}
		::HYGProtoTool::NpcFilterList* npcFilterList_; // 0x20
		::Proto::TakePhotoMode takePhotoMode_; // 0x28
		::System::UInt32 npcNum_; // 0x2C
		::System::UInt32 playerNum_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerTakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION__CCTOR_OFFSET))();
		}

		::System::UInt32 get_NpcNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_GET_NPCNUM_OFFSET))(this);
		}

		::System::Void set_PlayerNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_SET_PLAYERNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTakePhotoExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTakePhotoExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TakePhotoMode(::Proto::TakePhotoMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoMode))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_SET_TAKEPHOTOMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerTakePhotoExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhotoExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerTakePhotoExtension* Clone()
		{
			return ((::Proto::PlayerTakePhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_CLONE_OFFSET))(this);
		}

		::HYGProtoTool::NpcFilterList* get_NpcFilterList()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_GET_NPCFILTERLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TakePhotoMode get_TakePhotoMode()
		{
			return ((::Proto::TakePhotoMode(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_GET_TAKEPHOTOMODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerTakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTakePhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerTakePhotoExtension* CreateInstance()
		{
			return ((::Proto::PlayerTakePhotoExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcFilterList(::HYGProtoTool::NpcFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_SET_NPCFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerTakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_SET_NPCNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_PlayerNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_GET_PLAYERNUM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
