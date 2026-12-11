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

#define PROTO_PLAYERUPDATEAVATARIDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE73E0)
#define PROTO_PLAYERUPDATEAVATARIDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BE6FC0)
#define PROTO_PLAYERUPDATEAVATARIDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BE73F0)
#define PROTO_PLAYERUPDATEAVATARIDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BE7040)
#define PROTO_PLAYERUPDATEAVATARIDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE7270)
#define PROTO_PLAYERUPDATEAVATARIDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BE7890)
#define PROTO_PLAYERUPDATEAVATARIDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BE7990)
#define PROTO_PLAYERUPDATEAVATARIDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE74C0)
#define PROTO_PLAYERUPDATEAVATARIDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BE7370)
#define PROTO_PLAYERUPDATEAVATARIDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BE7260)
#define PROTO_PLAYERUPDATEAVATARIDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BE7A80)
#define PROTO_PLAYERUPDATEAVATARIDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE7760)
#define PROTO_PLAYERUPDATEAVATARIDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BE7160)
#define PROTO_PLAYERUPDATEAVATARIDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE7320)
#define PROTO_PLAYERUPDATEAVATARIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE7930)
#define PROTO_PLAYERUPDATEAVATARIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE75E0)
#define PROTO_PLAYERUPDATEAVATARIDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE7480)
#define PROTO_PLAYERUPDATEAVATARIDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BE79A0)
#define PROTO_PLAYERUPDATEAVATARIDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BE7730)
#define PROTO_PLAYERUPDATEAVATARIDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BE73B0)
#define PROTO_PLAYERUPDATEAVATARIDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BE79B0)
#define PROTO_PLAYERUPDATEAVATARIDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BE6FA0)
#define PROTO_PLAYERUPDATEAVATARIDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BE6F60)

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateAvatarIdRsp_TypeDefinitionIndex = 33637;

	class PlayerUpdateAvatarIdRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateAvatarIdRsp_TypeDefinitionIndex)->GetStaticField(0x19878, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::PlayerUpdateAvatarIdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerUpdateAvatarIdRsp* Clone()
		{
			return ((::Proto::PlayerUpdateAvatarIdRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::PlayerUpdateAvatarIdRsp* CreateInstance()
		{
			return ((::Proto::PlayerUpdateAvatarIdRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerUpdateAvatarIdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerUpdateAvatarIdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerUpdateAvatarIdRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerUpdateAvatarIdRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerUpdateAvatarIdRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerUpdateAvatarIdRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
