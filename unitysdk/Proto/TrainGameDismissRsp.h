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

#define PROTO_TRAINGAMEDISMISSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBAC40)
#define PROTO_TRAINGAMEDISMISSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CBA520)
#define PROTO_TRAINGAMEDISMISSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CBA8B0)
#define PROTO_TRAINGAMEDISMISSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CBAAE0)
#define PROTO_TRAINGAMEDISMISSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBA7A0)
#define PROTO_TRAINGAMEDISMISSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CBA700)
#define PROTO_TRAINGAMEDISMISSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBA3B0)
#define PROTO_TRAINGAMEDISMISSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBA400)
#define PROTO_TRAINGAMEDISMISSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CBA950)
#define PROTO_TRAINGAMEDISMISSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CBA8A0)
#define PROTO_TRAINGAMEDISMISSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CBAC30)
#define PROTO_TRAINGAMEDISMISSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBA220)
#define PROTO_TRAINGAMEDISMISSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CBA600)
#define PROTO_TRAINGAMEDISMISSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBA850)
#define PROTO_TRAINGAMEDISMISSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBA5A0)
#define PROTO_TRAINGAMEDISMISSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBA990)
#define PROTO_TRAINGAMEDISMISSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBA3C0)
#define PROTO_TRAINGAMEDISMISSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CBA940)
#define PROTO_TRAINGAMEDISMISSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CBAC00)
#define PROTO_TRAINGAMEDISMISSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CBAD20)
#define PROTO_TRAINGAMEDISMISSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CBAC50)
#define PROTO_TRAINGAMEDISMISSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CBA390)
#define PROTO_TRAINGAMEDISMISSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CBA350)

namespace Proto
{
	inline static constexpr unsigned int TrainGameDismissRsp_TypeDefinitionIndex = 38614;

	class TrainGameDismissRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameDismissRsp_TypeDefinitionIndex)->GetStaticField(0x17930, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::TrainGameDismissRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameDismissRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TrainGameDismissRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameDismissRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TrainGameDismissRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameDismissRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TrainGameDismissRsp* CreateInstance()
		{
			return ((::Proto::TrainGameDismissRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameDismissRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameDismissRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TrainGameDismissRsp* Clone()
		{
			return ((::Proto::TrainGameDismissRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameDismissRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameDismissRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameDismissRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameDismissRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEDISMISSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
