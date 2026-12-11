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

#define PROTO_ACHIEVE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64C5280)
#define PROTO_ACHIEVE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64C4EA0)
#define PROTO_ACHIEVE_CLEAR_OFFSET UNITYSDK_OFFSET(0x64C5100)
#define PROTO_ACHIEVE_CLONE_OFFSET UNITYSDK_OFFSET(0x64C5290)
#define PROTO_ACHIEVE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C5450)
#define PROTO_ACHIEVE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64C5040)
#define PROTO_ACHIEVE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C5B20)
#define PROTO_ACHIEVE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C5640)
#define PROTO_ACHIEVE_GET_DYNNUB_OFFSET UNITYSDK_OFFSET(0x64C4CE0)
#define PROTO_ACHIEVE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x64C5B10)
#define PROTO_ACHIEVE_GET_ID_OFFSET UNITYSDK_OFFSET(0x64C5AF0)
#define PROTO_ACHIEVE_GET_ISFINSH_OFFSET UNITYSDK_OFFSET(0x64C51A0)
#define PROTO_ACHIEVE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64C5B40)
#define PROTO_ACHIEVE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64C5AC0)
#define PROTO_ACHIEVE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C4CF0)
#define PROTO_ACHIEVE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64C5330)
#define PROTO_ACHIEVE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C5500)
#define PROTO_ACHIEVE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C5550)
#define PROTO_ACHIEVE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64C57A0)
#define PROTO_ACHIEVE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C5600)
#define PROTO_ACHIEVE_SET_DYNNUB_OFFSET UNITYSDK_OFFSET(0x64C5B00)
#define PROTO_ACHIEVE_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x64C5790)
#define PROTO_ACHIEVE_SET_ID_OFFSET UNITYSDK_OFFSET(0x64C5B30)
#define PROTO_ACHIEVE_SET_ISFINSH_OFFSET UNITYSDK_OFFSET(0x64C5B80)
#define PROTO_ACHIEVE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64C5A90)
#define PROTO_ACHIEVE_WRITETO_OFFSET UNITYSDK_OFFSET(0x64C5760)
#define PROTO_ACHIEVE__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C51B0)
#define PROTO_ACHIEVE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64C4E80)
#define PROTO_ACHIEVE__CTOR_OFFSET UNITYSDK_OFFSET(0x64C4E20)

namespace Proto
{
	inline static constexpr unsigned int Achieve_TypeDefinitionIndex = 29830;

	class Achieve : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Achieve_TypeDefinitionIndex)->GetStaticField(0x14C68, 2);
		}
		::System::UInt32 groupID_; // 0x20
		::System::Boolean isFinsh_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 dynNub_; // 0x28
		::System::UInt32 iD_; // 0x2C

		::System::Void _ctor(::Proto::Achieve* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achieve*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVE__CCTOR_OFFSET))();
		}

		::System::UInt32 get_DynNub()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_GET_DYNNUB_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Achieve* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achieve*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFinsh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_GET_ISFINSH_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Achieve* Clone()
		{
			return ((::Proto::Achieve*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_CLONE_OFFSET))(this);
		}

		static ::Proto::Achieve* CreateInstance()
		{
			return ((::Proto::Achieve*(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GroupID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::Achieve*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achieve*&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::Achieve* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achieve*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_GET_ID_OFFSET))(this);
		}

		::System::Void set_DynNub(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_SET_DYNNUB_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_GET_GROUPID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::Achieve* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Achieve*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsFinsh(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_SET_ISFINSH_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::Achieve*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Achieve*&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
