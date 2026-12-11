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

#define HYGPROTOTOOL_MEMORYSPECIALFLAG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E92D80)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E930E0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E92FA0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_CLONE_OFFSET UNITYSDK_OFFSET(0x7E93880)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E93B60)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E932D0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E93CD0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E934D0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_ISBYSERVER_OFFSET UNITYSDK_OFFSET(0x7E939C0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_ISNEEDBROADCAST_OFFSET UNITYSDK_OFFSET(0x7E92F80)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_ISTIMESENSITIVE_OFFSET UNITYSDK_OFFSET(0x7E92F70)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E93C90)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E935F0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E92BB0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E931B0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E937A0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E92760)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E928B0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E936C0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_SET_ISBYSERVER_OFFSET UNITYSDK_OFFSET(0x7E92F90)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_SET_ISNEEDBROADCAST_OFFSET UNITYSDK_OFFSET(0x7E931A0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_SET_ISTIMESENSITIVE_OFFSET UNITYSDK_OFFSET(0x7E93B50)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E92B00)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E939D0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E92EA0)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E92E80)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG__CTOR_OFFSET UNITYSDK_OFFSET(0x7E92E30)
#define HYGPROTOTOOL_MEMORYSPECIALFLAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E93CE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemorySpecialFlag_TypeDefinitionIndex = 27553;

	class MemorySpecialFlag : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemorySpecialFlag_TypeDefinitionIndex)->GetStaticField(0x1C418, 2);
		}
		::System::Boolean isByServer_; // 0x20
		::System::Boolean isTimeSensitive_; // 0x21
		::System::Boolean isNeedBroadcast_; // 0x22

		::System::Void _ctor(::HYGProtoTool::MemorySpecialFlag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemorySpecialFlag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsTimeSensitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_ISTIMESENSITIVE_OFFSET))(this);
		}

		::System::Boolean get_IsNeedBroadcast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_ISNEEDBROADCAST_OFFSET))(this);
		}

		::System::Void set_IsByServer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_SET_ISBYSERVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsNeedBroadcast(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_SET_ISNEEDBROADCAST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::MemorySpecialFlag*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemorySpecialFlag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemorySpecialFlag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemorySpecialFlag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemorySpecialFlag*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemorySpecialFlag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::MemorySpecialFlag* Clone()
		{
			return ((::HYGProtoTool::MemorySpecialFlag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsByServer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_ISBYSERVER_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsTimeSensitive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_SET_ISTIMESENSITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemorySpecialFlag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemorySpecialFlag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::MemorySpecialFlag* CreateInstance()
		{
			return ((::HYGProtoTool::MemorySpecialFlag*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::MemorySpecialFlag* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemorySpecialFlag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYSPECIALFLAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
