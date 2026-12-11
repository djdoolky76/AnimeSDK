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

#define PROTO_NPCHOUSEANCHORINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E71E30)
#define PROTO_NPCHOUSEANCHORINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E727B0)
#define PROTO_NPCHOUSEANCHORINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E71E50)
#define PROTO_NPCHOUSEANCHORINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7E72200)
#define PROTO_NPCHOUSEANCHORINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E72340)
#define PROTO_NPCHOUSEANCHORINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E72160)
#define PROTO_NPCHOUSEANCHORINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E71F30)
#define PROTO_NPCHOUSEANCHORINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E723F0)
#define PROTO_NPCHOUSEANCHORINFO_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7E72570)
#define PROTO_NPCHOUSEANCHORINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E72540)
#define PROTO_NPCHOUSEANCHORINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E725E0)
#define PROTO_NPCHOUSEANCHORINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E71F40)
#define PROTO_NPCHOUSEANCHORINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E72060)
#define PROTO_NPCHOUSEANCHORINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E71EE0)
#define PROTO_NPCHOUSEANCHORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E724E0)
#define PROTO_NPCHOUSEANCHORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E71F50)
#define PROTO_NPCHOUSEANCHORINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E725B0)
#define PROTO_NPCHOUSEANCHORINFO_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7E71E40)
#define PROTO_NPCHOUSEANCHORINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E724B0)
#define PROTO_NPCHOUSEANCHORINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E72580)
#define PROTO_NPCHOUSEANCHORINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E72710)
#define PROTO_NPCHOUSEANCHORINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E723D0)
#define PROTO_NPCHOUSEANCHORINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7E72300)

namespace Proto
{
	inline static constexpr unsigned int NpcHouseAnchorInfo_TypeDefinitionIndex = 27468;

	class NpcHouseAnchorInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseAnchorInfo_TypeDefinitionIndex)->GetStaticField(0x13A40, 2);
		}
		::System::UInt32 npcConfigId_; // 0x20

		::System::Void _ctor(::Proto::NpcHouseAnchorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHouseAnchorInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHouseAnchorInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcHouseAnchorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcHouseAnchorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcHouseAnchorInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHouseAnchorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcHouseAnchorInfo* Clone()
		{
			return ((::Proto::NpcHouseAnchorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcHouseAnchorInfo* CreateInstance()
		{
			return ((::Proto::NpcHouseAnchorInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEANCHORINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
