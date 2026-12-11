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

#define PROTO_PINXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7143CF0)
#define PROTO_PINXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71446F0)
#define PROTO_PINXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7144080)
#define PROTO_PINXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7144620)
#define PROTO_PINXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71442F0)
#define PROTO_PINXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7143C00)
#define PROTO_PINXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71441B0)
#define PROTO_PINXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7143F60)
#define PROTO_PINXHSPOSTRSP_GET_ISPIN_OFFSET UNITYSDK_OFFSET(0x7144120)
#define PROTO_PINXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71446B0)
#define PROTO_PINXHSPOSTRSP_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x7144870)
#define PROTO_PINXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7143F10)
#define PROTO_PINXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71441C0)
#define PROTO_PINXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7143EE0)
#define PROTO_PINXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7143AE0)
#define PROTO_PINXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7143DC0)
#define PROTO_PINXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7143D10)
#define PROTO_PINXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71443D0)
#define PROTO_PINXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7143F20)
#define PROTO_PINXHSPOSTRSP_SET_ISPIN_OFFSET UNITYSDK_OFFSET(0x7143D00)
#define PROTO_PINXHSPOSTRSP_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x7143DB0)
#define PROTO_PINXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71441A0)
#define PROTO_PINXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71443A0)
#define PROTO_PINXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7143CC0)
#define PROTO_PINXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7143E10)
#define PROTO_PINXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7144150)
#define PROTO_PINXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7144130)

namespace Proto
{
	inline static constexpr unsigned int PinXhsPostRsp_TypeDefinitionIndex = 36034;

	class PinXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PinXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1CD30, 2);
		}
		::System::UInt64 postId_; // 0x20
		::System::Boolean isPin_; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PinXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PinXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsPin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_SET_ISPIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PinXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PinXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PinXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PinXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsPin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_GET_ISPIN_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PinXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PinXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PinXhsPostRsp* CreateInstance()
		{
			return ((::Proto::PinXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PinXhsPostRsp* Clone()
		{
			return ((::Proto::PinXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTRSP_GET_POSTID_OFFSET))(this);
		}
	};
}
