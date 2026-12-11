#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/MemoryInitConfig_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class MemoryValue; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYINITCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7337DF0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7338810)
#define HYGPROTOTOOL_MEMORYINITCONFIG_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x73385E0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7338950)
#define HYGPROTOTOOL_MEMORYINITCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x73382C0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7338B50)
#define HYGPROTOTOOL_MEMORYINITCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7337A20)
#define HYGPROTOTOOL_MEMORYINITCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7338E80)
#define HYGPROTOTOOL_MEMORYINITCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7338D60)
#define HYGPROTOTOOL_MEMORYINITCONFIG_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7337B60)
#define HYGPROTOTOOL_MEMORYINITCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73384C0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_GET_USEREGISTERTIME_OFFSET UNITYSDK_OFFSET(0x73377E0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x73378A0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7338080)
#define HYGPROTOTOOL_MEMORYINITCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7337EB0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7337900)
#define HYGPROTOTOOL_MEMORYINITCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7338500)
#define HYGPROTOTOOL_MEMORYINITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7337B70)
#define HYGPROTOTOOL_MEMORYINITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7338E90)
#define HYGPROTOTOOL_MEMORYINITCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7338C80)
#define HYGPROTOTOOL_MEMORYINITCONFIG_SET_USEREGISTERTIME_OFFSET UNITYSDK_OFFSET(0x7337DC0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x7337DA0)
#define HYGPROTOTOOL_MEMORYINITCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7339020)
#define HYGPROTOTOOL_MEMORYINITCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7338690)
#define HYGPROTOTOOL_MEMORYINITCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x73390D0)
#define HYGPROTOTOOL_MEMORYINITCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73383D0)
#define HYGPROTOTOOL_MEMORYINITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x73384A0)
#define HYGPROTOTOOL_MEMORYINITCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7337EA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryInitConfig_TypeDefinitionIndex = 27197;

	class MemoryInitConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryInitConfig_TypeDefinitionIndex)->GetStaticField(0x1C410, 2);
		}
		::System::Object* detail_; // 0x20
		::HYGProtoTool::MemoryInitConfig_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryInitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryInitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG__CCTOR_OFFSET))();
		}

		::System::Boolean get_UseRegisterTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_GET_USEREGISTERTIME_OFFSET))(this);
		}

		::HYGProtoTool::MemoryValue* get_Value()
		{
			return ((::HYGProtoTool::MemoryValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_GET_VALUE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryInitConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryInitConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::MemoryInitConfig_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::MemoryInitConfig_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryInitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryInitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Value(::HYGProtoTool::MemoryValue* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseRegisterTime(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_SET_USEREGISTERTIME_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::MemoryInitConfig* Clone()
		{
			return ((::HYGProtoTool::MemoryInitConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryInitConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryInitConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryInitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryInitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::MemoryInitConfig* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryInitConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryInitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryInitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
