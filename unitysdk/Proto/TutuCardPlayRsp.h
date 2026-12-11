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

#define PROTO_TUTUCARDPLAYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65CE910)
#define PROTO_TUTUCARDPLAYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65CEB00)
#define PROTO_TUTUCARDPLAYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65CE850)
#define PROTO_TUTUCARDPLAYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65CE420)
#define PROTO_TUTUCARDPLAYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CE920)
#define PROTO_TUTUCARDPLAYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65CE7A0)
#define PROTO_TUTUCARDPLAYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CE610)
#define PROTO_TUTUCARDPLAYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CE680)
#define PROTO_TUTUCARDPLAYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65CE9F0)
#define PROTO_TUTUCARDPLAYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65CE620)
#define PROTO_TUTUCARDPLAYRSP_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x65CEAE0)
#define PROTO_TUTUCARDPLAYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65CED30)
#define PROTO_TUTUCARDPLAYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CE8F0)
#define PROTO_TUTUCARDPLAYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65CE4B0)
#define PROTO_TUTUCARDPLAYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CE210)
#define PROTO_TUTUCARDPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CEA60)
#define PROTO_TUTUCARDPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65CE260)
#define PROTO_TUTUCARDPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CE640)
#define PROTO_TUTUCARDPLAYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65CE630)
#define PROTO_TUTUCARDPLAYRSP_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x65CEAF0)
#define PROTO_TUTUCARDPLAYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65CE1E0)
#define PROTO_TUTUCARDPLAYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65CEA30)
#define PROTO_TUTUCARDPLAYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65CEC60)
#define PROTO_TUTUCARDPLAYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65CE9D0)
#define PROTO_TUTUCARDPLAYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65CE5C0)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayRsp_TypeDefinitionIndex = 30502;

	class TutuCardPlayRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayRsp_TypeDefinitionIndex)->GetStaticField(0x15720, 2);
		}
		::System::UInt64 tableGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::TutuCardPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardPlayRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardPlayRsp*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TutuCardPlayRsp* Clone()
		{
			return ((::Proto::TutuCardPlayRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TutuCardPlayRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayRsp*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::TutuCardPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TutuCardPlayRsp* CreateInstance()
		{
			return ((::Proto::TutuCardPlayRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
