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

#define PROTO_STELLARSEASTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7EFA0)
#define PROTO_STELLARSEASTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D7F350)
#define PROTO_STELLARSEASTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D7F690)
#define PROTO_STELLARSEASTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D7EFB0)
#define PROTO_STELLARSEASTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7F3D0)
#define PROTO_STELLARSEASTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D7F720)
#define PROTO_STELLARSEASTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D7F5A0)
#define PROTO_STELLARSEASTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7EE60)
#define PROTO_STELLARSEASTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D7F5B0)
#define PROTO_STELLARSEASTARTREQ_GET_SELECTEDLAYERID_OFFSET UNITYSDK_OFFSET(0x7D7F5F0)
#define PROTO_STELLARSEASTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D7F220)
#define PROTO_STELLARSEASTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7EDE0)
#define PROTO_STELLARSEASTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D7F0D0)
#define PROTO_STELLARSEASTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7F480)
#define PROTO_STELLARSEASTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7F600)
#define PROTO_STELLARSEASTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7F7C0)
#define PROTO_STELLARSEASTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7EE20)
#define PROTO_STELLARSEASTARTREQ_SET_SELECTEDLAYERID_OFFSET UNITYSDK_OFFSET(0x7D7F210)
#define PROTO_STELLARSEASTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D7EDF0)
#define PROTO_STELLARSEASTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D7F660)
#define PROTO_STELLARSEASTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D7F4D0)
#define PROTO_STELLARSEASTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D7F1D0)
#define PROTO_STELLARSEASTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D7EF80)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStartReq_TypeDefinitionIndex = 39080;

	class StellarSeaStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStartReq_TypeDefinitionIndex)->GetStaticField(0x14B20, 2);
		}
		::System::UInt32 selectedLayerId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStartReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StellarSeaStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStartReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaStartReq* Clone()
		{
			return ((::Proto::StellarSeaStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_SelectedLayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_SET_SELECTEDLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StellarSeaStartReq* CreateInstance()
		{
			return ((::Proto::StellarSeaStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStartReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStartReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SelectedLayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_GET_SELECTEDLAYERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::StellarSeaStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStartReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStartReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
