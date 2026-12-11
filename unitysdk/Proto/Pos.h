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

#define PROTO_POS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61D8580)
#define PROTO_POS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61D7FA0)
#define PROTO_POS_CLEAR_OFFSET UNITYSDK_OFFSET(0x61D7F00)
#define PROTO_POS_CLONE_OFFSET UNITYSDK_OFFSET(0x61D7CD0)
#define PROTO_POS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61D81F0)
#define PROTO_POS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61D82B0)
#define PROTO_POS_EQUALS_OFFSET UNITYSDK_OFFSET(0x61D82A0)
#define PROTO_POS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61D8130)
#define PROTO_POS_GET_DIR_OFFSET UNITYSDK_OFFSET(0x61D85E0)
#define PROTO_POS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61D8950)
#define PROTO_POS_GET_X_OFFSET UNITYSDK_OFFSET(0x61D8860)
#define PROTO_POS_GET_Y_OFFSET UNITYSDK_OFFSET(0x61D8410)
#define PROTO_POS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61D8590)
#define PROTO_POS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61D8420)
#define PROTO_POS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61D7DC0)
#define PROTO_POS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61D8260)
#define PROTO_POS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61D8370)
#define PROTO_POS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61D85F0)
#define PROTO_POS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61D8980)
#define PROTO_POS_SET_DIR_OFFSET UNITYSDK_OFFSET(0x61D85C0)
#define PROTO_POS_SET_X_OFFSET UNITYSDK_OFFSET(0x61D8940)
#define PROTO_POS_SET_Y_OFFSET UNITYSDK_OFFSET(0x61D85D0)
#define PROTO_POS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61D8870)
#define PROTO_POS_WRITETO_OFFSET UNITYSDK_OFFSET(0x61D8550)
#define PROTO_POS__CCTOR_OFFSET UNITYSDK_OFFSET(0x61D88A0)
#define PROTO_POS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61D7EB0)
#define PROTO_POS__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7CB0)

namespace Proto
{
	inline static constexpr unsigned int Pos_TypeDefinitionIndex = 25941;

	class Pos : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Pos_TypeDefinitionIndex)->GetStaticField(0x11D48, 2);
		}
		::System::UInt32 dir_; // 0x20
		::System::UInt32 y_; // 0x24
		::System::UInt32 x_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Pos* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_POS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POS__CCTOR_OFFSET))();
		}

		::Proto::Pos* Clone()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_POS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::Pos* CreateInstance()
		{
			return ((::Proto::Pos*(*)())((::PBYTE)hIl2Cpp + PROTO_POS_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::Pos* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_POS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::Pos*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*&))((::PBYTE)hIl2Cpp + PROTO_POS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::Pos*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Pos*&))((::PBYTE)hIl2Cpp + PROTO_POS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_POS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Y()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_GET_Y_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_POS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::Pos* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_POS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Dir(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_POS_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Y(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_POS_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Dir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_GET_DIR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_POS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_GET_X_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Pos* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_POS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_POS_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_POS_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
