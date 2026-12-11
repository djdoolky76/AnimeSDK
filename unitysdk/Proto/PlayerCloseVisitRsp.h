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

#define PROTO_PLAYERCLOSEVISITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EA59F0)
#define PROTO_PLAYERCLOSEVISITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EA6110)
#define PROTO_PLAYERCLOSEVISITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EA5D70)
#define PROTO_PLAYERCLOSEVISITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EA5E00)
#define PROTO_PLAYERCLOSEVISITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EA62C0)
#define PROTO_PLAYERCLOSEVISITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EA5CD0)
#define PROTO_PLAYERCLOSEVISITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA63B0)
#define PROTO_PLAYERCLOSEVISITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EA5B50)
#define PROTO_PLAYERCLOSEVISITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EA63C0)
#define PROTO_PLAYERCLOSEVISITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EA6100)
#define PROTO_PLAYERCLOSEVISITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EA6370)
#define PROTO_PLAYERCLOSEVISITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EA6190)
#define PROTO_PLAYERCLOSEVISITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EA5F20)
#define PROTO_PLAYERCLOSEVISITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EA59A0)
#define PROTO_PLAYERCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EA6060)
#define PROTO_PLAYERCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EA5A00)
#define PROTO_PLAYERCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EA60C0)
#define PROTO_PLAYERCLOSEVISITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EA5CA0)
#define PROTO_PLAYERCLOSEVISITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EA5C70)
#define PROTO_PLAYERCLOSEVISITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EA6380)
#define PROTO_PLAYERCLOSEVISITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EA6400)
#define PROTO_PLAYERCLOSEVISITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EA6020)
#define PROTO_PLAYERCLOSEVISITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA5CB0)

namespace Proto
{
	inline static constexpr unsigned int PlayerCloseVisitRsp_TypeDefinitionIndex = 27593;

	class PlayerCloseVisitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerCloseVisitRsp_TypeDefinitionIndex)->GetStaticField(0x1F9C0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerCloseVisitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerCloseVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerCloseVisitRsp* Clone()
		{
			return ((::Proto::PlayerCloseVisitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerCloseVisitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCloseVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerCloseVisitRsp* CreateInstance()
		{
			return ((::Proto::PlayerCloseVisitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITRSP_GET_PARSER_OFFSET))();
		}
	};
}
