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

#define PROTO_EQUIPTOOLINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x728B720)
#define PROTO_EQUIPTOOLINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x728BF90)
#define PROTO_EQUIPTOOLINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x728BE20)
#define PROTO_EQUIPTOOLINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x728B9D0)
#define PROTO_EQUIPTOOLINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x728BED0)
#define PROTO_EQUIPTOOLINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x728BD70)
#define PROTO_EQUIPTOOLINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x728B760)
#define PROTO_EQUIPTOOLINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x728B820)
#define PROTO_EQUIPTOOLINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x728B770)
#define PROTO_EQUIPTOOLINVOKEENTRY_GET_TOOLCONFIGID_OFFSET UNITYSDK_OFFSET(0x728B9C0)
#define PROTO_EQUIPTOOLINVOKEENTRY_GET_TOOLMAKEGUID_OFFSET UNITYSDK_OFFSET(0x728C1B0)
#define PROTO_EQUIPTOOLINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x728BB70)
#define PROTO_EQUIPTOOLINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x728B9A0)
#define PROTO_EQUIPTOOLINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x728BA60)
#define PROTO_EQUIPTOOLINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x728BD20)
#define PROTO_EQUIPTOOLINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x728BCA0)
#define PROTO_EQUIPTOOLINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x728C1C0)
#define PROTO_EQUIPTOOLINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x728B7E0)
#define PROTO_EQUIPTOOLINVOKEENTRY_SET_TOOLCONFIGID_OFFSET UNITYSDK_OFFSET(0x728BEC0)
#define PROTO_EQUIPTOOLINVOKEENTRY_SET_TOOLMAKEGUID_OFFSET UNITYSDK_OFFSET(0x728BF80)
#define PROTO_EQUIPTOOLINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x728B7B0)
#define PROTO_EQUIPTOOLINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x728B730)
#define PROTO_EQUIPTOOLINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x728C0E0)
#define PROTO_EQUIPTOOLINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x728B980)
#define PROTO_EQUIPTOOLINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x728B930)

namespace Proto
{
	inline static constexpr unsigned int EquipToolInvokeEntry_TypeDefinitionIndex = 36822;

	class EquipToolInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EquipToolInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12050, 2);
		}
		::System::UInt32 toolConfigID_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 toolMakeGUID_; // 0x28

		::System::Void _ctor(::Proto::EquipToolInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipToolInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EquipToolInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EquipToolInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EquipToolInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipToolInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ToolConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_GET_TOOLCONFIGID_OFFSET))(this);
		}

		::Proto::EquipToolInvokeEntry* Clone()
		{
			return ((::Proto::EquipToolInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EquipToolInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EquipToolInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::EquipToolInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipToolInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ToolConfigID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_SET_TOOLCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::EquipToolInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipToolInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::EquipToolInvokeEntry* CreateInstance()
		{
			return ((::Proto::EquipToolInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ToolMakeGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_SET_TOOLMAKEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_ToolMakeGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_GET_TOOLMAKEGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EQUIPTOOLINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
