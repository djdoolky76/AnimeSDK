#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetGuideBoardStylePatternReq; }
namespace System { class String; }

#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4C900)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D4C3C0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D4BE70)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D4C6D0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4C130)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D4C250)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D4C7E0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4C490)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D4CA50)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6D4CBA0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D4CA40)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D4CAD0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4C910)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D4C760)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4C1E0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4C7F0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4BFB0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4CA90)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6D4C7D0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D4CBB0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D4C8D0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D4CB70)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4C600)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D4C5B0)
#define PROTO_SETGUIDEBOARDSTYLEPATTERNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4C230)

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardStylePatternRsp_TypeDefinitionIndex = 34489;

	class SetGuideBoardStylePatternRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGuideBoardStylePatternRsp_TypeDefinitionIndex)->GetStaticField(0x11AA0, 2);
		}
		::Proto::SetGuideBoardStylePatternReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetGuideBoardStylePatternRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetGuideBoardStylePatternRsp* CreateInstance()
		{
			return ((::Proto::SetGuideBoardStylePatternRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetGuideBoardStylePatternRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SetGuideBoardStylePatternRsp* Clone()
		{
			return ((::Proto::SetGuideBoardStylePatternRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::SetGuideBoardStylePatternReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SetGuideBoardStylePatternRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetGuideBoardStylePatternRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SetGuideBoardStylePatternRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetGuideBoardStylePatternRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetGuideBoardStylePatternRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetGuideBoardStylePatternRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardStylePatternRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetGuideBoardStylePatternReq* get_Req()
		{
			return ((::Proto::SetGuideBoardStylePatternReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDSTYLEPATTERNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
