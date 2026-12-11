#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcClientEntityData; }
namespace System { class String; }

#define PROTO_NPCCLIENTENTITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA24B0)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA2B40)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA2710)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA2F30)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA3060)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA2590)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA2C50)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_GET_CLIENTDATA_OFFSET UNITYSDK_OFFSET(0x7DA2F20)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA28F0)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7DA3010)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA2350)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA2A10)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA24C0)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA2D30)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA2540)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA23C0)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA21E0)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA3020)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_SET_CLIENTDATA_OFFSET UNITYSDK_OFFSET(0x7DA2CF0)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7DA2390)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA2D00)
#define PROTO_NPCCLIENTENTITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA2480)
#define PROTO_NPCCLIENTENTITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA2820)
#define PROTO_NPCCLIENTENTITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA2C60)
#define PROTO_NPCCLIENTENTITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA23A0)

namespace Proto
{
	inline static constexpr unsigned int NpcClientEntityDataNotify_TypeDefinitionIndex = 39188;

	class NpcClientEntityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClientEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x137D0, 2);
		}
		::Proto::NpcClientEntityData* clientData_; // 0x20
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcClientEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcClientEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClientEntityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClientEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcClientEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcClientEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClientEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ClientData(::Proto::NpcClientEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_SET_CLIENTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcClientEntityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcClientEntityData* get_ClientData()
		{
			return ((::Proto::NpcClientEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_GET_CLIENTDATA_OFFSET))(this);
		}

		::Proto::NpcClientEntityDataNotify* Clone()
		{
			return ((::Proto::NpcClientEntityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_GET_GUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcClientEntityDataNotify* CreateInstance()
		{
			return ((::Proto::NpcClientEntityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
