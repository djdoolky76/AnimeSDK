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

#define PROTO_IDCOUNTPAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C06BA0)
#define PROTO_IDCOUNTPAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C06F20)
#define PROTO_IDCOUNTPAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C06C60)
#define PROTO_IDCOUNTPAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x7C06970)
#define PROTO_IDCOUNTPAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C06680)
#define PROTO_IDCOUNTPAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C06BB0)
#define PROTO_IDCOUNTPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C06D20)
#define PROTO_IDCOUNTPAIR_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7C06D00)
#define PROTO_IDCOUNTPAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C06560)
#define PROTO_IDCOUNTPAIR_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C06D10)
#define PROTO_IDCOUNTPAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C06940)
#define PROTO_IDCOUNTPAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C06F00)
#define PROTO_IDCOUNTPAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C06DD0)
#define PROTO_IDCOUNTPAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C069E0)
#define PROTO_IDCOUNTPAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C06710)
#define PROTO_IDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C06AF0)
#define PROTO_IDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C06790)
#define PROTO_IDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C06760)
#define PROTO_IDCOUNTPAIR_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7C07050)
#define PROTO_IDCOUNTPAIR_SET_ID_OFFSET UNITYSDK_OFFSET(0x7C06CF0)
#define PROTO_IDCOUNTPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C07020)
#define PROTO_IDCOUNTPAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C06B70)
#define PROTO_IDCOUNTPAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C06D30)
#define PROTO_IDCOUNTPAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C06540)
#define PROTO_IDCOUNTPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x7C064F0)

namespace Proto
{
	inline static constexpr unsigned int IdCountPair_TypeDefinitionIndex = 38243;

	class IdCountPair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IdCountPair_TypeDefinitionIndex)->GetStaticField(0x16640, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 count_; // 0x24

		::System::Void _ctor(::Proto::IdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdCountPair*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::IdCountPair* CreateInstance()
		{
			return ((::Proto::IdCountPair*(*)())((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_GET_PARSER_OFFSET))();
		}

		::Proto::IdCountPair* Clone()
		{
			return ((::Proto::IdCountPair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::IdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdCountPair*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::IdCountPair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::IdCountPair*&))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_GET_COUNT_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_GET_ID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::IdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::IdCountPair*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::IdCountPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdCountPair*))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::IdCountPair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdCountPair*&))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_IDCOUNTPAIR_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
