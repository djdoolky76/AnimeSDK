#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class String; }

#define PROTO_DROPSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAF910)
#define PROTO_DROPSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BAE820)
#define PROTO_DROPSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BAEA00)
#define PROTO_DROPSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x6BAF2A0)
#define PROTO_DROPSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAF170)
#define PROTO_DROPSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BAEFF0)
#define PROTO_DROPSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BAF440)
#define PROTO_DROPSOURCE_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BAF900)
#define PROTO_DROPSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAF050)
#define PROTO_DROPSOURCE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6BAF430)
#define PROTO_DROPSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BAECF0)
#define PROTO_DROPSOURCE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6BAE6E0)
#define PROTO_DROPSOURCE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x6BAF450)
#define PROTO_DROPSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BAF680)
#define PROTO_DROPSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAEBC0)
#define PROTO_DROPSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BAF370)
#define PROTO_DROPSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAE6F0)
#define PROTO_DROPSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAF460)
#define PROTO_DROPSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAED30)
#define PROTO_DROPSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAF920)
#define PROTO_DROPSOURCE_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BAEBB0)
#define PROTO_DROPSOURCE_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6BAF290)
#define PROTO_DROPSOURCE_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6BAE810)
#define PROTO_DROPSOURCE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x6BAF8F0)
#define PROTO_DROPSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BAE9D0)
#define PROTO_DROPSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BAF960)
#define PROTO_DROPSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BAE740)
#define PROTO_DROPSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BAF220)
#define PROTO_DROPSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x6BAE6C0)

namespace Proto
{
	inline static constexpr unsigned int DropSource_TypeDefinitionIndex = 33529;

	class DropSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DropSource_TypeDefinitionIndex)->GetStaticField(0x19B08, 2);
		}
		::Proto::Vector* rotation_; // 0x20
		::Proto::Vector* position_; // 0x28
		::System::UInt64 guid_; // 0x30
		::System::UInt32 configId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DropSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropSource*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_GET_POSITION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DropSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DropSource*&))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DropSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropSource*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::DropSource* CreateInstance()
		{
			return ((::Proto::DropSource*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DropSource* Clone()
		{
			return ((::Proto::DropSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_GET_GUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DropSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DropSource*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Vector* get_Rotation()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_GET_ROTATION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DropSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropSource*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Rotation(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DropSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropSource*&))((::PBYTE)hIl2Cpp + PROTO_DROPSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
