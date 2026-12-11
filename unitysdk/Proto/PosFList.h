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
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_POSFLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4D820)
#define PROTO_POSFLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C4DC30)
#define PROTO_POSFLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C4D6C0)
#define PROTO_POSFLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6C4CED0)
#define PROTO_POSFLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4D9E0)
#define PROTO_POSFLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C4D0F0)
#define PROTO_POSFLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C4D810)
#define PROTO_POSFLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C4D480)
#define PROTO_POSFLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C4D550)
#define PROTO_POSFLIST_GET_POSLIST_OFFSET UNITYSDK_OFFSET(0x6C4D540)
#define PROTO_POSFLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C4DCA0)
#define PROTO_POSFLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C4D410)
#define PROTO_POSFLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C4CF40)
#define PROTO_POSFLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4D670)
#define PROTO_POSFLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C4D580)
#define PROTO_POSFLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4D830)
#define PROTO_POSFLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C4D640)
#define PROTO_POSFLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C4D9B0)
#define PROTO_POSFLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C4D980)
#define PROTO_POSFLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C4DB40)
#define PROTO_POSFLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C4CFB0)
#define PROTO_POSFLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6C4D8B0)

namespace Proto
{
	inline static constexpr unsigned int PosFList_TypeDefinitionIndex = 33891;

	class PosFList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PosF*>** StaticGet__repeated_posList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PosF*>**)Il2CppClass::FromTypeDefinitionIndex(PosFList_TypeDefinitionIndex)->GetStaticField(0x19E68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PosFList_TypeDefinitionIndex)->GetStaticField(0x19E70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PosF*>* posList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSFLIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POSFLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PosFList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosFList*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PosFList* Clone()
		{
			return ((::Proto::PosFList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PosFList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosFList*&))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::PosFList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosFList*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_POSFLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PosF*>* get_PosList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PosF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_GET_POSLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_POSFLIST_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PosFList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PosFList*&))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PosFList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosFList*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PosFList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PosFList*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PosFList* CreateInstance()
		{
			return ((::Proto::PosFList*(*)())((::PBYTE)hIl2Cpp + PROTO_POSFLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_POSFLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
