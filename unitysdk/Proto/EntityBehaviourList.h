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
namespace Proto { class BehaviourRecord; }
namespace System { class String; }

#define PROTO_ENTITYBEHAVIOURLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C14130)
#define PROTO_ENTITYBEHAVIOURLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C13EE0)
#define PROTO_ENTITYBEHAVIOURLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C14400)
#define PROTO_ENTITYBEHAVIOURLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7C13CC0)
#define PROTO_ENTITYBEHAVIOURLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C13830)
#define PROTO_ENTITYBEHAVIOURLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C141A0)
#define PROTO_ENTITYBEHAVIOURLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C14170)
#define PROTO_ENTITYBEHAVIOURLIST_GET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x7C13CB0)
#define PROTO_ENTITYBEHAVIOURLIST_GET_BEHAVIOURS_OFFSET UNITYSDK_OFFSET(0x7C14180)
#define PROTO_ENTITYBEHAVIOURLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C13B90)
#define PROTO_ENTITYBEHAVIOURLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C14100)
#define PROTO_ENTITYBEHAVIOURLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C145C0)
#define PROTO_ENTITYBEHAVIOURLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C13A60)
#define PROTO_ENTITYBEHAVIOURLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C13D30)
#define PROTO_ENTITYBEHAVIOURLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C137E0)
#define PROTO_ENTITYBEHAVIOURLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C14030)
#define PROTO_ENTITYBEHAVIOURLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C14640)
#define PROTO_ENTITYBEHAVIOURLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C14560)
#define PROTO_ENTITYBEHAVIOURLIST_SET_AVATARGUID_OFFSET UNITYSDK_OFFSET(0x7C14190)
#define PROTO_ENTITYBEHAVIOURLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C14140)
#define PROTO_ENTITYBEHAVIOURLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C14590)
#define PROTO_ENTITYBEHAVIOURLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C14780)
#define PROTO_ENTITYBEHAVIOURLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C13990)
#define PROTO_ENTITYBEHAVIOURLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7C13DA0)

namespace Proto
{
	inline static constexpr unsigned int EntityBehaviourList_TypeDefinitionIndex = 38267;

	class EntityBehaviourList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityBehaviourList_TypeDefinitionIndex)->GetStaticField(0x1AD78, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BehaviourRecord*>** StaticGet__repeated_behaviours_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BehaviourRecord*>**)Il2CppClass::FromTypeDefinitionIndex(EntityBehaviourList_TypeDefinitionIndex)->GetStaticField(0x1AD80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BehaviourRecord*>* behaviours_; // 0x20
		::System::UInt64 avatarGuid_; // 0x28

		::System::Void _ctor(::Proto::EntityBehaviourList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityBehaviourList*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityBehaviourList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityBehaviourList*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::EntityBehaviourList* CreateInstance()
		{
			return ((::Proto::EntityBehaviourList*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_AvatarGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_GET_AVATARGUID_OFFSET))(this);
		}

		::Proto::EntityBehaviourList* Clone()
		{
			return ((::Proto::EntityBehaviourList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityBehaviourList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityBehaviourList*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BehaviourRecord*>* get_Behaviours()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BehaviourRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_GET_BEHAVIOURS_OFFSET))(this);
		}

		::System::Void set_AvatarGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_SET_AVATARGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityBehaviourList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityBehaviourList*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EntityBehaviourList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityBehaviourList*))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::EntityBehaviourList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityBehaviourList*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYBEHAVIOURLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
