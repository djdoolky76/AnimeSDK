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

#define PROTO_SETCURTRACKTYPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69DFC30)
#define PROTO_SETCURTRACKTYPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69E01A0)
#define PROTO_SETCURTRACKTYPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69DFFA0)
#define PROTO_SETCURTRACKTYPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69E03C0)
#define PROTO_SETCURTRACKTYPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E0450)
#define PROTO_SETCURTRACKTYPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69DFEF0)
#define PROTO_SETCURTRACKTYPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69DFBF0)
#define PROTO_SETCURTRACKTYPERSP_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x69DFC00)
#define PROTO_SETCURTRACKTYPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69DFAD0)
#define PROTO_SETCURTRACKTYPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69DFEA0)
#define PROTO_SETCURTRACKTYPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69E0030)
#define PROTO_SETCURTRACKTYPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69DFCF0)
#define PROTO_SETCURTRACKTYPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69DFC10)
#define PROTO_SETCURTRACKTYPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69E0040)
#define PROTO_SETCURTRACKTYPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E0150)
#define PROTO_SETCURTRACKTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69DFC70)
#define PROTO_SETCURTRACKTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69DF8A0)
#define PROTO_SETCURTRACKTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69DFA90)
#define PROTO_SETCURTRACKTYPERSP_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x69DFE90)
#define PROTO_SETCURTRACKTYPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69DFEE0)
#define PROTO_SETCURTRACKTYPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69E02C0)
#define PROTO_SETCURTRACKTYPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69DFC40)
#define PROTO_SETCURTRACKTYPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E02F0)
#define PROTO_SETCURTRACKTYPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69DFE70)
#define PROTO_SETCURTRACKTYPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69DFE20)

namespace Proto
{
	inline static constexpr unsigned int SetCurTrackTypeRsp_TypeDefinitionIndex = 32708;

	class SetCurTrackTypeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetCurTrackTypeRsp_TypeDefinitionIndex)->GetStaticField(0x18988, 2);
		}
		::System::Int32 curTrackType_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::SetCurTrackTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCurTrackTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetCurTrackTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetCurTrackTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_GET_CURTRACKTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetCurTrackTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCurTrackTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SetCurTrackTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCurTrackTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetCurTrackTypeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetCurTrackTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SetCurTrackTypeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetCurTrackTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SetCurTrackTypeRsp* Clone()
		{
			return ((::Proto::SetCurTrackTypeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_CLONE_OFFSET))(this);
		}

		static ::Proto::SetCurTrackTypeRsp* CreateInstance()
		{
			return ((::Proto::SetCurTrackTypeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCURTRACKTYPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
