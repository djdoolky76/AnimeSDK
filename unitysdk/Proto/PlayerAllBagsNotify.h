#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerBagInfo; }
namespace System { class String; }

#define PROTO_PLAYERALLBAGSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69C8D00)
#define PROTO_PLAYERALLBAGSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69C8D10)
#define PROTO_PLAYERALLBAGSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69C92B0)
#define PROTO_PLAYERALLBAGSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69C9540)
#define PROTO_PLAYERALLBAGSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69C9830)
#define PROTO_PLAYERALLBAGSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69C8F50)
#define PROTO_PLAYERALLBAGSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C9680)
#define PROTO_PLAYERALLBAGSNOTIFY_GET_BAGINFOLIST_OFFSET UNITYSDK_OFFSET(0x69C9500)
#define PROTO_PLAYERALLBAGSNOTIFY_GET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0x69C9670)
#define PROTO_PLAYERALLBAGSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C8E30)
#define PROTO_PLAYERALLBAGSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69C93E0)
#define PROTO_PLAYERALLBAGSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69C96A0)
#define PROTO_PLAYERALLBAGSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C8900)
#define PROTO_PLAYERALLBAGSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69C95B0)
#define PROTO_PLAYERALLBAGSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69C9620)
#define PROTO_PLAYERALLBAGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C8BF0)
#define PROTO_PLAYERALLBAGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69C9720)
#define PROTO_PLAYERALLBAGSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C9510)
#define PROTO_PLAYERALLBAGSNOTIFY_SET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0x69C9690)
#define PROTO_PLAYERALLBAGSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69C8CA0)
#define PROTO_PLAYERALLBAGSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69C8CD0)
#define PROTO_PLAYERALLBAGSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69C9410)
#define PROTO_PLAYERALLBAGSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69C8B40)
#define PROTO_PLAYERALLBAGSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69C8A30)

namespace Proto
{
	inline static constexpr unsigned int PlayerAllBagsNotify_TypeDefinitionIndex = 32644;

	class PlayerAllBagsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllBagsNotify_TypeDefinitionIndex)->GetStaticField(0x188E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerBagInfo*>** StaticGet__repeated_bagInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerBagInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllBagsNotify_TypeDefinitionIndex)->GetStaticField(0x188E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagInfo*>* bagInfoList_; // 0x20
		::Proto::PlayerBagManagerType bagManagerType_; // 0x28

		::System::Void _ctor(::Proto::PlayerAllBagsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllBagsNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAllBagsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllBagsNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagInfo*>* get_BagInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBagInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_GET_BAGINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerAllBagsNotify* Clone()
		{
			return ((::Proto::PlayerAllBagsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAllBagsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAllBagsNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PlayerBagManagerType get_BagManagerType()
		{
			return ((::Proto::PlayerBagManagerType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_GET_BAGMANAGERTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerAllBagsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAllBagsNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerAllBagsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllBagsNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BagManagerType(::Proto::PlayerBagManagerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_SET_BAGMANAGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerAllBagsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllBagsNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerAllBagsNotify* CreateInstance()
		{
			return ((::Proto::PlayerAllBagsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
