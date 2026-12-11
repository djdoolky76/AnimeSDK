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

#define PROTO_USEITEMFAVORBOXPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB5180)
#define PROTO_USEITEMFAVORBOXPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB5910)
#define PROTO_USEITEMFAVORBOXPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB5190)
#define PROTO_USEITEMFAVORBOXPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB53B0)
#define PROTO_USEITEMFAVORBOXPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB56A0)
#define PROTO_USEITEMFAVORBOXPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CB5870)
#define PROTO_USEITEMFAVORBOXPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB5990)
#define PROTO_USEITEMFAVORBOXPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB5060)
#define PROTO_USEITEMFAVORBOXPARAM_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7CB5270)
#define PROTO_USEITEMFAVORBOXPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CB5220)
#define PROTO_USEITEMFAVORBOXPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CB5280)
#define PROTO_USEITEMFAVORBOXPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB5260)
#define PROTO_USEITEMFAVORBOXPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB54D0)
#define PROTO_USEITEMFAVORBOXPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB5750)
#define PROTO_USEITEMFAVORBOXPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB4FC0)
#define PROTO_USEITEMFAVORBOXPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB59A0)
#define PROTO_USEITEMFAVORBOXPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB5020)
#define PROTO_USEITEMFAVORBOXPARAM_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7CB5610)
#define PROTO_USEITEMFAVORBOXPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB5650)
#define PROTO_USEITEMFAVORBOXPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB5620)
#define PROTO_USEITEMFAVORBOXPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB57A0)
#define PROTO_USEITEMFAVORBOXPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB55D0)
#define PROTO_USEITEMFAVORBOXPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB5680)

namespace Proto
{
	inline static constexpr unsigned int UseItemFavorBoxParam_TypeDefinitionIndex = 38590;

	class UseItemFavorBoxParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemFavorBoxParam_TypeDefinitionIndex)->GetStaticField(0x1E8D8, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UseItemFavorBoxParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemFavorBoxParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UseItemFavorBoxParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemFavorBoxParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UseItemFavorBoxParam* Clone()
		{
			return ((::Proto::UseItemFavorBoxParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_TOSTRING_OFFSET))(this);
		}

		static ::Proto::UseItemFavorBoxParam* CreateInstance()
		{
			return ((::Proto::UseItemFavorBoxParam*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UseItemFavorBoxParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemFavorBoxParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::UseItemFavorBoxParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemFavorBoxParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemFavorBoxParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemFavorBoxParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UseItemFavorBoxParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemFavorBoxParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMFAVORBOXPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
