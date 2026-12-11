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

#define PROTO_BUFFREMOVEDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67E0C30)
#define PROTO_BUFFREMOVEDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67E0F10)
#define PROTO_BUFFREMOVEDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x67E0A30)
#define PROTO_BUFFREMOVEDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67E1160)
#define PROTO_BUFFREMOVEDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E0DF0)
#define PROTO_BUFFREMOVEDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67E0980)
#define PROTO_BUFFREMOVEDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E0EC0)
#define PROTO_BUFFREMOVEDINFO_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x67E0ED0)
#define PROTO_BUFFREMOVEDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E0800)
#define PROTO_BUFFREMOVEDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67E0E90)
#define PROTO_BUFFREMOVEDINFO_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x67E07C0)
#define PROTO_BUFFREMOVEDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67E1060)
#define PROTO_BUFFREMOVEDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E0AD0)
#define PROTO_BUFFREMOVEDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67E11D0)
#define PROTO_BUFFREMOVEDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E0930)
#define PROTO_BUFFREMOVEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E1080)
#define PROTO_BUFFREMOVEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67E0C40)
#define PROTO_BUFFREMOVEDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E07D0)
#define PROTO_BUFFREMOVEDINFO_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0x67E0E80)
#define PROTO_BUFFREMOVEDINFO_SET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x67E1150)
#define PROTO_BUFFREMOVEDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67E0EE0)
#define PROTO_BUFFREMOVEDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x67E0C00)
#define PROTO_BUFFREMOVEDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E0720)
#define PROTO_BUFFREMOVEDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67E1100)
#define PROTO_BUFFREMOVEDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67E0910)

namespace Proto
{
	inline static constexpr unsigned int BuffRemovedInfo_TypeDefinitionIndex = 26593;

	class BuffRemovedInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffRemovedInfo_TypeDefinitionIndex)->GetStaticField(0x172C8, 2);
		}
		::System::UInt64 sourceId_; // 0x20
		::System::UInt32 buffId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BuffRemovedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffRemovedInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_SourceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_GET_SOURCEID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffRemovedInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffRemovedInfo*&))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::BuffRemovedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffRemovedInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BuffRemovedInfo* CreateInstance()
		{
			return ((::Proto::BuffRemovedInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BuffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_SET_BUFFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BuffRemovedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffRemovedInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BuffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_GET_BUFFID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BuffRemovedInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffRemovedInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SourceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_SET_SOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BuffRemovedInfo* Clone()
		{
			return ((::Proto::BuffRemovedInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BuffRemovedInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffRemovedInfo*&))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFREMOVEDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
