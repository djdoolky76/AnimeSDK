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

#define PROTO_WITHITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73792D0)
#define PROTO_WITHITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7379300)
#define PROTO_WITHITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7379590)
#define PROTO_WITHITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x73796C0)
#define PROTO_WITHITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7379C60)
#define PROTO_WITHITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7379B40)
#define PROTO_WITHITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7379C10)
#define PROTO_WITHITEM_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7379C00)
#define PROTO_WITHITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7379020)
#define PROTO_WITHITEM_GET_MAKEID_OFFSET UNITYSDK_OFFSET(0x7379540)
#define PROTO_WITHITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7379550)
#define PROTO_WITHITEM_GET_SIZECM_OFFSET UNITYSDK_OFFSET(0x73794A0)
#define PROTO_WITHITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7379C20)
#define PROTO_WITHITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7379150)
#define PROTO_WITHITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7379760)
#define PROTO_WITHITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7379280)
#define PROTO_WITHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7379630)
#define PROTO_WITHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7379870)
#define PROTO_WITHITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7378FE0)
#define PROTO_WITHITEM_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7379620)
#define PROTO_WITHITEM_SET_MAKEID_OFFSET UNITYSDK_OFFSET(0x7379140)
#define PROTO_WITHITEM_SET_SIZECM_OFFSET UNITYSDK_OFFSET(0x7378F00)
#define PROTO_WITHITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7379510)
#define PROTO_WITHITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7379470)
#define PROTO_WITHITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7378F10)
#define PROTO_WITHITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73794B0)
#define PROTO_WITHITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x73792E0)

namespace Proto
{
	inline static constexpr unsigned int WithItem_TypeDefinitionIndex = 27348;

	class WithItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WithItem_TypeDefinitionIndex)->GetStaticField(0x1B020, 2);
		}
		::System::Single sizeCm_; // 0x20
		::System::UInt32 configId_; // 0x24
		::System::UInt64 makeId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WITHITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WithItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WithItem*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SizeCm(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_SET_SIZECM_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MakeId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_SET_MAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WithItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WithItem*&))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_SizeCm()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_GET_SIZECM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_MakeId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_GET_MAKEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WITHITEM_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WithItem* Clone()
		{
			return ((::Proto::WithItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WithItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WithItem*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WithItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WithItem*&))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_GET_CONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WITHITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WithItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WithItem*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::WithItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WithItem*))((::PBYTE)hIl2Cpp + PROTO_WITHITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WithItem* CreateInstance()
		{
			return ((::Proto::WithItem*(*)())((::PBYTE)hIl2Cpp + PROTO_WITHITEM_CREATEINSTANCE_OFFSET))();
		}
	};
}
