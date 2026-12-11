#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemSceneEntityCount; }
namespace System { class String; }

#define PROTO_ITEMOWNEDSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68C3B00)
#define PROTO_ITEMOWNEDSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68C41D0)
#define PROTO_ITEMOWNEDSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x68C3D00)
#define PROTO_ITEMOWNEDSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x68C4340)
#define PROTO_ITEMOWNEDSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C4530)
#define PROTO_ITEMOWNEDSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68C3380)
#define PROTO_ITEMOWNEDSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68C45E0)
#define PROTO_ITEMOWNEDSTATE_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x68C3CD0)
#define PROTO_ITEMOWNEDSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C3840)
#define PROTO_ITEMOWNEDSTATE_GET_ISLEARNED_OFFSET UNITYSDK_OFFSET(0x68C3ED0)
#define PROTO_ITEMOWNEDSTATE_GET_ISOBTAINONCEOBTAINED_OFFSET UNITYSDK_OFFSET(0x68C41C0)
#define PROTO_ITEMOWNEDSTATE_GET_MAINLAND_OFFSET UNITYSDK_OFFSET(0x68C3B10)
#define PROTO_ITEMOWNEDSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68C3960)
#define PROTO_ITEMOWNEDSTATE_GET_ROOM_OFFSET UNITYSDK_OFFSET(0x68C3CC0)
#define PROTO_ITEMOWNEDSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68C4090)
#define PROTO_ITEMOWNEDSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C3B30)
#define PROTO_ITEMOWNEDSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68C31A0)
#define PROTO_ITEMOWNEDSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C37F0)
#define PROTO_ITEMOWNEDSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C39A0)
#define PROTO_ITEMOWNEDSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68C34F0)
#define PROTO_ITEMOWNEDSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C4300)
#define PROTO_ITEMOWNEDSTATE_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x68C3CB0)
#define PROTO_ITEMOWNEDSTATE_SET_ISLEARNED_OFFSET UNITYSDK_OFFSET(0x68C3B20)
#define PROTO_ITEMOWNEDSTATE_SET_ISOBTAINONCEOBTAINED_OFFSET UNITYSDK_OFFSET(0x68C3CF0)
#define PROTO_ITEMOWNEDSTATE_SET_MAINLAND_OFFSET UNITYSDK_OFFSET(0x68C3CE0)
#define PROTO_ITEMOWNEDSTATE_SET_ROOM_OFFSET UNITYSDK_OFFSET(0x68C4520)
#define PROTO_ITEMOWNEDSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C45F0)
#define PROTO_ITEMOWNEDSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x68C42D0)
#define PROTO_ITEMOWNEDSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C30D0)
#define PROTO_ITEMOWNEDSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68C4070)
#define PROTO_ITEMOWNEDSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x68C3EE0)

namespace Proto
{
	inline static constexpr unsigned int ItemOwnedState_TypeDefinitionIndex = 31990;

	class ItemOwnedState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemOwnedState_TypeDefinitionIndex)->GetStaticField(0x181A8, 2);
		}
		::Proto::ItemSceneEntityCount* mainLand_; // 0x20
		::Proto::ItemSceneEntityCount* room_; // 0x28
		::System::UInt32 configId_; // 0x30
		::System::Boolean isLearned_; // 0x34
		::System::Boolean isObtainOnceObtained_; // 0x35

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ItemOwnedState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedState*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemOwnedState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedState*&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemOwnedState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemOwnedState*&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ItemSceneEntityCount* get_MainLand()
		{
			return ((::Proto::ItemSceneEntityCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_MAINLAND_OFFSET))(this);
		}

		::System::Void set_IsLearned(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_SET_ISLEARNED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ItemOwnedState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedState*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemSceneEntityCount* get_Room()
		{
			return ((::Proto::ItemSceneEntityCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_ROOM_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_MainLand(::Proto::ItemSceneEntityCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemSceneEntityCount*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_SET_MAINLAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsObtainOnceObtained(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_SET_ISOBTAINONCEOBTAINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ItemOwnedState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOwnedState*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsLearned()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_ISLEARNED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsObtainOnceObtained()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_GET_ISOBTAINONCEOBTAINED_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ItemOwnedState* Clone()
		{
			return ((::Proto::ItemOwnedState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_CLONE_OFFSET))(this);
		}

		::System::Void set_Room(::Proto::ItemSceneEntityCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemSceneEntityCount*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_SET_ROOM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ItemOwnedState* CreateInstance()
		{
			return ((::Proto::ItemOwnedState*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ItemOwnedState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemOwnedState*))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMOWNEDSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
