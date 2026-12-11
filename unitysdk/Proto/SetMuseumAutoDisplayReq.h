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

#define PROTO_SETMUSEUMAUTODISPLAYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7318260)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7318890)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7318540)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7318800)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73185D0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7318380)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7318A90)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73186D0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_GET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x73187F0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_GET_ISAUTODISPLAY_OFFSET UNITYSDK_OFFSET(0x7318530)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7318A50)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7318920)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7318140)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7318270)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7318680)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73184B0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7318AE0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7318AA0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_SET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x7318130)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_SET_ISAUTODISPLAY_OFFSET UNITYSDK_OFFSET(0x73184A0)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7318100)
#define PROTO_SETMUSEUMAUTODISPLAYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7318230)
#define PROTO_SETMUSEUMAUTODISPLAYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7318160)
#define PROTO_SETMUSEUMAUTODISPLAYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7318480)
#define PROTO_SETMUSEUMAUTODISPLAYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7318430)

namespace Proto
{
	inline static constexpr unsigned int SetMuseumAutoDisplayReq_TypeDefinitionIndex = 27143;

	class SetMuseumAutoDisplayReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetMuseumAutoDisplayReq_TypeDefinitionIndex)->GetStaticField(0x1C268, 2);
		}
		::System::UInt32 entryPointId_; // 0x20
		::System::Boolean isAutoDisplay_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SetMuseumAutoDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntryPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_SET_ENTRYPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SetMuseumAutoDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetMuseumAutoDisplayReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayReq*&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsAutoDisplay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_SET_ISAUTODISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsAutoDisplay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_GET_ISAUTODISPLAY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SetMuseumAutoDisplayReq* CreateInstance()
		{
			return ((::Proto::SetMuseumAutoDisplayReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_EntryPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_GET_ENTRYPOINTID_OFFSET))(this);
		}

		::Proto::SetMuseumAutoDisplayReq* Clone()
		{
			return ((::Proto::SetMuseumAutoDisplayReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetMuseumAutoDisplayReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetMuseumAutoDisplayReq*&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SetMuseumAutoDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetMuseumAutoDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetMuseumAutoDisplayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayReq*))((::PBYTE)hIl2Cpp + PROTO_SETMUSEUMAUTODISPLAYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
