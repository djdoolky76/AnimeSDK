#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCC98AB0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCC98DF0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCC980C0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCC98370)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCC99270)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCC98620)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCC97EC0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xCC980B0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0xCC98610)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCC982B0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_GRIDCOUNT_OFFSET UNITYSDK_OFFSET(0xCC98600)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCC988E0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCC99370)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCC97ED0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCC98490)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCC99050)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCC99130)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCC98B60)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCC98200)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_SET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xCC97EA0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0xCC98820)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_SET_GRIDCOUNT_OFFSET UNITYSDK_OFFSET(0xCC980A0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC98830)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCC98930)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC99440)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCC985B0)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCC98910)
#define HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC97EB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagIsUnfilledExtension_TypeDefinitionIndex = 15905;

	class BagIsUnfilledExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BagIsUnfilledExtension_TypeDefinitionIndex)->GetStaticField(0xF2C8, 2);
		}
		::System::UInt32 gridCount_; // 0x20
		::Proto::BackPackType bagType_; // 0x24
		::Proto::PlayerBagManagerType bagManagerType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::BagIsUnfilledExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagIsUnfilledExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void set_BagManagerType(::Proto::PlayerBagManagerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_SET_BAGMANAGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::BagIsUnfilledExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::BagIsUnfilledExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GridCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_SET_GRIDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerBagManagerType get_BagManagerType()
		{
			return ((::Proto::PlayerBagManagerType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_BAGMANAGERTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::BagIsUnfilledExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::BagIsUnfilledExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_GridCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_GRIDCOUNT_OFFSET))(this);
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::BagIsUnfilledExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagIsUnfilledExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::BagIsUnfilledExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::BagIsUnfilledExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::BagIsUnfilledExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::BagIsUnfilledExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::BagIsUnfilledExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagIsUnfilledExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::BagIsUnfilledExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagIsUnfilledExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGISUNFILLEDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
