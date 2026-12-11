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

#define PROTO_RENAMEMAINLANDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81EB650)
#define PROTO_RENAMEMAINLANDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81EB960)
#define PROTO_RENAMEMAINLANDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81EB340)
#define PROTO_RENAMEMAINLANDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81EBB20)
#define PROTO_RENAMEMAINLANDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81EB5A0)
#define PROTO_RENAMEMAINLANDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81EB290)
#define PROTO_RENAMEMAINLANDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EB8A0)
#define PROTO_RENAMEMAINLANDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81EB170)
#define PROTO_RENAMEMAINLANDREQ_GET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x81EB660)
#define PROTO_RENAMEMAINLANDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81EB9E0)
#define PROTO_RENAMEMAINLANDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81EB770)
#define PROTO_RENAMEMAINLANDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81EB0B0)
#define PROTO_RENAMEMAINLANDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81EB490)
#define PROTO_RENAMEMAINLANDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81EB3D0)
#define PROTO_RENAMEMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81EB8B0)
#define PROTO_RENAMEMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81EB670)
#define PROTO_RENAMEMAINLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81EB130)
#define PROTO_RENAMEMAINLANDREQ_SET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x81EB0E0)
#define PROTO_RENAMEMAINLANDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81EB9B0)
#define PROTO_RENAMEMAINLANDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81EBAF0)
#define PROTO_RENAMEMAINLANDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81EBA20)
#define PROTO_RENAMEMAINLANDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81EB470)
#define PROTO_RENAMEMAINLANDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81EB420)

namespace Proto
{
	inline static constexpr unsigned int RenameMainLandReq_TypeDefinitionIndex = 28228;

	class RenameMainLandReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RenameMainLandReq_TypeDefinitionIndex)->GetStaticField(0x1EF60, 2);
		}
		::System::String* newName_; // 0x20

		::System::Void _ctor(::Proto::RenameMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RenameMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RenameMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RenameMainLandReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RenameMainLandReq*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::RenameMainLandReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandReq*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::RenameMainLandReq* CreateInstance()
		{
			return ((::Proto::RenameMainLandReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_NewName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_GET_NEWNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::RenameMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RenameMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::RenameMainLandReq* Clone()
		{
			return ((::Proto::RenameMainLandReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_NewName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDREQ_SET_NEWNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
