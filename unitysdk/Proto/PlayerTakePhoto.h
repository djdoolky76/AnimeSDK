#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TakePhotoMode.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERTAKEPHOTO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED7A80)
#define PROTO_PLAYERTAKEPHOTO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ED86A0)
#define PROTO_PLAYERTAKEPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ED8560)
#define PROTO_PLAYERTAKEPHOTO_CLONE_OFFSET UNITYSDK_OFFSET(0x7ED7F10)
#define PROTO_PLAYERTAKEPHOTO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED7BE0)
#define PROTO_PLAYERTAKEPHOTO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ED8410)
#define PROTO_PLAYERTAKEPHOTO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ED7B00)
#define PROTO_PLAYERTAKEPHOTO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED80E0)
#define PROTO_PLAYERTAKEPHOTO_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x7ED7AF0)
#define PROTO_PLAYERTAKEPHOTO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ED87A0)
#define PROTO_PLAYERTAKEPHOTO_GET_PLAYERGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7ED8690)
#define PROTO_PLAYERTAKEPHOTO_GET_TAKEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x7ED81A0)
#define PROTO_PLAYERTAKEPHOTO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ED82A0)
#define PROTO_PLAYERTAKEPHOTO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED7A90)
#define PROTO_PLAYERTAKEPHOTO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ED7F80)
#define PROTO_PLAYERTAKEPHOTO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED7D00)
#define PROTO_PLAYERTAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED7E00)
#define PROTO_PLAYERTAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED81B0)
#define PROTO_PLAYERTAKEPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED8660)
#define PROTO_PLAYERTAKEPHOTO_SET_TAKEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x7ED83D0)
#define PROTO_PLAYERTAKEPHOTO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ED83E0)
#define PROTO_PLAYERTAKEPHOTO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ED7A50)
#define PROTO_PLAYERTAKEPHOTO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED7B10)
#define PROTO_PLAYERTAKEPHOTO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ED7D50)
#define PROTO_PLAYERTAKEPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED7FF0)

namespace Proto
{
	inline static constexpr unsigned int PlayerTakePhoto_TypeDefinitionIndex = 39592;

	class PlayerTakePhoto : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTakePhoto_TypeDefinitionIndex)->GetStaticField(0x119D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerTakePhoto_TypeDefinitionIndex)->GetStaticField(0x119E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_playerGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PlayerTakePhoto_TypeDefinitionIndex)->GetStaticField(0x119E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* playerGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x28
		::Proto::TakePhotoMode takePhotoMode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerTakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhoto*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerTakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhoto*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerTakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTakePhoto*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerTakePhoto* CreateInstance()
		{
			return ((::Proto::PlayerTakePhoto*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerTakePhoto* Clone()
		{
			return ((::Proto::PlayerTakePhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::TakePhotoMode get_TakePhotoMode()
		{
			return ((::Proto::TakePhotoMode(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_GET_TAKEPHOTOMODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TakePhotoMode(::Proto::TakePhotoMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoMode))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_SET_TAKEPHOTOMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhoto*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerTakePhoto*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTakePhoto*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_PlayerGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_GET_PLAYERGUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTakePhoto*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTakePhoto*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTAKEPHOTO_GET_PARSER_OFFSET))();
		}
	};
}
