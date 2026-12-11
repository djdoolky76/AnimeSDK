#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PROTOLIMITCONFIGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D94C0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D9DB0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D96A0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69D9740)
#define PROTO_PROTOLIMITCONFIGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D9FB0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D9AD0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D9840)
#define PROTO_PROTOLIMITCONFIGNOTIFY_GET_CALLLIMITMAP_OFFSET UNITYSDK_OFFSET(0x69D94D0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D9C90)
#define PROTO_PROTOLIMITCONFIGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D9A90)
#define PROTO_PROTOLIMITCONFIGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D9E80)
#define PROTO_PROTOLIMITCONFIGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D9E50)
#define PROTO_PROTOLIMITCONFIGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D97D0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D9470)
#define PROTO_PROTOLIMITCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D98D0)
#define PROTO_PROTOLIMITCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D9850)
#define PROTO_PROTOLIMITCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D9C50)
#define PROTO_PROTOLIMITCONFIGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D9E20)
#define PROTO_PROTOLIMITCONFIGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D9C20)
#define PROTO_PROTOLIMITCONFIGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D9980)
#define PROTO_PROTOLIMITCONFIGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D95D0)
#define PROTO_PROTOLIMITCONFIGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69D94E0)

namespace Proto
{
	inline static constexpr unsigned int ProtoLimitConfigNotify_TypeDefinitionIndex = 32700;

	class ProtoLimitConfigNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_callLimitMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ProtoLimitConfigNotify_TypeDefinitionIndex)->GetStaticField(0x17788, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ProtoLimitConfigNotify_TypeDefinitionIndex)->GetStaticField(0x17790, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* callLimitMap_; // 0x20

		::System::Void _ctor(::Proto::ProtoLimitConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoLimitConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ProtoLimitConfigNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ProtoLimitConfigNotify*&))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_CallLimitMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_GET_CALLLIMITMAP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ProtoLimitConfigNotify* Clone()
		{
			return ((::Proto::ProtoLimitConfigNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ProtoLimitConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ProtoLimitConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ProtoLimitConfigNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoLimitConfigNotify*&))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ProtoLimitConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoLimitConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ProtoLimitConfigNotify* CreateInstance()
		{
			return ((::Proto::ProtoLimitConfigNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ProtoLimitConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoLimitConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_PROTOLIMITCONFIGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
