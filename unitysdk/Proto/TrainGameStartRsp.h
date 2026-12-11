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

#define PROTO_TRAINGAMESTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D87C50)
#define PROTO_TRAINGAMESTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D88590)
#define PROTO_TRAINGAMESTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D87E60)
#define PROTO_TRAINGAMESTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D88470)
#define PROTO_TRAINGAMESTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D880C0)
#define PROTO_TRAINGAMESTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D87DC0)
#define PROTO_TRAINGAMESTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D88620)
#define PROTO_TRAINGAMESTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D87F30)
#define PROTO_TRAINGAMESTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D88080)
#define PROTO_TRAINGAMESTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D88400)
#define PROTO_TRAINGAMESTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D88610)
#define PROTO_TRAINGAMESTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D881C0)
#define PROTO_TRAINGAMESTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D882F0)
#define PROTO_TRAINGAMESTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D88170)
#define PROTO_TRAINGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D88410)
#define PROTO_TRAINGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D88630)
#define PROTO_TRAINGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D87EF0)
#define PROTO_TRAINGAMESTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D883F0)
#define PROTO_TRAINGAMESTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D88050)
#define PROTO_TRAINGAMESTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D87C60)
#define PROTO_TRAINGAMESTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D87C90)
#define PROTO_TRAINGAMESTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D87DA0)
#define PROTO_TRAINGAMESTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D87D60)

namespace Proto
{
	inline static constexpr unsigned int TrainGameStartRsp_TypeDefinitionIndex = 26815;

	class TrainGameStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameStartRsp_TypeDefinitionIndex)->GetStaticField(0x17988, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TrainGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::TrainGameStartRsp* CreateInstance()
		{
			return ((::Proto::TrainGameStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TrainGameStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TrainGameStartRsp* Clone()
		{
			return ((::Proto::TrainGameStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TrainGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
