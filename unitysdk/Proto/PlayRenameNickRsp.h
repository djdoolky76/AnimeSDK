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

#define PROTO_PLAYRENAMENICKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8B110)
#define PROTO_PLAYRENAMENICKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D8B700)
#define PROTO_PLAYRENAMENICKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D8B980)
#define PROTO_PLAYRENAMENICKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D8BB00)
#define PROTO_PLAYRENAMENICKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8AD30)
#define PROTO_PLAYRENAMENICKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D8B3C0)
#define PROTO_PLAYRENAMENICKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8BBA0)
#define PROTO_PLAYRENAMENICKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8B560)
#define PROTO_PLAYRENAMENICKRSP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6D8B0F0)
#define PROTO_PLAYRENAMENICKRSP_GET_NEXTRENAMETIME_OFFSET UNITYSDK_OFFSET(0x6D8B100)
#define PROTO_PLAYRENAMENICKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D8B250)
#define PROTO_PLAYRENAMENICKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D8BA20)
#define PROTO_PLAYRENAMENICKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D8BBB0)
#define PROTO_PLAYRENAMENICKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8B120)
#define PROTO_PLAYRENAMENICKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D8B290)
#define PROTO_PLAYRENAMENICKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8ADE0)
#define PROTO_PLAYRENAMENICKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8B8A0)
#define PROTO_PLAYRENAMENICKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8AE50)
#define PROTO_PLAYRENAMENICKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8BA30)
#define PROTO_PLAYRENAMENICKRSP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6D8B6B0)
#define PROTO_PLAYRENAMENICKRSP_SET_NEXTRENAMETIME_OFFSET UNITYSDK_OFFSET(0x6D8B0E0)
#define PROTO_PLAYRENAMENICKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D8BBF0)
#define PROTO_PLAYRENAMENICKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D8BAD0)
#define PROTO_PLAYRENAMENICKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D8B680)
#define PROTO_PLAYRENAMENICKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D8B490)
#define PROTO_PLAYRENAMENICKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D8AE30)
#define PROTO_PLAYRENAMENICKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8BA70)

namespace Proto
{
	inline static constexpr unsigned int PlayRenameNickRsp_TypeDefinitionIndex = 26830;

	class PlayRenameNickRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayRenameNickRsp_TypeDefinitionIndex)->GetStaticField(0x1AE60, 2);
		}
		::System::String* name_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 nextRenameTime_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayRenameNickRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::PlayRenameNickRsp* CreateInstance()
		{
			return ((::Proto::PlayRenameNickRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NextRenameTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_SET_NEXTRENAMETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_GET_NAME_OFFSET))(this);
		}

		::System::UInt64 get_NextRenameTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_GET_NEXTRENAMETIME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayRenameNickRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayRenameNickRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayRenameNickRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayRenameNickRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayRenameNickRsp* Clone()
		{
			return ((::Proto::PlayRenameNickRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayRenameNickRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayRenameNickRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PlayRenameNickRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
