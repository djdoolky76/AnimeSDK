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

#define PROTO_PLAYERFINISHVISITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80E1D60)
#define PROTO_PLAYERFINISHVISITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80E21A0)
#define PROTO_PLAYERFINISHVISITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80E20E0)
#define PROTO_PLAYERFINISHVISITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80E2810)
#define PROTO_PLAYERFINISHVISITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E2330)
#define PROTO_PLAYERFINISHVISITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80E2540)
#define PROTO_PLAYERFINISHVISITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80E2800)
#define PROTO_PLAYERFINISHVISITRSP_GET_CURWORLDID_OFFSET UNITYSDK_OFFSET(0x80E2320)
#define PROTO_PLAYERFINISHVISITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E1DB0)
#define PROTO_PLAYERFINISHVISITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80E1CF0)
#define PROTO_PLAYERFINISHVISITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80E2020)
#define PROTO_PLAYERFINISHVISITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80E2300)
#define PROTO_PLAYERFINISHVISITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E1ED0)
#define PROTO_PLAYERFINISHVISITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80E2430)
#define PROTO_PLAYERFINISHVISITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E23E0)
#define PROTO_PLAYERFINISHVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E2030)
#define PROTO_PLAYERFINISHVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80E25F0)
#define PROTO_PLAYERFINISHVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E1D70)
#define PROTO_PLAYERFINISHVISITRSP_SET_CURWORLDID_OFFSET UNITYSDK_OFFSET(0x80E2180)
#define PROTO_PLAYERFINISHVISITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80E2190)
#define PROTO_PLAYERFINISHVISITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80E20B0)
#define PROTO_PLAYERFINISHVISITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80E1D30)
#define PROTO_PLAYERFINISHVISITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E1C20)
#define PROTO_PLAYERFINISHVISITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80E27B0)
#define PROTO_PLAYERFINISHVISITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80E2000)

namespace Proto
{
	inline static constexpr unsigned int PlayerFinishVisitRsp_TypeDefinitionIndex = 40739;

	class PlayerFinishVisitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerFinishVisitRsp_TypeDefinitionIndex)->GetStaticField(0x1F9D8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 curWorldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerFinishVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_CurWorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_SET_CURWORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerFinishVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_CurWorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_GET_CURWORLDID_OFFSET))(this);
		}

		static ::Proto::PlayerFinishVisitRsp* CreateInstance()
		{
			return ((::Proto::PlayerFinishVisitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerFinishVisitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerFinishVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerFinishVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerFinishVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerFinishVisitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerFinishVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerFinishVisitRsp* Clone()
		{
			return ((::Proto::PlayerFinishVisitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITRSP_CLONE_OFFSET))(this);
		}
	};
}
