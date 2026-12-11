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

#define HYGPROTOTOOL_ADDNPCGIFTRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF24F0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CF2FE0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CF2EA0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x6CF2D00)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF2BB0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CF28B0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF2BA0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF1C20)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6CF2AB0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6CF2140)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6CF31F0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CF3380)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CF25C0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF2370)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CF2790)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF1D40)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF2150)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF1E20)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF2AC0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6CF25A0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6CF2290)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6CF25B0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CF2440)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CF3200)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CF22A0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CF2CE0)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x6CF2E40)
#define HYGPROTOTOOL_ADDNPCGIFTRECORD___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CF2E90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AddNpcGiftRecord_TypeDefinitionIndex = 34294;

	class AddNpcGiftRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddNpcGiftRecord_TypeDefinitionIndex)->GetStaticField(0x15D60, 2);
		}
		::System::UInt32 itemCount_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::UInt32 itemCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::AddNpcGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcGiftRecord*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AddNpcGiftRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AddNpcGiftRecord*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::AddNpcGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcGiftRecord*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::AddNpcGiftRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcGiftRecord*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_ITEMCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::AddNpcGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AddNpcGiftRecord*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::AddNpcGiftRecord* CreateInstance()
		{
			return ((::HYGProtoTool::AddNpcGiftRecord*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::AddNpcGiftRecord* Clone()
		{
			return ((::HYGProtoTool::AddNpcGiftRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AddNpcGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcGiftRecord*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCGIFTRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
