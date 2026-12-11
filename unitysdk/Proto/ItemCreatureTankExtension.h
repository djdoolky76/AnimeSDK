#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_ITEMCREATURETANKEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70A98C0)
#define PROTO_ITEMCREATURETANKEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70AA070)
#define PROTO_ITEMCREATURETANKEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x70A9AB0)
#define PROTO_ITEMCREATURETANKEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x70A9D00)
#define PROTO_ITEMCREATURETANKEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A9BF0)
#define PROTO_ITEMCREATURETANKEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70A9910)
#define PROTO_ITEMCREATURETANKEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x70AA140)
#define PROTO_ITEMCREATURETANKEXTENSION_GET_CREATUREITEM_OFFSET UNITYSDK_OFFSET(0x70A98F0)
#define PROTO_ITEMCREATURETANKEXTENSION_GET_CREATURETANKCONFIGID_OFFSET UNITYSDK_OFFSET(0x70A9900)
#define PROTO_ITEMCREATURETANKEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AA340)
#define PROTO_ITEMCREATURETANKEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70A9CD0)
#define PROTO_ITEMCREATURETANKEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70AA210)
#define PROTO_ITEMCREATURETANKEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A9FF0)
#define PROTO_ITEMCREATURETANKEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70A9D70)
#define PROTO_ITEMCREATURETANKEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A9C80)
#define PROTO_ITEMCREATURETANKEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70AA150)
#define PROTO_ITEMCREATURETANKEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70A9E80)
#define PROTO_ITEMCREATURETANKEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AA400)
#define PROTO_ITEMCREATURETANKEXTENSION_SET_CREATUREITEM_OFFSET UNITYSDK_OFFSET(0x70A9E70)
#define PROTO_ITEMCREATURETANKEXTENSION_SET_CREATURETANKCONFIGID_OFFSET UNITYSDK_OFFSET(0x70AA130)
#define PROTO_ITEMCREATURETANKEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70AA430)
#define PROTO_ITEMCREATURETANKEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x70A9890)
#define PROTO_ITEMCREATURETANKEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AA460)
#define PROTO_ITEMCREATURETANKEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70A9DE0)
#define PROTO_ITEMCREATURETANKEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x70A98D0)

namespace Proto
{
	inline static constexpr unsigned int ItemCreatureTankExtension_TypeDefinitionIndex = 35716;

	class ItemCreatureTankExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemCreatureTankExtension_TypeDefinitionIndex)->GetStaticField(0x1C618, 2);
		}
		::Proto::Item* creatureItem_; // 0x20
		::System::UInt32 creatureTankConfigId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemCreatureTankExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCreatureTankExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Item* get_CreatureItem()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_GET_CREATUREITEM_OFFSET))(this);
		}

		::System::UInt32 get_CreatureTankConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_GET_CREATURETANKCONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemCreatureTankExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCreatureTankExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ItemCreatureTankExtension* CreateInstance()
		{
			return ((::Proto::ItemCreatureTankExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_GET_PARSER_OFFSET))();
		}

		::Proto::ItemCreatureTankExtension* Clone()
		{
			return ((::Proto::ItemCreatureTankExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void set_CreatureItem(::Proto::Item* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_SET_CREATUREITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ItemCreatureTankExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCreatureTankExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CreatureTankConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_SET_CREATURETANKCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ItemCreatureTankExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemCreatureTankExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ItemCreatureTankExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCreatureTankExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemCreatureTankExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemCreatureTankExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCREATURETANKEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
