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
namespace System { class String; }

#define PROTO_PLANETTREEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x702A310)
#define PROTO_PLANETTREEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7029D20)
#define PROTO_PLANETTREEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x702A140)
#define PROTO_PLANETTREEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x702A170)
#define PROTO_PLANETTREEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x702A5D0)
#define PROTO_PLANETTREEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x702A100)
#define PROTO_PLANETTREEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x702A5C0)
#define PROTO_PLANETTREEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7029F30)
#define PROTO_PLANETTREEDATANOTIFY_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x702A6A0)
#define PROTO_PLANETTREEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7029C60)
#define PROTO_PLANETTREEDATANOTIFY_GET_UNLOCKEDNODEIDS_OFFSET UNITYSDK_OFFSET(0x7029C50)
#define PROTO_PLANETTREEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7029DF0)
#define PROTO_PLANETTREEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7029CE0)
#define PROTO_PLANETTREEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x702A1C0)
#define PROTO_PLANETTREEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7029C90)
#define PROTO_PLANETTREEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x702A050)
#define PROTO_PLANETTREEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x702A350)
#define PROTO_PLANETTREEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x702A4D0)
#define PROTO_PLANETTREEDATANOTIFY_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x7029F20)
#define PROTO_PLANETTREEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x702A320)
#define PROTO_PLANETTREEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x702A2E0)
#define PROTO_PLANETTREEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x702A500)
#define PROTO_PLANETTREEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x702A460)
#define PROTO_PLANETTREEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x702A250)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeDataNotify_TypeDefinitionIndex = 35443;

	class PlanetTreeDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C188, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockedNodeIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C190, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockedNodeIds_; // 0x20
		::System::UInt32 levelId_; // 0x28

		::System::Void _ctor(::Proto::PlanetTreeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockedNodeIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_GET_UNLOCKEDNODEIDS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlanetTreeDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlanetTreeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PlanetTreeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LevelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_SET_LEVELID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlanetTreeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlanetTreeDataNotify* Clone()
		{
			return ((::Proto::PlanetTreeDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlanetTreeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlanetTreeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlanetTreeDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PlanetTreeDataNotify* CreateInstance()
		{
			return ((::Proto::PlanetTreeDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_LevelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEDATANOTIFY_GET_LEVELID_OFFSET))(this);
		}
	};
}
