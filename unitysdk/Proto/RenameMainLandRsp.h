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

#define PROTO_RENAMEMAINLANDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8005690)
#define PROTO_RENAMEMAINLANDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80056C0)
#define PROTO_RENAMEMAINLANDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8005510)
#define PROTO_RENAMEMAINLANDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8005930)
#define PROTO_RENAMEMAINLANDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8005460)
#define PROTO_RENAMEMAINLANDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80055B0)
#define PROTO_RENAMEMAINLANDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8005B20)
#define PROTO_RENAMEMAINLANDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8005120)
#define PROTO_RENAMEMAINLANDRSP_GET_NEXTRENAMETIME_OFFSET UNITYSDK_OFFSET(0x8005830)
#define PROTO_RENAMEMAINLANDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8005840)
#define PROTO_RENAMEMAINLANDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8004FE0)
#define PROTO_RENAMEMAINLANDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80056A0)
#define PROTO_RENAMEMAINLANDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8004FF0)
#define PROTO_RENAMEMAINLANDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80059C0)
#define PROTO_RENAMEMAINLANDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8004F90)
#define PROTO_RENAMEMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8005880)
#define PROTO_RENAMEMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8005280)
#define PROTO_RENAMEMAINLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8005240)
#define PROTO_RENAMEMAINLANDRSP_SET_NEXTRENAMETIME_OFFSET UNITYSDK_OFFSET(0x8004F80)
#define PROTO_RENAMEMAINLANDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8005820)
#define PROTO_RENAMEMAINLANDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8005900)
#define PROTO_RENAMEMAINLANDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8005660)
#define PROTO_RENAMEMAINLANDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8005B30)
#define PROTO_RENAMEMAINLANDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8005AD0)
#define PROTO_RENAMEMAINLANDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8005440)

namespace Proto
{
	inline static constexpr unsigned int RenameMainLandRsp_TypeDefinitionIndex = 40349;

	class RenameMainLandRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RenameMainLandRsp_TypeDefinitionIndex)->GetStaticField(0x1EF68, 2);
		}
		::System::UInt64 nextRenameTime_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RenameMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NextRenameTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_SET_NEXTRENAMETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RenameMainLandRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RenameMainLandRsp*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RenameMainLandRsp* CreateInstance()
		{
			return ((::Proto::RenameMainLandRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::RenameMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RenameMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_NextRenameTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_GET_NEXTRENAMETIME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::RenameMainLandRsp* Clone()
		{
			return ((::Proto::RenameMainLandRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RenameMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RenameMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RenameMainLandRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameMainLandRsp*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEMAINLANDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
