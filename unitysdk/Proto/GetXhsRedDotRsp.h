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

#define PROTO_GETXHSREDDOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64CB0E0)
#define PROTO_GETXHSREDDOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64CB170)
#define PROTO_GETXHSREDDOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64CB400)
#define PROTO_GETXHSREDDOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64CB530)
#define PROTO_GETXHSREDDOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64CB790)
#define PROTO_GETXHSREDDOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64CB490)
#define PROTO_GETXHSREDDOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64CB840)
#define PROTO_GETXHSREDDOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64CAED0)
#define PROTO_GETXHSREDDOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64CAFF0)
#define PROTO_GETXHSREDDOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64CB160)
#define PROTO_GETXHSREDDOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64CB320)
#define PROTO_GETXHSREDDOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64CB1F0)
#define PROTO_GETXHSREDDOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64CB650)
#define PROTO_GETXHSREDDOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64CB030)
#define PROTO_GETXHSREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64CB080)
#define PROTO_GETXHSREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64CAD80)
#define PROTO_GETXHSREDDOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64CB120)
#define PROTO_GETXHSREDDOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64CB850)
#define PROTO_GETXHSREDDOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64CB860)
#define PROTO_GETXHSREDDOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64CB0F0)
#define PROTO_GETXHSREDDOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64CB330)
#define PROTO_GETXHSREDDOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64CB750)
#define PROTO_GETXHSREDDOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64CAD60)

namespace Proto
{
	inline static constexpr unsigned int GetXhsRedDotRsp_TypeDefinitionIndex = 29852;

	class GetXhsRedDotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsRedDotRsp_TypeDefinitionIndex)->GetStaticField(0x14670, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GetXhsRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsRedDotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsRedDotRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GetXhsRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GetXhsRedDotRsp* Clone()
		{
			return ((::Proto::GetXhsRedDotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::GetXhsRedDotRsp* CreateInstance()
		{
			return ((::Proto::GetXhsRedDotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GetXhsRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GetXhsRedDotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsRedDotRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSREDDOTRSP_TOSTRING_OFFSET))(this);
		}
	};
}
