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

#define PROTO_NPCSHARESTATEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD3D90)
#define PROTO_NPCSHARESTATEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DD4360)
#define PROTO_NPCSHARESTATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DD3CD0)
#define PROTO_NPCSHARESTATEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DD3F90)
#define PROTO_NPCSHARESTATEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD4530)
#define PROTO_NPCSHARESTATEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DD3C20)
#define PROTO_NPCSHARESTATEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DD4460)
#define PROTO_NPCSHARESTATEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD3DA0)
#define PROTO_NPCSHARESTATEDATA_GET_INITSTATE_OFFSET UNITYSDK_OFFSET(0x6DD42E0)
#define PROTO_NPCSHARESTATEDATA_GET_LOCKSTATE_OFFSET UNITYSDK_OFFSET(0x6DD4790)
#define PROTO_NPCSHARESTATEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DD4330)
#define PROTO_NPCSHARESTATEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DD42F0)
#define PROTO_NPCSHARESTATEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD41B0)
#define PROTO_NPCSHARESTATEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DD4070)
#define PROTO_NPCSHARESTATEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD45A0)
#define PROTO_NPCSHARESTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD44A0)
#define PROTO_NPCSHARESTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD45E0)
#define PROTO_NPCSHARESTATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD3F60)
#define PROTO_NPCSHARESTATEDATA_SET_INITSTATE_OFFSET UNITYSDK_OFFSET(0x6DD4520)
#define PROTO_NPCSHARESTATEDATA_SET_LOCKSTATE_OFFSET UNITYSDK_OFFSET(0x6DD3C10)
#define PROTO_NPCSHARESTATEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DD4470)
#define PROTO_NPCSHARESTATEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DD3D60)
#define PROTO_NPCSHARESTATEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD3EC0)
#define PROTO_NPCSHARESTATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DD4310)
#define PROTO_NPCSHARESTATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD4160)

namespace Proto
{
	inline static constexpr unsigned int NpcShareStateData_TypeDefinitionIndex = 27040;

	class NpcShareStateData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShareStateData_TypeDefinitionIndex)->GetStaticField(0x13BA0, 2);
		}
		::System::UInt32 lockState_; // 0x20
		::System::UInt32 initState_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcShareStateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_LockState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_SET_LOCKSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShareStateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcShareStateData* Clone()
		{
			return ((::Proto::NpcShareStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_InitState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_GET_INITSTATE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcShareStateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcShareStateData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_InitState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_SET_INITSTATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcShareStateData* CreateInstance()
		{
			return ((::Proto::NpcShareStateData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShareStateData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShareStateData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcShareStateData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_LockState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_GET_LOCKSTATE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHARESTATEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
