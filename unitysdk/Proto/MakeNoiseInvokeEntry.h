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

#define PROTO_MAKENOISEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F887E0)
#define PROTO_MAKENOISEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F89370)
#define PROTO_MAKENOISEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F88D00)
#define PROTO_MAKENOISEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F889D0)
#define PROTO_MAKENOISEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F888B0)
#define PROTO_MAKENOISEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F88C10)
#define PROTO_MAKENOISEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F88F10)
#define PROTO_MAKENOISEINVOKEENTRY_GET_DECIBEL_OFFSET UNITYSDK_OFFSET(0x7F893B0)
#define PROTO_MAKENOISEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F88DF0)
#define PROTO_MAKENOISEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F89580)
#define PROTO_MAKENOISEINVOKEENTRY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x7F88D90)
#define PROTO_MAKENOISEINVOKEENTRY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x7F88CE0)
#define PROTO_MAKENOISEINVOKEENTRY_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x7F89570)
#define PROTO_MAKENOISEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F89440)
#define PROTO_MAKENOISEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F893C0)
#define PROTO_MAKENOISEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F88A80)
#define PROTO_MAKENOISEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F88960)
#define PROTO_MAKENOISEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F887F0)
#define PROTO_MAKENOISEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F88F20)
#define PROTO_MAKENOISEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F88DB0)
#define PROTO_MAKENOISEINVOKEENTRY_SET_DECIBEL_OFFSET UNITYSDK_OFFSET(0x7F89360)
#define PROTO_MAKENOISEINVOKEENTRY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x7F895C0)
#define PROTO_MAKENOISEINVOKEENTRY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x7F88CF0)
#define PROTO_MAKENOISEINVOKEENTRY_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x7F88DA0)
#define PROTO_MAKENOISEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F89410)
#define PROTO_MAKENOISEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F887B0)
#define PROTO_MAKENOISEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F895D0)
#define PROTO_MAKENOISEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F889B0)
#define PROTO_MAKENOISEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F88BA0)

namespace Proto
{
	inline static constexpr unsigned int MakeNoiseInvokeEntry_TypeDefinitionIndex = 40018;

	class MakeNoiseInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MakeNoiseInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12158, 2);
		}
		::System::Single posX_; // 0x20
		::System::Single decibel_; // 0x24
		::System::Single posY_; // 0x28
		::System::Single posZ_; // 0x2C

		::System::Void _ctor(::Proto::MakeNoiseInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeNoiseInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MakeNoiseInvokeEntry* CreateInstance()
		{
			return ((::Proto::MakeNoiseInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::MakeNoiseInvokeEntry* Clone()
		{
			return ((::Proto::MakeNoiseInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MakeNoiseInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeNoiseInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Single get_PosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_GET_POSY_OFFSET))(this);
		}

		::System::Void set_PosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_GET_POSX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MakeNoiseInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeNoiseInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MakeNoiseInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MakeNoiseInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Decibel(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_SET_DECIBEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_Decibel()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_GET_DECIBEL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MakeNoiseInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeNoiseInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_GET_POSZ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MakeNoiseInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MakeNoiseInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_MAKENOISEINVOKEENTRY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
