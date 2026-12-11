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

#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B96FF0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B97120)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B96AA0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6B96DD0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B97290)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B971A0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B97240)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B97000)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B96BE0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B96A90)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B96CA0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B96C20)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B96EF0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B96B90)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B96B30)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B96940)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B97250)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B96C90)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B96910)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B97340)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B96840)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B96C70)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6B96C30)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetMessagePinnedRsp_TypeDefinitionIndex = 33456;

	class MessageBoardSetMessagePinnedRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetMessagePinnedRsp_TypeDefinitionIndex)->GetStaticField(0x19B38, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MessageBoardSetMessagePinnedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardSetMessagePinnedRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardSetMessagePinnedRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MessageBoardSetMessagePinnedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::MessageBoardSetMessagePinnedRsp* Clone()
		{
			return ((::Proto::MessageBoardSetMessagePinnedRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardSetMessagePinnedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::MessageBoardSetMessagePinnedRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::MessageBoardSetMessagePinnedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MessageBoardSetMessagePinnedRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardSetMessagePinnedRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
