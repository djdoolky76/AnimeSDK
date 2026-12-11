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

#define PROTO_SOCIALGOPLAYERMAINLANDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72021D0)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7202090)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7201890)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7201FB0)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7201AE0)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7201E70)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7201D40)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7201770)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7202330)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7201D50)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7201C00)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7201C10)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7201750)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7201D60)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7201B90)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7201F30)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7201920)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72021F0)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72021E0)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7201F20)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7202230)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72021A0)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7202260)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7202040)
#define PROTO_SOCIALGOPLAYERMAINLANDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7201BE0)

namespace Proto
{
	inline static constexpr unsigned int SocialGoPlayerMainlandRsp_TypeDefinitionIndex = 36542;

	class SocialGoPlayerMainlandRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGoPlayerMainlandRsp_TypeDefinitionIndex)->GetStaticField(0x1D1A8, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialGoPlayerMainlandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SocialGoPlayerMainlandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SocialGoPlayerMainlandRsp* CreateInstance()
		{
			return ((::Proto::SocialGoPlayerMainlandRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SocialGoPlayerMainlandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialGoPlayerMainlandRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGoPlayerMainlandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SocialGoPlayerMainlandRsp* Clone()
		{
			return ((::Proto::SocialGoPlayerMainlandRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGoPlayerMainlandRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGoPlayerMainlandRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGOPLAYERMAINLANDRSP_GET_PARSER_OFFSET))();
		}
	};
}
