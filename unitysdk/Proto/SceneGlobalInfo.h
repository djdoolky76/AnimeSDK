#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GlobalType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEGLOBALINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAA4C0)
#define PROTO_SCENEGLOBALINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BAAF20)
#define PROTO_SCENEGLOBALINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BAA550)
#define PROTO_SCENEGLOBALINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BAABA0)
#define PROTO_SCENEGLOBALINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAAE30)
#define PROTO_SCENEGLOBALINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BAA990)
#define PROTO_SCENEGLOBALINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BAAE20)
#define PROTO_SCENEGLOBALINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAA820)
#define PROTO_SCENEGLOBALINFO_GET_GLOBALID_OFFSET UNITYSDK_OFFSET(0x6BAAB70)
#define PROTO_SCENEGLOBALINFO_GET_GLOBALTYPE_OFFSET UNITYSDK_OFFSET(0x6BAA940)
#define PROTO_SCENEGLOBALINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BAA950)
#define PROTO_SCENEGLOBALINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BAAB80)
#define PROTO_SCENEGLOBALINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAAA40)
#define PROTO_SCENEGLOBALINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BAAC30)
#define PROTO_SCENEGLOBALINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAA5E0)
#define PROTO_SCENEGLOBALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAA7A0)
#define PROTO_SCENEGLOBALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAA630)
#define PROTO_SCENEGLOBALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAAEE0)
#define PROTO_SCENEGLOBALINFO_SET_GLOBALID_OFFSET UNITYSDK_OFFSET(0x6BAA540)
#define PROTO_SCENEGLOBALINFO_SET_GLOBALTYPE_OFFSET UNITYSDK_OFFSET(0x6BAAD40)
#define PROTO_SCENEGLOBALINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BAA460)
#define PROTO_SCENEGLOBALINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BAA490)
#define PROTO_SCENEGLOBALINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BAAD50)
#define PROTO_SCENEGLOBALINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BAA520)
#define PROTO_SCENEGLOBALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BAA4D0)

namespace Proto
{
	inline static constexpr unsigned int SceneGlobalInfo_TypeDefinitionIndex = 33517;

	class SceneGlobalInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneGlobalInfo_TypeDefinitionIndex)->GetStaticField(0x199C8, 2);
		}
		::Proto::GlobalType globalType_; // 0x20
		::System::UInt32 globalId_; // 0x24

		::System::Void _ctor(::Proto::SceneGlobalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGlobalInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GlobalId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_SET_GLOBALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneGlobalInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneGlobalInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::GlobalType get_GlobalType()
		{
			return ((::Proto::GlobalType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_GET_GLOBALTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneGlobalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGlobalInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GlobalId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_GET_GLOBALID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneGlobalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGlobalInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneGlobalInfo* Clone()
		{
			return ((::Proto::SceneGlobalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_GlobalType(::Proto::GlobalType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GlobalType))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_SET_GLOBALTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneGlobalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneGlobalInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneGlobalInfo* CreateInstance()
		{
			return ((::Proto::SceneGlobalInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneGlobalInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGlobalInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGLOBALINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
