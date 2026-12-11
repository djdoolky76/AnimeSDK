#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/MemoryValuePrimivie_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC4A40)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC4BA0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7FC44E0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC5550)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CLONE_OFFSET UNITYSDK_OFFSET(0x7FC52B0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC4590)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC42E0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC47C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC4FA0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7FC5AF0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_F32_OFFSET UNITYSDK_OFFSET(0x7FC51C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_I64_OFFSET UNITYSDK_OFFSET(0x7FC47D0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC53C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_U64_OFFSET UNITYSDK_OFFSET(0x7FC4E00)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FC5770)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC5400)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FC41C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC46C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC5940)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC5B00)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC4EC0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_SET_F32_OFFSET UNITYSDK_OFFSET(0x7FC5280)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_SET_I64_OFFSET UNITYSDK_OFFSET(0x7FC5190)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_SET_U64_OFFSET UNITYSDK_OFFSET(0x7FC4890)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC4AF0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FC48C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC5690)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FC47A0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC50C0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC5760)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryValuePrimivie_TypeDefinitionIndex = 40176;

	class MemoryValuePrimivie : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryValuePrimivie_TypeDefinitionIndex)->GetStaticField(0x1C438, 2);
		}
		::System::Object* detail_; // 0x20
		::HYGProtoTool::MemoryValuePrimivie_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::HYGProtoTool::MemoryValuePrimivie* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValuePrimivie*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryValuePrimivie*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValuePrimivie*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CLEARDETAIL_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryValuePrimivie* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryValuePrimivie*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryValuePrimivie* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryValuePrimivie*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_I64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_I64_OFFSET))(this);
		}

		::System::Void set_U64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_SET_U64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::MemoryValuePrimivie* Clone()
		{
			return ((::HYGProtoTool::MemoryValuePrimivie*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryValuePrimivie* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValuePrimivie*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Single get_F32()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_F32_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryValuePrimivie*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryValuePrimivie*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_I64(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_SET_I64_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_U64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_U64_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_F32(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_SET_F32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryValuePrimivie* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValuePrimivie*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::MemoryValuePrimivie_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::MemoryValuePrimivie_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
