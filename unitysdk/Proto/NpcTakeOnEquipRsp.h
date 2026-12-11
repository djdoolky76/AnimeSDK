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

#define PROTO_NPCTAKEONEQUIPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x808C960)
#define PROTO_NPCTAKEONEQUIPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x808CF50)
#define PROTO_NPCTAKEONEQUIPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x808D110)
#define PROTO_NPCTAKEONEQUIPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x808CFE0)
#define PROTO_NPCTAKEONEQUIPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x808D1A0)
#define PROTO_NPCTAKEONEQUIPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x808CA70)
#define PROTO_NPCTAKEONEQUIPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x808CC40)
#define PROTO_NPCTAKEONEQUIPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x808CCB0)
#define PROTO_NPCTAKEONEQUIPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x808D3C0)
#define PROTO_NPCTAKEONEQUIPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x808D2A0)
#define PROTO_NPCTAKEONEQUIPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x808D100)
#define PROTO_NPCTAKEONEQUIPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x808CB10)
#define PROTO_NPCTAKEONEQUIPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x808C970)
#define PROTO_NPCTAKEONEQUIPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x808D250)
#define PROTO_NPCTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x808CC50)
#define PROTO_NPCTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x808CE00)
#define PROTO_NPCTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x808D380)
#define PROTO_NPCTAKEONEQUIPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x808CFD0)
#define PROTO_NPCTAKEONEQUIPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x808CDD0)
#define PROTO_NPCTAKEONEQUIPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x808C930)
#define PROTO_NPCTAKEONEQUIPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x808D2B0)
#define PROTO_NPCTAKEONEQUIPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x808C910)
#define PROTO_NPCTAKEONEQUIPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x808C8D0)

namespace Proto
{
	inline static constexpr unsigned int NpcTakeOnEquipRsp_TypeDefinitionIndex = 40606;

	class NpcTakeOnEquipRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTakeOnEquipRsp_TypeDefinitionIndex)->GetStaticField(0x13D30, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::NpcTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcTakeOnEquipRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTakeOnEquipRsp* Clone()
		{
			return ((::Proto::NpcTakeOnEquipRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcTakeOnEquipRsp* CreateInstance()
		{
			return ((::Proto::NpcTakeOnEquipRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTakeOnEquipRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTakeOnEquipRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcTakeOnEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
