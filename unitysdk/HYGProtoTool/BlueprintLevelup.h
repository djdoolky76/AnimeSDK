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

#define HYGPROTOTOOL_BLUEPRINTLEVELUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6466D60)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6467060)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6466C20)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_CLONE_OFFSET UNITYSDK_OFFSET(0x6467640)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6467300)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6466E10)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6467510)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_GET_BLUEPRINTID_OFFSET UNITYSDK_OFFSET(0x6467950)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6466A30)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6466690)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64668A0)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64666D0)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6467520)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6467430)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6467770)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6466500)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6466950)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_SET_BLUEPRINTID_OFFSET UNITYSDK_OFFSET(0x6466C10)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6466B60)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6467180)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6467880)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6467040)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP__CTOR_OFFSET UNITYSDK_OFFSET(0x6467000)
#define HYGPROTOTOOL_BLUEPRINTLEVELUP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6466B50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BlueprintLevelup_TypeDefinitionIndex = 29627;

	class BlueprintLevelup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintLevelup_TypeDefinitionIndex)->GetStaticField(0x14380, 2);
		}
		::System::UInt32 blueprintId_; // 0x20

		::System::Void _ctor(::HYGProtoTool::BlueprintLevelup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BlueprintLevelup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::BlueprintLevelup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BlueprintLevelup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BlueprintId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_SET_BLUEPRINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::BlueprintLevelup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BlueprintLevelup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::BlueprintLevelup* CreateInstance()
		{
			return ((::HYGProtoTool::BlueprintLevelup*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::BlueprintLevelup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::BlueprintLevelup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::BlueprintLevelup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BlueprintLevelup*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::BlueprintLevelup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::BlueprintLevelup*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::BlueprintLevelup* Clone()
		{
			return ((::HYGProtoTool::BlueprintLevelup*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_BlueprintId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BLUEPRINTLEVELUP_GET_BLUEPRINTID_OFFSET))(this);
		}
	};
}
