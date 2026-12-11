#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCITEMBUFFER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x800FC80)
#define PROTO_NPCITEMBUFFER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8010210)
#define PROTO_NPCITEMBUFFER_CLEAR_OFFSET UNITYSDK_OFFSET(0x800F820)
#define PROTO_NPCITEMBUFFER_CLONE_OFFSET UNITYSDK_OFFSET(0x800FA10)
#define PROTO_NPCITEMBUFFER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x800FF20)
#define PROTO_NPCITEMBUFFER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x800F5A0)
#define PROTO_NPCITEMBUFFER_EQUALS_OFFSET UNITYSDK_OFFSET(0x800FF10)
#define PROTO_NPCITEMBUFFER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x800FC90)
#define PROTO_NPCITEMBUFFER_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x80105A0)
#define PROTO_NPCITEMBUFFER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80101D0)
#define PROTO_NPCITEMBUFFER_GET_RETURNQUEUE_OFFSET UNITYSDK_OFFSET(0x8010440)
#define PROTO_NPCITEMBUFFER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8010520)
#define PROTO_NPCITEMBUFFER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8010310)
#define PROTO_NPCITEMBUFFER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x800FAA0)
#define PROTO_NPCITEMBUFFER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80100B0)
#define PROTO_NPCITEMBUFFER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8010450)
#define PROTO_NPCITEMBUFFER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80105C0)
#define PROTO_NPCITEMBUFFER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8010700)
#define PROTO_NPCITEMBUFFER_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x80105B0)
#define PROTO_NPCITEMBUFFER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x800FDB0)
#define PROTO_NPCITEMBUFFER_WRITETO_OFFSET UNITYSDK_OFFSET(0x800FC50)
#define PROTO_NPCITEMBUFFER__CCTOR_OFFSET UNITYSDK_OFFSET(0x800FDE0)
#define PROTO_NPCITEMBUFFER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8010100)
#define PROTO_NPCITEMBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x800FB10)

namespace Proto
{
	inline static constexpr unsigned int NpcItemBuffer_TypeDefinitionIndex = 40375;

	class NpcItemBuffer : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcItemBuffer_TypeDefinitionIndex)->GetStaticField(0x11780, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_returnQueue_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcItemBuffer_TypeDefinitionIndex)->GetStaticField(0x11788, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* returnQueue_; // 0x20
		::System::UInt32 npcId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcItemBuffer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcItemBuffer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcItemBuffer* Clone()
		{
			return ((::Proto::NpcItemBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcItemBuffer*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer*&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcItemBuffer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcItemBuffer*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcItemBuffer* CreateInstance()
		{
			return ((::Proto::NpcItemBuffer*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_ReturnQueue()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_GET_RETURNQUEUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcItemBuffer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcItemBuffer*))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcItemBuffer*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcItemBuffer*&))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCITEMBUFFER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
