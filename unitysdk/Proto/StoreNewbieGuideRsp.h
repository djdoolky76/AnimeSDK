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

#define PROTO_STORENEWBIEGUIDERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x749E6B0)
#define PROTO_STORENEWBIEGUIDERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x749EA60)
#define PROTO_STORENEWBIEGUIDERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x749E5E0)
#define PROTO_STORENEWBIEGUIDERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x749E900)
#define PROTO_STORENEWBIEGUIDERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749E9A0)
#define PROTO_STORENEWBIEGUIDERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x749E360)
#define PROTO_STORENEWBIEGUIDERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x749E410)
#define PROTO_STORENEWBIEGUIDERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749E1D0)
#define PROTO_STORENEWBIEGUIDERSP_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x749EA50)
#define PROTO_STORENEWBIEGUIDERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x749E150)
#define PROTO_STORENEWBIEGUIDERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x749DFE0)
#define PROTO_STORENEWBIEGUIDERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x749E760)
#define PROTO_STORENEWBIEGUIDERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x749E710)
#define PROTO_STORENEWBIEGUIDERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x749E2F0)
#define PROTO_STORENEWBIEGUIDERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749E6C0)
#define PROTO_STORENEWBIEGUIDERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x749E0D0)
#define PROTO_STORENEWBIEGUIDERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x749E420)
#define PROTO_STORENEWBIEGUIDERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749E190)
#define PROTO_STORENEWBIEGUIDERSP_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x749E0C0)
#define PROTO_STORENEWBIEGUIDERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x749E990)
#define PROTO_STORENEWBIEGUIDERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x749E730)
#define PROTO_STORENEWBIEGUIDERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x749E680)
#define PROTO_STORENEWBIEGUIDERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x749DFF0)
#define PROTO_STORENEWBIEGUIDERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x749E8E0)
#define PROTO_STORENEWBIEGUIDERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x749E890)

namespace Proto
{
	inline static constexpr unsigned int StoreNewbieGuideRsp_TypeDefinitionIndex = 37649;

	class StoreNewbieGuideRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StoreNewbieGuideRsp_TypeDefinitionIndex)->GetStaticField(0x180C0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 guideId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StoreNewbieGuideRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_GuideId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_SET_GUIDEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StoreNewbieGuideRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::StoreNewbieGuideRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StoreNewbieGuideRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StoreNewbieGuideRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StoreNewbieGuideRsp*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::StoreNewbieGuideRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StoreNewbieGuideRsp* Clone()
		{
			return ((::Proto::StoreNewbieGuideRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StoreNewbieGuideRsp* CreateInstance()
		{
			return ((::Proto::StoreNewbieGuideRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_GuideId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_GET_GUIDEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDERSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
