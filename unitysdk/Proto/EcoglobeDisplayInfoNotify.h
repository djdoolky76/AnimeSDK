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
namespace Proto { class EcoglobeDisplayData; }
namespace System { class String; }

#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82D5910)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82D5920)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82D60B0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82D5A20)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D61E0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82D5C40)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D6360)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D64A0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_DISPLAYCONFIGID_OFFSET UNITYSDK_OFFSET(0x82D68B0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_DISPLAYLIST_OFFSET UNITYSDK_OFFSET(0x82D6870)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82D6880)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82D67F0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D6370)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82D5A90)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D6310)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D6000)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82D66B0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D68C0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_SET_DISPLAYCONFIGID_OFFSET UNITYSDK_OFFSET(0x82D68F0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82D58E0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82D5C10)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D65C0)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82D5B00)
#define PROTO_ECOGLOBEDISPLAYINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82D5F50)

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDisplayInfoNotify_TypeDefinitionIndex = 28735;

	class EcoglobeDisplayInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDisplayInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1E318, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EcoglobeDisplayData*>** StaticGet__repeated_displayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EcoglobeDisplayData*>**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDisplayInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1E320, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EcoglobeDisplayData*>* displayList_; // 0x20
		::System::UInt32 displayConfigId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EcoglobeDisplayInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EcoglobeDisplayInfoNotify* Clone()
		{
			return ((::Proto::EcoglobeDisplayInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EcoglobeDisplayInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EcoglobeDisplayInfoNotify* CreateInstance()
		{
			return ((::Proto::EcoglobeDisplayInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EcoglobeDisplayInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EcoglobeDisplayInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EcoglobeDisplayInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EcoglobeDisplayInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EcoglobeDisplayData*>* get_DisplayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EcoglobeDisplayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_DISPLAYLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EcoglobeDisplayInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EcoglobeDisplayInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_DisplayConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_GET_DISPLAYCONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DisplayConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYINFONOTIFY_SET_DISPLAYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
