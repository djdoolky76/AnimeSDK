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

#define PROTO_NPCHOUSEANCHOREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6755390)
#define PROTO_NPCHOUSEANCHOREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6755400)
#define PROTO_NPCHOUSEANCHOREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6754C20)
#define PROTO_NPCHOUSEANCHOREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x6754E00)
#define PROTO_NPCHOUSEANCHOREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67551A0)
#define PROTO_NPCHOUSEANCHOREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6755000)
#define PROTO_NPCHOUSEANCHOREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6755480)
#define PROTO_NPCHOUSEANCHOREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6754D40)
#define PROTO_NPCHOUSEANCHOREXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6754C10)
#define PROTO_NPCHOUSEANCHOREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67550D0)
#define PROTO_NPCHOUSEANCHOREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6755230)
#define PROTO_NPCHOUSEANCHOREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6754D30)
#define PROTO_NPCHOUSEANCHOREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6754F00)
#define PROTO_NPCHOUSEANCHOREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6754CB0)
#define PROTO_NPCHOUSEANCHOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67553A0)
#define PROTO_NPCHOUSEANCHOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6754B00)
#define PROTO_NPCHOUSEANCHOREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67550A0)
#define PROTO_NPCHOUSEANCHOREXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6755490)
#define PROTO_NPCHOUSEANCHOREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6754D00)
#define PROTO_NPCHOUSEANCHOREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6755360)
#define PROTO_NPCHOUSEANCHOREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6755100)
#define PROTO_NPCHOUSEANCHOREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6754AE0)
#define PROTO_NPCHOUSEANCHOREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x6754AA0)

namespace Proto
{
	inline static constexpr unsigned int NpcHouseAnchorExtension_TypeDefinitionIndex = 31422;

	class NpcHouseAnchorExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseAnchorExtension_TypeDefinitionIndex)->GetStaticField(0x13A38, 2);
		}
		::System::UInt32 npcConfigId_; // 0x20

		::System::Void _ctor(::Proto::NpcHouseAnchorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHouseAnchorExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHouseAnchorExtension*&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcHouseAnchorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcHouseAnchorExtension* Clone()
		{
			return ((::Proto::NpcHouseAnchorExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcHouseAnchorExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorExtension*&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcHouseAnchorExtension* CreateInstance()
		{
			return ((::Proto::NpcHouseAnchorExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHouseAnchorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcHouseAnchorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHouseAnchorExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHOREXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
