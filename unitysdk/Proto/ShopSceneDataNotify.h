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
namespace Proto { class ShopSceneRoomData; }
namespace System { class String; }

#define PROTO_SHOPSCENEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8017D20)
#define PROTO_SHOPSCENEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8018160)
#define PROTO_SHOPSCENEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8018000)
#define PROTO_SHOPSCENEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8018250)
#define PROTO_SHOPSCENEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8018C60)
#define PROTO_SHOPSCENEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8017D80)
#define PROTO_SHOPSCENEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8018920)
#define PROTO_SHOPSCENEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80189A0)
#define PROTO_SHOPSCENEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8017CE0)
#define PROTO_SHOPSCENEDATANOTIFY_GET_ROOMLIST_OFFSET UNITYSDK_OFFSET(0x8018BD0)
#define PROTO_SHOPSCENEDATANOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8018930)
#define PROTO_SHOPSCENEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8018BE0)
#define PROTO_SHOPSCENEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8018560)
#define PROTO_SHOPSCENEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80182E0)
#define PROTO_SHOPSCENEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8017D30)
#define PROTO_SHOPSCENEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8018B00)
#define PROTO_SHOPSCENEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80187D0)
#define PROTO_SHOPSCENEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8018AC0)
#define PROTO_SHOPSCENEDATANOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x80187C0)
#define PROTO_SHOPSCENEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8018970)
#define PROTO_SHOPSCENEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8018940)
#define PROTO_SHOPSCENEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8018690)
#define PROTO_SHOPSCENEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8018490)
#define PROTO_SHOPSCENEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8018350)

namespace Proto
{
	inline static constexpr unsigned int ShopSceneDataNotify_TypeDefinitionIndex = 40388;

	class ShopSceneDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BDC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopSceneRoomData*>** StaticGet__repeated_roomList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopSceneRoomData*>**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BDC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneRoomData*>* roomList_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		::System::Void _ctor(::Proto::ShopSceneDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopSceneDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopSceneDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ShopSceneDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ShopSceneDataNotify* Clone()
		{
			return ((::Proto::ShopSceneDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ShopSceneDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ShopSceneDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopSceneDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneRoomData*>* get_RoomList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneRoomData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_GET_ROOMLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ShopSceneDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ShopSceneDataNotify* CreateInstance()
		{
			return ((::Proto::ShopSceneDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
