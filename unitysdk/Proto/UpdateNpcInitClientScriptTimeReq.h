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

#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7108B70)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7108AF0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7108860)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7108EB0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7109220)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7108B90)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7108AE0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7108D90)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7108C30)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7108D20)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7109050)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7108930)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7108C40)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71088F0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7108FF0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7108940)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7108FB0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7108B80)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7108A50)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7108D60)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7109180)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7108AC0)
#define PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7108A80)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcInitClientScriptTimeReq_TypeDefinitionIndex = 35919;

	class UpdateNpcInitClientScriptTimeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcInitClientScriptTimeReq_TypeDefinitionIndex)->GetStaticField(0x14248, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor(::Proto::UpdateNpcInitClientScriptTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcInitClientScriptTimeReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcInitClientScriptTimeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcInitClientScriptTimeReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcInitClientScriptTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcInitClientScriptTimeReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateNpcInitClientScriptTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcInitClientScriptTimeReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcInitClientScriptTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcInitClientScriptTimeReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateNpcInitClientScriptTimeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcInitClientScriptTimeReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::UpdateNpcInitClientScriptTimeReq* Clone()
		{
			return ((::Proto::UpdateNpcInitClientScriptTimeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::UpdateNpcInitClientScriptTimeReq* CreateInstance()
		{
			return ((::Proto::UpdateNpcInitClientScriptTimeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCINITCLIENTSCRIPTTIMEREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
