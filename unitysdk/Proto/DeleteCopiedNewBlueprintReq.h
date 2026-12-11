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

#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80EA3A0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80EA810)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80E9F80)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80EA120)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80EA430)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80E9ED0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80E9EC0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x80EA3B0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80EA690)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80EA4E0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80EA910)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80EA7B0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80EA240)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80EA3C0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80EA5F0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80EA010)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80EA7D0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x80EA680)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80EA650)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80EA8E0)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80EA520)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80EA350)
#define PROTO_DELETECOPIEDNEWBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80EA410)

namespace Proto
{
	inline static constexpr unsigned int DeleteCopiedNewBlueprintReq_TypeDefinitionIndex = 40766;

	class DeleteCopiedNewBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteCopiedNewBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1D8D8, 2);
		}
		::System::UInt64 bpGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DeleteCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DeleteCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::DeleteCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DeleteCopiedNewBlueprintReq* Clone()
		{
			return ((::Proto::DeleteCopiedNewBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_GET_BPGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteCopiedNewBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteCopiedNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::DeleteCopiedNewBlueprintReq* CreateInstance()
		{
			return ((::Proto::DeleteCopiedNewBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::DeleteCopiedNewBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteCopiedNewBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DeleteCopiedNewBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteCopiedNewBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETECOPIEDNEWBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
