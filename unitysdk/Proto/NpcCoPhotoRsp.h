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

#define PROTO_NPCCOPHOTORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D16FA0)
#define PROTO_NPCCOPHOTORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D16C60)
#define PROTO_NPCCOPHOTORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D16ED0)
#define PROTO_NPCCOPHOTORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D17160)
#define PROTO_NPCCOPHOTORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D173F0)
#define PROTO_NPCCOPHOTORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D16E30)
#define PROTO_NPCCOPHOTORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D174A0)
#define PROTO_NPCCOPHOTORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D17040)
#define PROTO_NPCCOPHOTORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D173B0)
#define PROTO_NPCCOPHOTORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D17520)
#define PROTO_NPCCOPHOTORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D16F60)
#define PROTO_NPCCOPHOTORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D16A00)
#define PROTO_NPCCOPHOTORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D17280)
#define PROTO_NPCCOPHOTORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D16FB0)
#define PROTO_NPCCOPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D174B0)
#define PROTO_NPCCOPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D16CE0)
#define PROTO_NPCCOPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D17000)
#define PROTO_NPCCOPHOTORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D17510)
#define PROTO_NPCCOPHOTORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D17380)
#define PROTO_NPCCOPHOTORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D16F70)
#define PROTO_NPCCOPHOTORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D16B30)
#define PROTO_NPCCOPHOTORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D16C40)
#define PROTO_NPCCOPHOTORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D16C00)

namespace Proto
{
	inline static constexpr unsigned int NpcCoPhotoRsp_TypeDefinitionIndex = 34360;

	class NpcCoPhotoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcCoPhotoRsp_TypeDefinitionIndex)->GetStaticField(0x1AC30, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcCoPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcCoPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcCoPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcCoPhotoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcCoPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcCoPhotoRsp* Clone()
		{
			return ((::Proto::NpcCoPhotoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcCoPhotoRsp* CreateInstance()
		{
			return ((::Proto::NpcCoPhotoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcCoPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcCoPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcCoPhotoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCoPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCOPHOTORSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
