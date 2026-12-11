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

#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6721910)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6722060)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6721C40)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6721DE0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6721E70)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67214C0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6721C20)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_ADDENTITYHANDBOOKMAP_OFFSET UNITYSDK_OFFSET(0x6721C30)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6721260)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_LASTENTITYHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0x6722050)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6721DA0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6722250)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6722120)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6721450)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6722000)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67219C0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6721920)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6721220)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67220F0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x67218E0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67210A0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6721AD0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6721380)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookChangeNotify_TypeDefinitionIndex = 31284;

	class EntityHandBookChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookChangeNotify_TypeDefinitionIndex)->GetStaticField(0x168C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityHandBook*>** StaticGet__repeated_lastEntityHandBookList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityHandBook*>**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookChangeNotify_TypeDefinitionIndex)->GetStaticField(0x168C8, 2);
		}
		static ::System::Object** StaticGet__map_addEntityHandBookMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookChangeNotify_TypeDefinitionIndex)->GetStaticField(0x168D0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::EntityHandBook*>* addEntityHandBookMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityHandBook*>* lastEntityHandBookList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityHandBookChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityHandBookChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::EntityHandBookChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityHandBookChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::EntityHandBook*>* get_AddEntityHandBookMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::EntityHandBook*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_ADDENTITYHANDBOOKMAP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::EntityHandBookChangeNotify* Clone()
		{
			return ((::Proto::EntityHandBookChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EntityHandBookChangeNotify* CreateInstance()
		{
			return ((::Proto::EntityHandBookChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityHandBook*>* get_LastEntityHandBookList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityHandBook*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_LASTENTITYHANDBOOKLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityHandBookChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityHandBookChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityHandBookChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityHandBookChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityHandBookChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
