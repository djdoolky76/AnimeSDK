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

#define PROTO_SETSHRUBSTATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67D3680)
#define PROTO_SETSHRUBSTATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67D3690)
#define PROTO_SETSHRUBSTATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67D35F0)
#define PROTO_SETSHRUBSTATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67D3330)
#define PROTO_SETSHRUBSTATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D3A00)
#define PROTO_SETSHRUBSTATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67D3530)
#define PROTO_SETSHRUBSTATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67D3200)
#define PROTO_SETSHRUBSTATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67D2F60)
#define PROTO_SETSHRUBSTATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67D38C0)
#define PROTO_SETSHRUBSTATEREQ_GET_SHRUBGUID_OFFSET UNITYSDK_OFFSET(0x67D3520)
#define PROTO_SETSHRUBSTATEREQ_GET_STATE_OFFSET UNITYSDK_OFFSET(0x67D2F50)
#define PROTO_SETSHRUBSTATEREQ_GET_TOSHRUBGUID_OFFSET UNITYSDK_OFFSET(0x67D3080)
#define PROTO_SETSHRUBSTATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67D34F0)
#define PROTO_SETSHRUBSTATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D3090)
#define PROTO_SETSHRUBSTATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67D33D0)
#define PROTO_SETSHRUBSTATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D3210)
#define PROTO_SETSHRUBSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D2EB0)
#define PROTO_SETSHRUBSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67D3AB0)
#define PROTO_SETSHRUBSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67D31C0)
#define PROTO_SETSHRUBSTATEREQ_SET_SHRUBGUID_OFFSET UNITYSDK_OFFSET(0x67D3270)
#define PROTO_SETSHRUBSTATEREQ_SET_STATE_OFFSET UNITYSDK_OFFSET(0x67D32F0)
#define PROTO_SETSHRUBSTATEREQ_SET_TOSHRUBGUID_OFFSET UNITYSDK_OFFSET(0x67D3260)
#define PROTO_SETSHRUBSTATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67D3300)
#define PROTO_SETSHRUBSTATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67D39D0)
#define PROTO_SETSHRUBSTATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67D3900)
#define PROTO_SETSHRUBSTATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67D32D0)
#define PROTO_SETSHRUBSTATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67D3280)

namespace Proto
{
	inline static constexpr unsigned int SetShrubStateReq_TypeDefinitionIndex = 26564;

	class SetShrubStateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetShrubStateReq_TypeDefinitionIndex)->GetStaticField(0x17198, 2);
		}
		::System::Int32 state_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 shrubGUID_; // 0x28
		::System::UInt64 toShrubGUID_; // 0x30

		::System::Void _ctor(::Proto::SetShrubStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateReq*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_State()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_GET_STATE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_ToShrubGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_GET_TOSHRUBGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetShrubStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetShrubStateReq*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetShrubStateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetShrubStateReq*&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ToShrubGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_SET_TOSHRUBGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShrubGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_SET_SHRUBGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SetShrubStateReq* Clone()
		{
			return ((::Proto::SetShrubStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetShrubStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateReq*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ShrubGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_GET_SHRUBGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetShrubStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateReq*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SetShrubStateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetShrubStateReq*&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetShrubStateReq* CreateInstance()
		{
			return ((::Proto::SetShrubStateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETSHRUBSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
