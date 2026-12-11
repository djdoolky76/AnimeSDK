#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Variant; }
namespace System { class String; }

#define HYGPROTOTOOL_SETMEMORYVALUE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x657F430)
#define HYGPROTOTOOL_SETMEMORYVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6580310)
#define HYGPROTOTOOL_SETMEMORYVALUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x657F270)
#define HYGPROTOTOOL_SETMEMORYVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x657F600)
#define HYGPROTOTOOL_SETMEMORYVALUE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65800E0)
#define HYGPROTOTOOL_SETMEMORYVALUE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x657F170)
#define HYGPROTOTOOL_SETMEMORYVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65802F0)
#define HYGPROTOTOOL_SETMEMORYVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x657F4E0)
#define HYGPROTOTOOL_SETMEMORYVALUE_GET_ENTITYCONFID_OFFSET UNITYSDK_OFFSET(0x6580300)
#define HYGPROTOTOOL_SETMEMORYVALUE_GET_MEMORYKEY_OFFSET UNITYSDK_OFFSET(0x65800D0)
#define HYGPROTOTOOL_SETMEMORYVALUE_GET_MEMORYTYPE_OFFSET UNITYSDK_OFFSET(0x6580690)
#define HYGPROTOTOOL_SETMEMORYVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x657FCE0)
#define HYGPROTOTOOL_SETMEMORYVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x657F120)
#define HYGPROTOTOOL_SETMEMORYVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65808D0)
#define HYGPROTOTOOL_SETMEMORYVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x657FA60)
#define HYGPROTOTOOL_SETMEMORYVALUE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x657F760)
#define HYGPROTOTOOL_SETMEMORYVALUE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x657F040)
#define HYGPROTOTOOL_SETMEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65806A0)
#define HYGPROTOTOOL_SETMEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x657FD20)
#define HYGPROTOTOOL_SETMEMORYVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6580210)
#define HYGPROTOTOOL_SETMEMORYVALUE_SET_ENTITYCONFID_OFFSET UNITYSDK_OFFSET(0x65808C0)
#define HYGPROTOTOOL_SETMEMORYVALUE_SET_MEMORYKEY_OFFSET UNITYSDK_OFFSET(0x65805A0)
#define HYGPROTOTOOL_SETMEMORYVALUE_SET_MEMORYTYPE_OFFSET UNITYSDK_OFFSET(0x657F130)
#define HYGPROTOTOOL_SETMEMORYVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x657F160)
#define HYGPROTOTOOL_SETMEMORYVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x657FC30)
#define HYGPROTOTOOL_SETMEMORYVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x657F8E0)
#define HYGPROTOTOOL_SETMEMORYVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x65805B0)
#define HYGPROTOTOOL_SETMEMORYVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x657F880)
#define HYGPROTOTOOL_SETMEMORYVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x657F140)
#define HYGPROTOTOOL_SETMEMORYVALUE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6580680)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetMemoryValue_TypeDefinitionIndex = 30317;

	class SetMemoryValue : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetMemoryValue_TypeDefinitionIndex)->GetStaticField(0x15360, 2);
		}
		::Proto::Variant* value_; // 0x20
		::System::UInt32 entityConfId_; // 0x28
		::System::UInt32 memoryType_; // 0x2C
		::System::UInt64 memoryKey_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SetMemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetMemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetMemoryValue*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetMemoryValue*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Variant* get_Value()
		{
			return ((::Proto::Variant*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_MemoryType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_SET_MEMORYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Value(::Proto::Variant* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Variant*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetMemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetMemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::SetMemoryValue* Clone()
		{
			return ((::HYGProtoTool::SetMemoryValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_MemoryKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_GET_MEMORYKEY_OFFSET))(this);
		}

		static ::HYGProtoTool::SetMemoryValue* CreateInstance()
		{
			return ((::HYGProtoTool::SetMemoryValue*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SetMemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetMemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_EntityConfId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_GET_ENTITYCONFID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_MemoryKey(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_SET_MEMORYKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MemoryType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_GET_MEMORYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EntityConfId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_SET_ENTITYCONFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetMemoryValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetMemoryValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::SetMemoryValue*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetMemoryValue*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETMEMORYVALUE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
