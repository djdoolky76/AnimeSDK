#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class CreatureTankConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATURETANKCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x653B340)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x653C330)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x653BDA0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x653B8F0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653C450)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x653BB20)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x653C7B0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x653BFB0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x653C210)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x653C0E0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x653BFC0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x653B720)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x653BA00)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653B0E0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x653C650)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x653B600)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x653C130)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x653C7C0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x653B1C0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x653C870)
#define HYGPROTOTOOL_CREATURETANKCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x653B530)
#define HYGPROTOTOOL_CREATURETANKCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x653B3F0)
#define HYGPROTOTOOL_CREATURETANKCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x653C120)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreatureTankConfigs_TypeDefinitionIndex = 30144;

	class CreatureTankConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::CreatureTankConfig*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::CreatureTankConfig*>**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfigs_TypeDefinitionIndex)->GetStaticField(0x14D38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfigs_TypeDefinitionIndex)->GetStaticField(0x14D40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CreatureTankConfig*>* dataList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::CreatureTankConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreatureTankConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreatureTankConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::CreatureTankConfigs* Clone()
		{
			return ((::HYGProtoTool::CreatureTankConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreatureTankConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CreatureTankConfig*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CreatureTankConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreatureTankConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::CreatureTankConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::CreatureTankConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::CreatureTankConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::CreatureTankConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreatureTankConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
