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

#define PROTO_PLANTINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C0A790)
#define PROTO_PLANTINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C0AA70)
#define PROTO_PLANTINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C0A700)
#define PROTO_PLANTINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C0A2C0)
#define PROTO_PLANTINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C0A7A0)
#define PROTO_PLANTINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C0A660)
#define PROTO_PLANTINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C0AAF0)
#define PROTO_PLANTINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C0A1A0)
#define PROTO_PLANTINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C0A860)
#define PROTO_PLANTINFONOTIFY_GET_PLANTLEVEL_OFFSET UNITYSDK_OFFSET(0x7C0A8A0)
#define PROTO_PLANTINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C0A940)
#define PROTO_PLANTINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C0A850)
#define PROTO_PLANTINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C0A3E0)
#define PROTO_PLANTINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C0A080)
#define PROTO_PLANTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C0A8E0)
#define PROTO_PLANTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C0A550)
#define PROTO_PLANTINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C0AB00)
#define PROTO_PLANTINFONOTIFY_SET_PLANTLEVEL_OFFSET UNITYSDK_OFFSET(0x7C0AB40)
#define PROTO_PLANTINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C0A520)
#define PROTO_PLANTINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C0A8B0)
#define PROTO_PLANTINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C0A0D0)
#define PROTO_PLANTINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C0A4E0)
#define PROTO_PLANTINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C0A060)

namespace Proto
{
	inline static constexpr unsigned int PlantInfoNotify_TypeDefinitionIndex = 38251;

	class PlantInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlantInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1DA90, 2);
		}
		::System::UInt32 plantLevel_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlantInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlantInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlantInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlantInfoNotify* Clone()
		{
			return ((::Proto::PlantInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlantInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlantInfoNotify* CreateInstance()
		{
			return ((::Proto::PlantInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlantInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_PlantLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_GET_PLANTLEVEL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlantInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlantInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlantInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PlantLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANTINFONOTIFY_SET_PLANTLEVEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
