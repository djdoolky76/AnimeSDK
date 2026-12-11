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

#define PROTO_EQUIPEDSTYLEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7DF80)
#define PROTO_EQUIPEDSTYLEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C7E660)
#define PROTO_EQUIPEDSTYLEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C7E460)
#define PROTO_EQUIPEDSTYLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C7DF90)
#define PROTO_EQUIPEDSTYLEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7E310)
#define PROTO_EQUIPEDSTYLEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C7E3C0)
#define PROTO_EQUIPEDSTYLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C7E640)
#define PROTO_EQUIPEDSTYLEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7E1C0)
#define PROTO_EQUIPEDSTYLEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C7E4F0)
#define PROTO_EQUIPEDSTYLEINFO_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x6C7E650)
#define PROTO_EQUIPEDSTYLEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C7E790)
#define PROTO_EQUIPEDSTYLEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7E6E0)
#define PROTO_EQUIPEDSTYLEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C7E070)
#define PROTO_EQUIPEDSTYLEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7E380)
#define PROTO_EQUIPEDSTYLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7E8C0)
#define PROTO_EQUIPEDSTYLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7E520)
#define PROTO_EQUIPEDSTYLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7E2E0)
#define PROTO_EQUIPEDSTYLEINFO_SET_STYLEID_OFFSET UNITYSDK_OFFSET(0x6C7E630)
#define PROTO_EQUIPEDSTYLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C7E190)
#define PROTO_EQUIPEDSTYLEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C7E920)
#define PROTO_EQUIPEDSTYLEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7E6F0)
#define PROTO_EQUIPEDSTYLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C7E150)
#define PROTO_EQUIPEDSTYLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7DF60)

namespace Proto
{
	inline static constexpr unsigned int EquipedStyleInfo_TypeDefinitionIndex = 34023;

	class EquipedStyleInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EquipedStyleInfo_TypeDefinitionIndex)->GetStaticField(0x174D0, 2);
		}
		::System::UInt32 styleId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EquipedStyleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedStyleInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EquipedStyleInfo* Clone()
		{
			return ((::Proto::EquipedStyleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::EquipedStyleInfo* CreateInstance()
		{
			return ((::Proto::EquipedStyleInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EquipedStyleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedStyleInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::EquipedStyleInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedStyleInfo*&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StyleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_SET_STYLEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EquipedStyleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EquipedStyleInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StyleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_GET_STYLEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EquipedStyleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedStyleInfo*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::EquipedStyleInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EquipedStyleInfo*&))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
