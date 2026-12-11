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

#define PROTO_NPCFAVORAFFAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80BCAB0)
#define PROTO_NPCFAVORAFFAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80BCAC0)
#define PROTO_NPCFAVORAFFAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x80BC9F0)
#define PROTO_NPCFAVORAFFAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x80BC480)
#define PROTO_NPCFAVORAFFAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BCE10)
#define PROTO_NPCFAVORAFFAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80BC940)
#define PROTO_NPCFAVORAFFAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x80BC650)
#define PROTO_NPCFAVORAFFAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BC360)
#define PROTO_NPCFAVORAFFAIR_GET_ID_OFFSET UNITYSDK_OFFSET(0x80BCE00)
#define PROTO_NPCFAVORAFFAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80BC300)
#define PROTO_NPCFAVORAFFAIR_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x80BC660)
#define PROTO_NPCFAVORAFFAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80BCD60)
#define PROTO_NPCFAVORAFFAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BCBD0)
#define PROTO_NPCFAVORAFFAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80BC4F0)
#define PROTO_NPCFAVORAFFAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BCD10)
#define PROTO_NPCFAVORAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BCD80)
#define PROTO_NPCFAVORAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80BC790)
#define PROTO_NPCFAVORAFFAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BC330)
#define PROTO_NPCFAVORAFFAIR_SET_ID_OFFSET UNITYSDK_OFFSET(0x80BCD00)
#define PROTO_NPCFAVORAFFAIR_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x80BCBC0)
#define PROTO_NPCFAVORAFFAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80BC760)
#define PROTO_NPCFAVORAFFAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x80BCA80)
#define PROTO_NPCFAVORAFFAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x80BC690)
#define PROTO_NPCFAVORAFFAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80BC670)
#define PROTO_NPCFAVORAFFAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x80BC600)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorAffair_TypeDefinitionIndex = 40670;

	class NpcFavorAffair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorAffair_TypeDefinitionIndex)->GetStaticField(0x11728, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 type_; // 0x24

		::System::Void _ctor(::Proto::NpcFavorAffair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorAffair*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcFavorAffair* Clone()
		{
			return ((::Proto::NpcFavorAffair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFavorAffair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorAffair*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_GET_TYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorAffair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorAffair*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcFavorAffair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorAffair*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorAffair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorAffair*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcFavorAffair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorAffair*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_GET_ID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcFavorAffair* CreateInstance()
		{
			return ((::Proto::NpcFavorAffair*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR_CREATEINSTANCE_OFFSET))();
		}
	};
}
