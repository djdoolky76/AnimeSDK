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

#define PROTO_SETSHRUBSTATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71026A0)
#define PROTO_SETSHRUBSTATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7102220)
#define PROTO_SETSHRUBSTATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7101E80)
#define PROTO_SETSHRUBSTATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7101C60)
#define PROTO_SETSHRUBSTATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7101FE0)
#define PROTO_SETSHRUBSTATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71025B0)
#define PROTO_SETSHRUBSTATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71026B0)
#define PROTO_SETSHRUBSTATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7102100)
#define PROTO_SETSHRUBSTATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7102700)
#define PROTO_SETSHRUBSTATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7102BB0)
#define PROTO_SETSHRUBSTATERSP_GET_SHRUBGUID_OFFSET UNITYSDK_OFFSET(0x7102780)
#define PROTO_SETSHRUBSTATERSP_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7102BA0)
#define PROTO_SETSHRUBSTATERSP_GET_TOSHRUBGUID_OFFSET UNITYSDK_OFFSET(0x7102B90)
#define PROTO_SETSHRUBSTATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7102BC0)
#define PROTO_SETSHRUBSTATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7102740)
#define PROTO_SETSHRUBSTATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7101D00)
#define PROTO_SETSHRUBSTATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7102090)
#define PROTO_SETSHRUBSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7101F30)
#define PROTO_SETSHRUBSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71027F0)
#define PROTO_SETSHRUBSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71026C0)
#define PROTO_SETSHRUBSTATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7101F20)
#define PROTO_SETSHRUBSTATERSP_SET_SHRUBGUID_OFFSET UNITYSDK_OFFSET(0x71027E0)
#define PROTO_SETSHRUBSTATERSP_SET_STATE_OFFSET UNITYSDK_OFFSET(0x71027D0)
#define PROTO_SETSHRUBSTATERSP_SET_TOSHRUBGUID_OFFSET UNITYSDK_OFFSET(0x71027C0)
#define PROTO_SETSHRUBSTATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7102790)
#define PROTO_SETSHRUBSTATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7102670)
#define PROTO_SETSHRUBSTATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71024E0)
#define PROTO_SETSHRUBSTATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7101E20)
#define PROTO_SETSHRUBSTATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71020E0)

namespace Proto
{
	inline static constexpr unsigned int SetShrubStateRsp_TypeDefinitionIndex = 35901;

	class SetShrubStateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetShrubStateRsp_TypeDefinitionIndex)->GetStaticField(0x1C8A8, 2);
		}
		::System::UInt64 toShrubGUID_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Int32 state_; // 0x2C
		::System::UInt64 shrubGUID_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetShrubStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetShrubStateRsp* Clone()
		{
			return ((::Proto::SetShrubStateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SetShrubStateRsp* CreateInstance()
		{
			return ((::Proto::SetShrubStateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetShrubStateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetShrubStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetShrubStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetShrubStateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetShrubStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SetShrubStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ShrubGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_GET_SHRUBGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ToShrubGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_SET_TOSHRUBGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShrubGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_SET_SHRUBGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ToShrubGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_GET_TOSHRUBGUID_OFFSET))(this);
		}

		::System::Int32 get_State()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_GET_STATE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetShrubStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateRsp*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
