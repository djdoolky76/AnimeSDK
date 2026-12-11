#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LlmEntity; }
namespace System { class String; }

#define PROTO_INVIEWAVATAR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BFC0C0)
#define PROTO_INVIEWAVATAR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BFC350)
#define PROTO_INVIEWAVATAR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BFC3B0)
#define PROTO_INVIEWAVATAR_CLONE_OFFSET UNITYSDK_OFFSET(0x7BFCEC0)
#define PROTO_INVIEWAVATAR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFC0D0)
#define PROTO_INVIEWAVATAR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BFC560)
#define PROTO_INVIEWAVATAR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BFD120)
#define PROTO_INVIEWAVATAR_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0x7BFD130)
#define PROTO_INVIEWAVATAR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BFC230)
#define PROTO_INVIEWAVATAR_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x7BFD190)
#define PROTO_INVIEWAVATAR_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x7BFD040)
#define PROTO_INVIEWAVATAR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BFD150)
#define PROTO_INVIEWAVATAR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BFCD90)
#define PROTO_INVIEWAVATAR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFC850)
#define PROTO_INVIEWAVATAR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BFC4F0)
#define PROTO_INVIEWAVATAR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFC180)
#define PROTO_INVIEWAVATAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFBF10)
#define PROTO_INVIEWAVATAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BFBC40)
#define PROTO_INVIEWAVATAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BFC1F0)
#define PROTO_INVIEWAVATAR_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0x7BFD140)
#define PROTO_INVIEWAVATAR_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x7BFC7E0)
#define PROTO_INVIEWAVATAR_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x7BFD1A0)
#define PROTO_INVIEWAVATAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BFC820)
#define PROTO_INVIEWAVATAR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BFC7F0)
#define PROTO_INVIEWAVATAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BFD050)
#define PROTO_INVIEWAVATAR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BFCF50)
#define PROTO_INVIEWAVATAR__CTOR_OFFSET UNITYSDK_OFFSET(0x7BFC1D0)

namespace Proto
{
	inline static constexpr unsigned int InViewAvatar_TypeDefinitionIndex = 38213;

	class InViewAvatar : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(InViewAvatar_TypeDefinitionIndex)->GetStaticField(0x1ADD0, 2);
		}
		::Proto::LlmEntity* entity_; // 0x20
		::System::Single distance_; // 0x28
		::System::Single angle_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::InViewAvatar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InViewAvatar*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::InViewAvatar* CreateInstance()
		{
			return ((::Proto::InViewAvatar*(*)())((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::InViewAvatar*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InViewAvatar*&))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::InViewAvatar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InViewAvatar*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::InViewAvatar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InViewAvatar*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::InViewAvatar* Clone()
		{
			return ((::Proto::InViewAvatar*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_CLONE_OFFSET))(this);
		}

		::Proto::LlmEntity* get_Entity()
		{
			return ((::Proto::LlmEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_GET_ENTITY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::InViewAvatar*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::InViewAvatar*&))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::InViewAvatar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::InViewAvatar*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_GET_ANGLE_OFFSET))(this);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_GET_PARSER_OFFSET))();
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_GET_DISTANCE_OFFSET))(this);
		}

		::System::Void set_Entity(::Proto::LlmEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_INVIEWAVATAR_SET_ENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
