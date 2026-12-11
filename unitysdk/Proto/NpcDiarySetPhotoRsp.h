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

#define PROTO_NPCDIARYSETPHOTORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6915E70)
#define PROTO_NPCDIARYSETPHOTORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69164A0)
#define PROTO_NPCDIARYSETPHOTORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6916160)
#define PROTO_NPCDIARYSETPHOTORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6916520)
#define PROTO_NPCDIARYSETPHOTORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6915E80)
#define PROTO_NPCDIARYSETPHOTORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69160C0)
#define PROTO_NPCDIARYSETPHOTORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6916960)
#define PROTO_NPCDIARYSETPHOTORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6915FA0)
#define PROTO_NPCDIARYSETPHOTORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6916690)
#define PROTO_NPCDIARYSETPHOTORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6916680)
#define PROTO_NPCDIARYSETPHOTORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6916830)
#define PROTO_NPCDIARYSETPHOTORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6916330)
#define PROTO_NPCDIARYSETPHOTORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69161F0)
#define PROTO_NPCDIARYSETPHOTORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6915F30)
#define PROTO_NPCDIARYSETPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69167A0)
#define PROTO_NPCDIARYSETPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6916350)
#define PROTO_NPCDIARYSETPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69162F0)
#define PROTO_NPCDIARYSETPHOTORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6916340)
#define PROTO_NPCDIARYSETPHOTORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6916800)
#define PROTO_NPCDIARYSETPHOTORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6915E40)
#define PROTO_NPCDIARYSETPHOTORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69166D0)
#define PROTO_NPCDIARYSETPHOTORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6916640)
#define PROTO_NPCDIARYSETPHOTORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6915F80)

namespace Proto
{
	inline static constexpr unsigned int NpcDiarySetPhotoRsp_TypeDefinitionIndex = 32164;

	class NpcDiarySetPhotoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiarySetPhotoRsp_TypeDefinitionIndex)->GetStaticField(0x13898, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcDiarySetPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcDiarySetPhotoRsp* CreateInstance()
		{
			return ((::Proto::NpcDiarySetPhotoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiarySetPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDiarySetPhotoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcDiarySetPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcDiarySetPhotoRsp* Clone()
		{
			return ((::Proto::NpcDiarySetPhotoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiarySetPhotoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiarySetPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcDiarySetPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiarySetPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
