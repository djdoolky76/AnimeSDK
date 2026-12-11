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

#define PROTO_STATEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x727CBB0)
#define PROTO_STATEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x727CE80)
#define PROTO_STATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x727C770)
#define PROTO_STATEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x727C580)
#define PROTO_STATEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x727CA60)
#define PROTO_STATEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x727CC00)
#define PROTO_STATEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x727CBC0)
#define PROTO_STATEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x727C460)
#define PROTO_STATEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x727CFE0)
#define PROTO_STATEDATA_GET_TIMES_OFFSET UNITYSDK_OFFSET(0x727C980)
#define PROTO_STATEDATA_GET_VAULE_OFFSET UNITYSDK_OFFSET(0x727CBA0)
#define PROTO_STATEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x727CB80)
#define PROTO_STATEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x727C850)
#define PROTO_STATEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x727C610)
#define PROTO_STATEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x727CB10)
#define PROTO_STATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x727C3A0)
#define PROTO_STATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x727CCB0)
#define PROTO_STATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x727C420)
#define PROTO_STATEDATA_SET_TIMES_OFFSET UNITYSDK_OFFSET(0x727C840)
#define PROTO_STATEDATA_SET_VAULE_OFFSET UNITYSDK_OFFSET(0x727CE70)
#define PROTO_STATEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x727C810)
#define PROTO_STATEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x727CBD0)
#define PROTO_STATEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x727C990)
#define PROTO_STATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x727C720)
#define PROTO_STATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x727CB60)

namespace Proto
{
	inline static constexpr unsigned int StateData_TypeDefinitionIndex = 36788;

	class StateData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StateData_TypeDefinitionIndex)->GetStaticField(0x1D4F8, 2);
		}
		::System::Int32 vaule_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 times_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StateData*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STATEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StateData* Clone()
		{
			return ((::Proto::StateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Times(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_SET_TIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Times()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_GET_TIMES_OFFSET))(this);
		}

		static ::Proto::StateData* CreateInstance()
		{
			return ((::Proto::StateData*(*)())((::PBYTE)hIl2Cpp + PROTO_STATEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StateData*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Vaule()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_GET_VAULE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StateData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StateData*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StateData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StateData*&))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::StateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StateData*))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Vaule(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_SET_VAULE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StateData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StateData*&))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STATEDATA_GET_PARSER_OFFSET))();
		}
	};
}
