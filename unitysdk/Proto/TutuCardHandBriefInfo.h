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

#define PROTO_TUTUCARDHANDBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C5F410)
#define PROTO_TUTUCARDHANDBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C5F650)
#define PROTO_TUTUCARDHANDBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C5F1C0)
#define PROTO_TUTUCARDHANDBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C5FBC0)
#define PROTO_TUTUCARDHANDBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5FC50)
#define PROTO_TUTUCARDHANDBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C5F110)
#define PROTO_TUTUCARDHANDBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C5F3D0)
#define PROTO_TUTUCARDHANDBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5F290)
#define PROTO_TUTUCARDHANDBRIEFINFO_GET_HANDCARDNUM_OFFSET UNITYSDK_OFFSET(0x6C5F9F0)
#define PROTO_TUTUCARDHANDBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C5F610)
#define PROTO_TUTUCARDHANDBRIEFINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x6C5F420)
#define PROTO_TUTUCARDHANDBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C5F9D0)
#define PROTO_TUTUCARDHANDBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C5F8A0)
#define PROTO_TUTUCARDHANDBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C5FAB0)
#define PROTO_TUTUCARDHANDBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5FA60)
#define PROTO_TUTUCARDHANDBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C5F750)
#define PROTO_TUTUCARDHANDBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C5F460)
#define PROTO_TUTUCARDHANDBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5F250)
#define PROTO_TUTUCARDHANDBRIEFINFO_SET_HANDCARDNUM_OFFSET UNITYSDK_OFFSET(0x6C5F100)
#define PROTO_TUTUCARDHANDBRIEFINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x6C5FA00)
#define PROTO_TUTUCARDHANDBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C5F430)
#define PROTO_TUTUCARDHANDBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C5F3E0)
#define PROTO_TUTUCARDHANDBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C5F7D0)
#define PROTO_TUTUCARDHANDBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C5FA10)
#define PROTO_TUTUCARDHANDBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5F3B0)

namespace Proto
{
	inline static constexpr unsigned int TutuCardHandBriefInfo_TypeDefinitionIndex = 33936;

	class TutuCardHandBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardHandBriefInfo_TypeDefinitionIndex)->GetStaticField(0x19FE8, 2);
		}
		::System::UInt32 uid_; // 0x20
		::System::UInt32 handCardNum_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TutuCardHandBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardHandBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HandCardNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_SET_HANDCARDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardHandBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardHandBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardHandBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardHandBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_GET_UID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TutuCardHandBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardHandBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_HandCardNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_GET_HANDCARDNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardHandBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardHandBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TutuCardHandBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardHandBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TutuCardHandBriefInfo* Clone()
		{
			return ((::Proto::TutuCardHandBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TutuCardHandBriefInfo* CreateInstance()
		{
			return ((::Proto::TutuCardHandBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDHANDBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}
	};
}
