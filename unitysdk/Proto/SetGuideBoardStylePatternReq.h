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

#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x740CAD0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x740D2D0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x740D220)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x740CCB0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740D100)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x740CF10)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x740D2C0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x740D2B0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740CFF0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x740C9B0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x740CAC0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x740C870)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x740CDD0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740D1B0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x740CAE0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x740CBA0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740CFB0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x740C9A0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x740CB70)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x740CB40)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x740C9F0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x740D200)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x740CED0)

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardStylePatternReq_TypeDefinitionIndex = 37329;

	class SetGuideBoardStylePatternReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGuideBoardStylePatternReq_TypeDefinitionIndex)->GetStaticField(0x11A98, 2);
		}
		::System::UInt32 configId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SetGuideBoardStylePatternReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SetGuideBoardStylePatternReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetGuideBoardStylePatternReq* Clone()
		{
			return ((::Proto::SetGuideBoardStylePatternReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetGuideBoardStylePatternReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternReq*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SetGuideBoardStylePatternReq* CreateInstance()
		{
			return ((::Proto::SetGuideBoardStylePatternReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetGuideBoardStylePatternReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetGuideBoardStylePatternReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetGuideBoardStylePatternReq*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_GET_CONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetGuideBoardStylePatternReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetGuideBoardStylePatternReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
