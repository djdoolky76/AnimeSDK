#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CircleArea; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA84DE70)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA84E630)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA84E910)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA84E0D0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA84EDC0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA84E7C0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA84DFE0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA84DF20)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0xA84EDB0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA84E0A0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_REGION_OFFSET UNITYSDK_OFFSET(0xA84DE50)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA84EBE0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA84E4E0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA84E260)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA84EB00)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA84F310)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA84F0F0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA84EEC0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0xA84E790)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_SET_REGION_OFFSET UNITYSDK_OFFSET(0xA84DE60)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA84DFF0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA84EF70)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA84E440)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA84E7A0)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA84E380)
#define HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA84F300)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int HabitatSiteExistExtension_TypeDefinitionIndex = 3259;

	class HabitatSiteExistExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HabitatSiteExistExtension_TypeDefinitionIndex)->GetStaticField(0xA978, 2);
		}
		::Proto::CircleArea* region_; // 0x20
		::System::UInt32 habitatId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::HabitatSiteExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatSiteExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::Proto::CircleArea* get_Region()
		{
			return ((::Proto::CircleArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_REGION_OFFSET))(this);
		}

		::System::Void set_Region(::Proto::CircleArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CircleArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::HabitatSiteExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::HabitatSiteExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::Condition::HabitatSiteExistExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::HabitatSiteExistExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::HabitatSiteExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatSiteExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::HabitatSiteExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatSiteExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::HabitatSiteExistExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::HabitatSiteExistExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_GET_HABITATID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::HabitatSiteExistExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::HabitatSiteExistExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::HabitatSiteExistExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::HabitatSiteExistExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATSITEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
