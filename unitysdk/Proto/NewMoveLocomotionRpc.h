#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_NEWMOVELOCOMOTIONRPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70DDAE0)
#define PROTO_NEWMOVELOCOMOTIONRPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70DE060)
#define PROTO_NEWMOVELOCOMOTIONRPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x70DDCB0)
#define PROTO_NEWMOVELOCOMOTIONRPC_CLONE_OFFSET UNITYSDK_OFFSET(0x70DD7E0)
#define PROTO_NEWMOVELOCOMOTIONRPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DE0C0)
#define PROTO_NEWMOVELOCOMOTIONRPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70DDB60)
#define PROTO_NEWMOVELOCOMOTIONRPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x70DE290)
#define PROTO_NEWMOVELOCOMOTIONRPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DE170)
#define PROTO_NEWMOVELOCOMOTIONRPC_GET_ISUSELOCOMOTION_OFFSET UNITYSDK_OFFSET(0x70DDDC0)
#define PROTO_NEWMOVELOCOMOTIONRPC_GET_ISUSENOCOLLSION_OFFSET UNITYSDK_OFFSET(0x70DDDF0)
#define PROTO_NEWMOVELOCOMOTIONRPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70DDAF0)
#define PROTO_NEWMOVELOCOMOTIONRPC_GET_POSITIONSTART_OFFSET UNITYSDK_OFFSET(0x70DDE00)
#define PROTO_NEWMOVELOCOMOTIONRPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70DE4C0)
#define PROTO_NEWMOVELOCOMOTIONRPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DDE60)
#define PROTO_NEWMOVELOCOMOTIONRPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70DD8A0)
#define PROTO_NEWMOVELOCOMOTIONRPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DDE10)
#define PROTO_NEWMOVELOCOMOTIONRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DE610)
#define PROTO_NEWMOVELOCOMOTIONRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70DE2A0)
#define PROTO_NEWMOVELOCOMOTIONRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DE450)
#define PROTO_NEWMOVELOCOMOTIONRPC_SET_ISUSELOCOMOTION_OFFSET UNITYSDK_OFFSET(0x70DE490)
#define PROTO_NEWMOVELOCOMOTIONRPC_SET_ISUSENOCOLLSION_OFFSET UNITYSDK_OFFSET(0x70DE4B0)
#define PROTO_NEWMOVELOCOMOTIONRPC_SET_POSITIONSTART_OFFSET UNITYSDK_OFFSET(0x70DE4A0)
#define PROTO_NEWMOVELOCOMOTIONRPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DDB30)
#define PROTO_NEWMOVELOCOMOTIONRPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x70DDAB0)
#define PROTO_NEWMOVELOCOMOTIONRPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x70DDF90)
#define PROTO_NEWMOVELOCOMOTIONRPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70DDA50)
#define PROTO_NEWMOVELOCOMOTIONRPC__CTOR_OFFSET UNITYSDK_OFFSET(0x70DDDD0)

namespace Proto
{
	inline static constexpr unsigned int NewMoveLocomotionRpc_TypeDefinitionIndex = 35810;

	class NewMoveLocomotionRpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewMoveLocomotionRpc_TypeDefinitionIndex)->GetStaticField(0x17E58, 2);
		}
		::Proto::PosF* positionStart_; // 0x20
		::System::Boolean isUseLocomotion_; // 0x28
		::System::Boolean isUseNoCollsion_; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NewMoveLocomotionRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveLocomotionRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC__CCTOR_OFFSET))();
		}

		::Proto::NewMoveLocomotionRpc* Clone()
		{
			return ((::Proto::NewMoveLocomotionRpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NewMoveLocomotionRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveLocomotionRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsUseLocomotion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_GET_ISUSELOCOMOTION_OFFSET))(this);
		}

		::System::Boolean get_IsUseNoCollsion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_GET_ISUSENOCOLLSION_OFFSET))(this);
		}

		::Proto::PosF* get_PositionStart()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_GET_POSITIONSTART_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewMoveLocomotionRpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewMoveLocomotionRpc*&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NewMoveLocomotionRpc* CreateInstance()
		{
			return ((::Proto::NewMoveLocomotionRpc*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NewMoveLocomotionRpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewMoveLocomotionRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NewMoveLocomotionRpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveLocomotionRpc*&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsUseLocomotion(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_SET_ISUSELOCOMOTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PositionStart(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_SET_POSITIONSTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsUseNoCollsion(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_SET_ISUSENOCOLLSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NewMoveLocomotionRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveLocomotionRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVELOCOMOTIONRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
