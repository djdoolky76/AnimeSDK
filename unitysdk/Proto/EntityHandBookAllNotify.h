#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityHandBook; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYHANDBOOKALLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6586EA0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65875F0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6586B70)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6586520)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6587020)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6586750)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6587180)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6587310)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_GET_ENTITYHANDBOOKMAP_OFFSET UNITYSDK_OFFSET(0x6586EB0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_GET_LASTENTITYHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0x6586E90)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65872B0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6587560)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6587430)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6586590)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6586CD0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6587190)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6586DF0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65872E0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6587280)
#define PROTO_ENTITYHANDBOOKALLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6587680)
#define PROTO_ENTITYHANDBOOKALLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6586EC0)
#define PROTO_ENTITYHANDBOOKALLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6586D20)
#define PROTO_ENTITYHANDBOOKALLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6586600)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookAllNotify_TypeDefinitionIndex = 30336;

	class EntityHandBookAllNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookAllNotify_TypeDefinitionIndex)->GetStaticField(0x15490, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityHandBook*>** StaticGet__repeated_lastEntityHandBookList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityHandBook*>**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookAllNotify_TypeDefinitionIndex)->GetStaticField(0x15498, 2);
		}
		static ::System::Object** StaticGet__map_entityHandBookMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookAllNotify_TypeDefinitionIndex)->GetStaticField(0x154A0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::EntityHandBook*>* entityHandBookMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityHandBook*>* lastEntityHandBookList_; // 0x28

		::System::Void _ctor(::Proto::EntityHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY__CCTOR_OFFSET))();
		}

		::Proto::EntityHandBookAllNotify* Clone()
		{
			return ((::Proto::EntityHandBookAllNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityHandBookAllNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityHandBookAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityHandBookAllNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityHandBook*>* get_LastEntityHandBookList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityHandBook*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_GET_LASTENTITYHANDBOOKLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::EntityHandBook*>* get_EntityHandBookMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::EntityHandBook*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_GET_ENTITYHANDBOOKMAP_OFFSET))(this);
		}

		static ::Proto::EntityHandBookAllNotify* CreateInstance()
		{
			return ((::Proto::EntityHandBookAllNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::EntityHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKALLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
