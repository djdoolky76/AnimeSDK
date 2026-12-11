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

#define PROTO_PLAYEATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6968720)
#define PROTO_PLAYEATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6968150)
#define PROTO_PLAYEATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6968650)
#define PROTO_PLAYEATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6968400)
#define PROTO_PLAYEATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6967D00)
#define PROTO_PLAYEATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6967F80)
#define PROTO_PLAYEATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6968040)
#define PROTO_PLAYEATEREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6968140)
#define PROTO_PLAYEATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6967B70)
#define PROTO_PLAYEATEREQ_GET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x69683F0)
#define PROTO_PLAYEATEREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6968630)
#define PROTO_PLAYEATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6967B30)
#define PROTO_PLAYEATEREQ_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x6968050)
#define PROTO_PLAYEATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6968500)
#define PROTO_PLAYEATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6967CB0)
#define PROTO_PLAYEATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6967E60)
#define PROTO_PLAYEATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6967DB0)
#define PROTO_PLAYEATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6968060)
#define PROTO_PLAYEATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6968800)
#define PROTO_PLAYEATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6967E20)
#define PROTO_PLAYEATEREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6967CF0)
#define PROTO_PLAYEATEREQ_SET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x6967C90)
#define PROTO_PLAYEATEREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6968640)
#define PROTO_PLAYEATEREQ_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x6967CA0)
#define PROTO_PLAYEATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6968110)
#define PROTO_PLAYEATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69686F0)
#define PROTO_PLAYEATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6968730)
#define PROTO_PLAYEATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6967E00)
#define PROTO_PLAYEATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69684A0)

namespace Proto
{
	inline static constexpr unsigned int PlayEateReq_TypeDefinitionIndex = 32387;

	class PlayEateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayEateReq_TypeDefinitionIndex)->GetStaticField(0x18430, 2);
		}
		::System::UInt64 itemGUID_; // 0x20
		::System::UInt32 itemConfID_; // 0x28
		::System::UInt32 count_; // 0x2C
		::System::UInt64 playGUID_; // 0x30

		::System::Void _ctor(::Proto::PlayEateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemConfID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_SET_ITEMCONFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PlayEateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayEateReq* CreateInstance()
		{
			return ((::Proto::PlayEateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayEateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlayEateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayEateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_GET_PLAYGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_GET_COUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_GET_ITEMCONFID_OFFSET))(this);
		}

		::Proto::PlayEateReq* Clone()
		{
			return ((::Proto::PlayEateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ItemGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_ItemGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayEateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayEateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayEateReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
