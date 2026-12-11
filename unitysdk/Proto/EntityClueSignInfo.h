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

#define PROTO_ENTITYCLUESIGNINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67FCC40)
#define PROTO_ENTITYCLUESIGNINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67FC8C0)
#define PROTO_ENTITYCLUESIGNINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x67FC830)
#define PROTO_ENTITYCLUESIGNINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67FC280)
#define PROTO_ENTITYCLUESIGNINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67FC940)
#define PROTO_ENTITYCLUESIGNINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67FC9F0)
#define PROTO_ENTITYCLUESIGNINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67FC270)
#define PROTO_ENTITYCLUESIGNINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FC640)
#define PROTO_ENTITYCLUESIGNINFO_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x67FCAC0)
#define PROTO_ENTITYCLUESIGNINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67FCAD0)
#define PROTO_ENTITYCLUESIGNINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67FCC50)
#define PROTO_ENTITYCLUESIGNINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67FC480)
#define PROTO_ENTITYCLUESIGNINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67FC360)
#define PROTO_ENTITYCLUESIGNINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67FC9B0)
#define PROTO_ENTITYCLUESIGNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67FC5B0)
#define PROTO_ENTITYCLUESIGNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67FCB00)
#define PROTO_ENTITYCLUESIGNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FC610)
#define PROTO_ENTITYCLUESIGNINFO_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x67FC780)
#define PROTO_ENTITYCLUESIGNINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67FCA90)
#define PROTO_ENTITYCLUESIGNINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x67FCC10)
#define PROTO_ENTITYCLUESIGNINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67FC790)
#define PROTO_ENTITYCLUESIGNINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67FC760)
#define PROTO_ENTITYCLUESIGNINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67FC440)

namespace Proto
{
	inline static constexpr unsigned int EntityClueSignInfo_TypeDefinitionIndex = 26649;

	class EntityClueSignInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityClueSignInfo_TypeDefinitionIndex)->GetStaticField(0x172E8, 2);
		}
		::System::UInt32 gameplayId_; // 0x20

		::System::Void _ctor(::Proto::EntityClueSignInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClueSignInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityClueSignInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityClueSignInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntityClueSignInfo* Clone()
		{
			return ((::Proto::EntityClueSignInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::EntityClueSignInfo* CreateInstance()
		{
			return ((::Proto::EntityClueSignInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityClueSignInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClueSignInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_GET_GAMEPLAYID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityClueSignInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClueSignInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EntityClueSignInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClueSignInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityClueSignInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityClueSignInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLUESIGNINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
