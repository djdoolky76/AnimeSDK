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

#define PROTO_WORLDINCIDENTPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D313A0)
#define PROTO_WORLDINCIDENTPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D31AD0)
#define PROTO_WORLDINCIDENTPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D31D00)
#define PROTO_WORLDINCIDENTPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7D31890)
#define PROTO_WORLDINCIDENTPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D31A30)
#define PROTO_WORLDINCIDENTPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D31DE0)
#define PROTO_WORLDINCIDENTPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D31D90)
#define PROTO_WORLDINCIDENTPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D31770)
#define PROTO_WORLDINCIDENTPARAM_GET_KEY_OFFSET UNITYSDK_OFFSET(0x7D31EE0)
#define PROTO_WORLDINCIDENTPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D31EF0)
#define PROTO_WORLDINCIDENTPARAM_GET_VALUE01_OFFSET UNITYSDK_OFFSET(0x7D31ED0)
#define PROTO_WORLDINCIDENTPARAM_GET_VALUE02_OFFSET UNITYSDK_OFFSET(0x7D31AC0)
#define PROTO_WORLDINCIDENTPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D31EA0)
#define PROTO_WORLDINCIDENTPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D311E0)
#define PROTO_WORLDINCIDENTPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D31910)
#define PROTO_WORLDINCIDENTPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D31320)
#define PROTO_WORLDINCIDENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D316A0)
#define PROTO_WORLDINCIDENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D313B0)
#define PROTO_WORLDINCIDENTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D31740)
#define PROTO_WORLDINCIDENTPARAM_SET_KEY_OFFSET UNITYSDK_OFFSET(0x7D31310)
#define PROTO_WORLDINCIDENTPARAM_SET_VALUE01_OFFSET UNITYSDK_OFFSET(0x7D31DD0)
#define PROTO_WORLDINCIDENTPARAM_SET_VALUE02_OFFSET UNITYSDK_OFFSET(0x7D31CF0)
#define PROTO_WORLDINCIDENTPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D31DA0)
#define PROTO_WORLDINCIDENTPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D31370)
#define PROTO_WORLDINCIDENTPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D31F20)
#define PROTO_WORLDINCIDENTPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D31680)
#define PROTO_WORLDINCIDENTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7D31630)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentParam_TypeDefinitionIndex = 38899;

	class WorldIncidentParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentParam_TypeDefinitionIndex)->GetStaticField(0x19458, 2);
		}
		::System::UInt64 value02_; // 0x20
		::System::UInt64 value01_; // 0x28
		::System::UInt32 key_; // 0x30

		::System::Void _ctor(::Proto::WorldIncidentParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Key(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentParam*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldIncidentParam* Clone()
		{
			return ((::Proto::WorldIncidentParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_CLONE_OFFSET))(this);
		}

		static ::Proto::WorldIncidentParam* CreateInstance()
		{
			return ((::Proto::WorldIncidentParam*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_Value02()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_GET_VALUE02_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Value02(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_SET_VALUE02_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::WorldIncidentParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Value01(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_SET_VALUE01_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Value01()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_GET_VALUE01_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentParam*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Key()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_GET_KEY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTPARAM_GET_PARSER_OFFSET))();
		}
	};
}
