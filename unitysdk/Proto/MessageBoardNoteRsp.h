#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MessageBoardNoteOwnerInfo; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDNOTERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x688FC70)
#define PROTO_MESSAGEBOARDNOTERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68905C0)
#define PROTO_MESSAGEBOARDNOTERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6890090)
#define PROTO_MESSAGEBOARDNOTERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68902A0)
#define PROTO_MESSAGEBOARDNOTERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6890940)
#define PROTO_MESSAGEBOARDNOTERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x688FF50)
#define PROTO_MESSAGEBOARDNOTERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68905B0)
#define PROTO_MESSAGEBOARDNOTERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68907E0)
#define PROTO_MESSAGEBOARDNOTERSP_GET_NOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x6890A50)
#define PROTO_MESSAGEBOARDNOTERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6890900)
#define PROTO_MESSAGEBOARDNOTERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6890540)
#define PROTO_MESSAGEBOARDNOTERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6890A60)
#define PROTO_MESSAGEBOARDNOTERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x688FE00)
#define PROTO_MESSAGEBOARDNOTERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6890340)
#define PROTO_MESSAGEBOARDNOTERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6890560)
#define PROTO_MESSAGEBOARDNOTERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6890690)
#define PROTO_MESSAGEBOARDNOTERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x688FC80)
#define PROTO_MESSAGEBOARDNOTERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6890A10)
#define PROTO_MESSAGEBOARDNOTERSP_SET_NOTEOWNERINFO_OFFSET UNITYSDK_OFFSET(0x6890550)
#define PROTO_MESSAGEBOARDNOTERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6890B90)
#define PROTO_MESSAGEBOARDNOTERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6890270)
#define PROTO_MESSAGEBOARDNOTERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x688FF20)
#define PROTO_MESSAGEBOARDNOTERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68901A0)
#define PROTO_MESSAGEBOARDNOTERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68904F0)
#define PROTO_MESSAGEBOARDNOTERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68909F0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteRsp_TypeDefinitionIndex = 31888;

	class MessageBoardNoteRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardNoteRsp_TypeDefinitionIndex)->GetStaticField(0x17AF0, 2);
		}
		::Proto::MessageBoardNoteOwnerInfo* noteOwnerInfo_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MessageBoardNoteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::MessageBoardNoteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardNoteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::MessageBoardNoteRsp* Clone()
		{
			return ((::Proto::MessageBoardNoteRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_NoteOwnerInfo(::Proto::MessageBoardNoteOwnerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_SET_NOTEOWNERINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardNoteRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardNoteRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::MessageBoardNoteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardNoteRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::MessageBoardNoteRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardNoteRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MessageBoardNoteRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardNoteRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MessageBoardNoteOwnerInfo* get_NoteOwnerInfo()
		{
			return ((::Proto::MessageBoardNoteOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_GET_NOTEOWNERINFO_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDNOTERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
