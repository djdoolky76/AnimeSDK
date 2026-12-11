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

#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67CC410)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67CC690)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67CCAD0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67CC430)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67CCCB0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67CCA30)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67CC420)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CC7A0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67CC300)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67CCDB0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67CC900)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CC710)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67CC550)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67CCD60)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CCDD0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67CCB60)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CC8C0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67CCDC0)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67CC740)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67CC770)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67CC340)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67CC720)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67CC650)

namespace Proto
{
	inline static constexpr unsigned int BlueprintShareXhsPostRsp_TypeDefinitionIndex = 26543;

	class BlueprintShareXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintShareXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x16F18, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BlueprintShareXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintShareXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BlueprintShareXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintShareXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BlueprintShareXhsPostRsp* Clone()
		{
			return ((::Proto::BlueprintShareXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BlueprintShareXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintShareXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintShareXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintShareXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BlueprintShareXhsPostRsp* CreateInstance()
		{
			return ((::Proto::BlueprintShareXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BlueprintShareXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintShareXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintShareXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintShareXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
