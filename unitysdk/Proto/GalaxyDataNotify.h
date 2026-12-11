#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Galaxy; }
namespace System { class String; }

#define PROTO_GALAXYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73123F0)
#define PROTO_GALAXYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73121B0)
#define PROTO_GALAXYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7312400)
#define PROTO_GALAXYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7312D20)
#define PROTO_GALAXYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7312320)
#define PROTO_GALAXYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73128D0)
#define PROTO_GALAXYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7312160)
#define PROTO_GALAXYDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7312310)
#define PROTO_GALAXYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73121F0)
#define PROTO_GALAXYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7312170)
#define PROTO_GALAXYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7312BF0)
#define PROTO_GALAXYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73127B0)
#define PROTO_GALAXYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7312B80)
#define PROTO_GALAXYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73120E0)
#define PROTO_GALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7312690)
#define PROTO_GALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73125C0)
#define PROTO_GALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7312890)
#define PROTO_GALAXYDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7312A70)
#define PROTO_GALAXYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7312130)
#define PROTO_GALAXYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7312A80)
#define PROTO_GALAXYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7312AB0)
#define PROTO_GALAXYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73123D0)
#define PROTO_GALAXYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7312530)

namespace Proto
{
	inline static constexpr unsigned int GalaxyDataNotify_TypeDefinitionIndex = 27132;

	class GalaxyDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalaxyDataNotify_TypeDefinitionIndex)->GetStaticField(0x14658, 2);
		}
		::Proto::Galaxy* data_; // 0x20

		::System::Void _ctor(::Proto::GalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalaxyDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalaxyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::Galaxy* get_Data()
		{
			return ((::Proto::Galaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::Proto::GalaxyDataNotify* CreateInstance()
		{
			return ((::Proto::GalaxyDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::GalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::Galaxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Galaxy*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GalaxyDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GalaxyDataNotify* Clone()
		{
			return ((::Proto::GalaxyDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
