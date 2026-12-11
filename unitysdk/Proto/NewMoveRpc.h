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

#define PROTO_NEWMOVERPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70C8A70)
#define PROTO_NEWMOVERPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70C8BD0)
#define PROTO_NEWMOVERPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x70C8940)
#define PROTO_NEWMOVERPC_CLONE_OFFSET UNITYSDK_OFFSET(0x70C8D30)
#define PROTO_NEWMOVERPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C8E40)
#define PROTO_NEWMOVERPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70C87D0)
#define PROTO_NEWMOVERPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C8A60)
#define PROTO_NEWMOVERPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C8AB0)
#define PROTO_NEWMOVERPC_GET_IKANGLE_OFFSET UNITYSDK_OFFSET(0x70C8D20)
#define PROTO_NEWMOVERPC_GET_ISMOVECORE_OFFSET UNITYSDK_OFFSET(0x70C9610)
#define PROTO_NEWMOVERPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70C9990)
#define PROTO_NEWMOVERPC_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x70C99E0)
#define PROTO_NEWMOVERPC_GET_SERVERMOVEID_OFFSET UNITYSDK_OFFSET(0x70C8F80)
#define PROTO_NEWMOVERPC_GET_USEIK_OFFSET UNITYSDK_OFFSET(0x70C97D0)
#define PROTO_NEWMOVERPC_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x70C87C0)
#define PROTO_NEWMOVERPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70C9620)
#define PROTO_NEWMOVERPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C8F90)
#define PROTO_NEWMOVERPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70C8DC0)
#define PROTO_NEWMOVERPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C8EF0)
#define PROTO_NEWMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C97E0)
#define PROTO_NEWMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70C91B0)
#define PROTO_NEWMOVERPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C8F40)
#define PROTO_NEWMOVERPC_SET_IKANGLE_OFFSET UNITYSDK_OFFSET(0x70C9600)
#define PROTO_NEWMOVERPC_SET_ISMOVECORE_OFFSET UNITYSDK_OFFSET(0x70C90C0)
#define PROTO_NEWMOVERPC_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x70C99D0)
#define PROTO_NEWMOVERPC_SET_SERVERMOVEID_OFFSET UNITYSDK_OFFSET(0x70C90D0)
#define PROTO_NEWMOVERPC_SET_USEIK_OFFSET UNITYSDK_OFFSET(0x70C8E30)
#define PROTO_NEWMOVERPC_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x70C99F0)
#define PROTO_NEWMOVERPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70C97A0)
#define PROTO_NEWMOVERPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x70C8A80)
#define PROTO_NEWMOVERPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x70C90E0)
#define PROTO_NEWMOVERPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70C87A0)
#define PROTO_NEWMOVERPC__CTOR_OFFSET UNITYSDK_OFFSET(0x70C8720)

namespace Proto
{
	inline static constexpr unsigned int NewMoveRpc_TypeDefinitionIndex = 35760;

	class NewMoveRpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewMoveRpc_TypeDefinitionIndex)->GetStaticField(0x17E68, 2);
		}
		::Proto::PosF* position_; // 0x20
		::System::UInt32 serverMoveId_; // 0x28
		::System::Boolean isMoveCore_; // 0x2C
		::System::Boolean useIk_; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Single iKangle_; // 0x30
		::System::UInt32 version_; // 0x34

		::System::Void _ctor(::Proto::NewMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_VERSION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NewMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NewMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_IKangle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_IKANGLE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NewMoveRpc* Clone()
		{
			return ((::Proto::NewMoveRpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_CLONE_OFFSET))(this);
		}

		::System::Void set_UseIk(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_SET_USEIK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NewMoveRpc* CreateInstance()
		{
			return ((::Proto::NewMoveRpc*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ServerMoveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_SERVERMOVEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsMoveCore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_SET_ISMOVECORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServerMoveId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_SET_SERVERMOVEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IKangle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_SET_IKANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsMoveCore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_ISMOVECORE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewMoveRpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewMoveRpc*&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NewMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_UseIk()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_USEIK_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewMoveRpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveRpc*&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_PARSER_OFFSET))();
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Version(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWMOVERPC_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
