#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardLighthouseVisibility.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADDA20)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ADDA30)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ADDDF0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6ADE190)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADD680)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ADD5C0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ADE260)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADDC70)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_LIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x6ADE250)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ADE150)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x6ADE070)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADD7A0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ADDE90)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADD7B0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ADD4A0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADD730)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADDFC0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADD7E0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADDC30)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_SET_LIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x6ADDC20)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_SET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x6ADDD90)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADE060)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADE220)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ADD9F0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADE080)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ADD780)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADDDA0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetLighthouseVisibilityRsp_TypeDefinitionIndex = 33332;

	class MessageBoardSetLighthouseVisibilityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetLighthouseVisibilityRsp_TypeDefinitionIndex)->GetStaticField(0x194B8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::Proto::MessageBoardLighthouseVisibility pendingLighthouseVisibility_; // 0x24
		::Proto::MessageBoardLighthouseVisibility lighthouseVisibility_; // 0x28

		::System::Void _ctor(::Proto::MessageBoardSetLighthouseVisibilityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardSetLighthouseVisibilityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MessageBoardSetLighthouseVisibilityRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardSetLighthouseVisibilityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MessageBoardSetLighthouseVisibilityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_LighthouseVisibility(::Proto::MessageBoardLighthouseVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLighthouseVisibility))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_SET_LIGHTHOUSEVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PendingLighthouseVisibility(::Proto::MessageBoardLighthouseVisibility E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLighthouseVisibility))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_SET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MessageBoardLighthouseVisibility get_PendingLighthouseVisibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_PENDINGLIGHTHOUSEVISIBILITY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardSetLighthouseVisibilityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardSetLighthouseVisibilityRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MessageBoardSetLighthouseVisibilityRsp* Clone()
		{
			return ((::Proto::MessageBoardSetLighthouseVisibilityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardSetLighthouseVisibilityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::MessageBoardLighthouseVisibility get_LighthouseVisibility()
		{
			return ((::Proto::MessageBoardLighthouseVisibility(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_GET_LIGHTHOUSEVISIBILITY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardSetLighthouseVisibilityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
