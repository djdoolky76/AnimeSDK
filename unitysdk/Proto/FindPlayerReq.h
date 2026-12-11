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

#define PROTO_FINDPLAYERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64B4AA0)
#define PROTO_FINDPLAYERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64B50E0)
#define PROTO_FINDPLAYERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64B4B50)
#define PROTO_FINDPLAYERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64B4840)
#define PROTO_FINDPLAYERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B4DA0)
#define PROTO_FINDPLAYERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64B4AB0)
#define PROTO_FINDPLAYERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64B51A0)
#define PROTO_FINDPLAYERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B4C30)
#define PROTO_FINDPLAYERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64B4800)
#define PROTO_FINDPLAYERREQ_GET_UID_OFFSET UNITYSDK_OFFSET(0x64B5190)
#define PROTO_FINDPLAYERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64B4EA0)
#define PROTO_FINDPLAYERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B4BE0)
#define PROTO_FINDPLAYERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64B4960)
#define PROTO_FINDPLAYERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B4E50)
#define PROTO_FINDPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B51B0)
#define PROTO_FINDPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64B4FD0)
#define PROTO_FINDPLAYERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B4BF0)
#define PROTO_FINDPLAYERREQ_SET_UID_OFFSET UNITYSDK_OFFSET(0x64B5210)
#define PROTO_FINDPLAYERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64B5160)
#define PROTO_FINDPLAYERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64B4D70)
#define PROTO_FINDPLAYERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B4730)
#define PROTO_FINDPLAYERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64B4A60)
#define PROTO_FINDPLAYERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64B4D50)

namespace Proto
{
	inline static constexpr unsigned int FindPlayerReq_TypeDefinitionIndex = 29785;

	class FindPlayerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FindPlayerReq_TypeDefinitionIndex)->GetStaticField(0x14CA8, 2);
		}
		::System::UInt32 uid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FindPlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerReq*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_GET_PARSER_OFFSET))();
		}

		::Proto::FindPlayerReq* Clone()
		{
			return ((::Proto::FindPlayerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FindPlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerReq*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FindPlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerReq*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FindPlayerReq* CreateInstance()
		{
			return ((::Proto::FindPlayerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FindPlayerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FindPlayerReq*&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_GET_UID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FindPlayerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FindPlayerReq*&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FindPlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FindPlayerReq*))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINDPLAYERREQ_SET_UID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
