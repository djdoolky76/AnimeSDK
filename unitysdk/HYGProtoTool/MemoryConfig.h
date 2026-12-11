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
namespace HYGProtoTool { class MemoryConfigInfo; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x633E360)
#define HYGPROTOTOOL_MEMORYCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x633F250)
#define HYGPROTOTOOL_MEMORYCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x633E690)
#define HYGPROTOTOOL_MEMORYCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x633F6A0)
#define HYGPROTOTOOL_MEMORYCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633F370)
#define HYGPROTOTOOL_MEMORYCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x633E410)
#define HYGPROTOTOOL_MEMORYCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x633F070)
#define HYGPROTOTOOL_MEMORYCONFIG_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0x633EB20)
#define HYGPROTOTOOL_MEMORYCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x633ECC0)
#define HYGPROTOTOOL_MEMORYCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x633F030)
#define HYGPROTOTOOL_MEMORYCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x633F080)
#define HYGPROTOTOOL_MEMORYCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x633EDE0)
#define HYGPROTOTOOL_MEMORYCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x633F580)
#define HYGPROTOTOOL_MEMORYCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633E100)
#define HYGPROTOTOOL_MEMORYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x633E9C0)
#define HYGPROTOTOOL_MEMORYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x633E8A0)
#define HYGPROTOTOOL_MEMORYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x633EBE0)
#define HYGPROTOTOOL_MEMORYCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x633EB30)
#define HYGPROTOTOOL_MEMORYCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x633E1E0)
#define HYGPROTOTOOL_MEMORYCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x633EF00)
#define HYGPROTOTOOL_MEMORYCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x633E030)
#define HYGPROTOTOOL_MEMORYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x633DEF0)
#define HYGPROTOTOOL_MEMORYCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x633F570)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryConfig_TypeDefinitionIndex = 29057;

	class MemoryConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::MemoryConfigInfo*>** StaticGet__repeated_configList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::MemoryConfigInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryConfig_TypeDefinitionIndex)->GetStaticField(0x12488, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryConfig_TypeDefinitionIndex)->GetStaticField(0x12490, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::MemoryConfigInfo*>* configList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::MemoryConfigInfo*>* get_ConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::MemoryConfigInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_GET_CONFIGLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryConfig* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::MemoryConfig* Clone()
		{
			return ((::HYGProtoTool::MemoryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIG_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
