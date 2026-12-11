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
namespace HYGProtoTool { class EntityConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8113310)
#define HYGPROTOTOOL_ENTITYCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8112E30)
#define HYGPROTOTOOL_ENTITYCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x81124B0)
#define HYGPROTOTOOL_ENTITYCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x8113510)
#define HYGPROTOTOOL_ENTITYCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81126C0)
#define HYGPROTOTOOL_ENTITYCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8112BA0)
#define HYGPROTOTOOL_ENTITYCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x8113F10)
#define HYGPROTOTOOL_ENTITYCONFIGS_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x8112A70)
#define HYGPROTOTOOL_ENTITYCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8113700)
#define HYGPROTOTOOL_ENTITYCONFIGS_GET_FILEVERSION_OFFSET UNITYSDK_OFFSET(0x8113500)
#define HYGPROTOTOOL_ENTITYCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8113DA0)
#define HYGPROTOTOOL_ENTITYCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8113DF0)
#define HYGPROTOTOOL_ENTITYCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8113BD0)
#define HYGPROTOTOOL_ENTITYCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8112A80)
#define HYGPROTOTOOL_ENTITYCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81128C0)
#define HYGPROTOTOOL_ENTITYCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8113A50)
#define HYGPROTOTOOL_ENTITYCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8113110)
#define HYGPROTOTOOL_ENTITYCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8113620)
#define HYGPROTOTOOL_ENTITYCONFIGS_SET_FILEVERSION_OFFSET UNITYSDK_OFFSET(0x81133C0)
#define HYGPROTOTOOL_ENTITYCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8113820)
#define HYGPROTOTOOL_ENTITYCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x81138D0)
#define HYGPROTOTOOL_ENTITYCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x81133D0)
#define HYGPROTOTOOL_ENTITYCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81129A0)
#define HYGPROTOTOOL_ENTITYCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8112FD0)
#define HYGPROTOTOOL_ENTITYCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8113DE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityConfigs_TypeDefinitionIndex = 27705;

	class EntityConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::EntityConfig*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::EntityConfig*>**)Il2CppClass::FromTypeDefinitionIndex(EntityConfigs_TypeDefinitionIndex)->GetStaticField(0x19B98, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityConfigs_TypeDefinitionIndex)->GetStaticField(0x19BA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::EntityConfig*>* dataList_; // 0x20
		::System::UInt32 fileVersion_; // 0x28

		::System::Void _ctor(::HYGProtoTool::EntityConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::EntityConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::EntityConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::EntityConfig*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::EntityConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_GET_DATALIST_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::EntityConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FileVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_SET_FILEVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FileVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_GET_FILEVERSION_OFFSET))(this);
		}

		::HYGProtoTool::EntityConfigs* Clone()
		{
			return ((::HYGProtoTool::EntityConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::EntityConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::EntityConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
