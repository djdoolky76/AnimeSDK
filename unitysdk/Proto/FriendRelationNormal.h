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

#define PROTO_FRIENDRELATIONNORMAL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80CD280)
#define PROTO_FRIENDRELATIONNORMAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80CD4D0)
#define PROTO_FRIENDRELATIONNORMAL_CLEAR_OFFSET UNITYSDK_OFFSET(0x80CCBD0)
#define PROTO_FRIENDRELATIONNORMAL_CLONE_OFFSET UNITYSDK_OFFSET(0x80CD080)
#define PROTO_FRIENDRELATIONNORMAL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CCD10)
#define PROTO_FRIENDRELATIONNORMAL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80CCB30)
#define PROTO_FRIENDRELATIONNORMAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CD290)
#define PROTO_FRIENDRELATIONNORMAL_GET_APPLYBESTUID_OFFSET UNITYSDK_OFFSET(0x80CD010)
#define PROTO_FRIENDRELATIONNORMAL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CCEF0)
#define PROTO_FRIENDRELATIONNORMAL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80CD4A0)
#define PROTO_FRIENDRELATIONNORMAL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80CD580)
#define PROTO_FRIENDRELATIONNORMAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CD2A0)
#define PROTO_FRIENDRELATIONNORMAL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80CD180)
#define PROTO_FRIENDRELATIONNORMAL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CCC60)
#define PROTO_FRIENDRELATIONNORMAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CD020)
#define PROTO_FRIENDRELATIONNORMAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80CCDA0)
#define PROTO_FRIENDRELATIONNORMAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CCEC0)
#define PROTO_FRIENDRELATIONNORMAL_SET_APPLYBESTUID_OFFSET UNITYSDK_OFFSET(0x80CCEB0)
#define PROTO_FRIENDRELATIONNORMAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80CD550)
#define PROTO_FRIENDRELATIONNORMAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x80CD590)
#define PROTO_FRIENDRELATIONNORMAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x80CD3D0)
#define PROTO_FRIENDRELATIONNORMAL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80CCCF0)
#define PROTO_FRIENDRELATIONNORMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x80CCCB0)

namespace Proto
{
	inline static constexpr unsigned int FriendRelationNormal_TypeDefinitionIndex = 40702;

	class FriendRelationNormal : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRelationNormal_TypeDefinitionIndex)->GetStaticField(0x20628, 2);
		}
		::System::UInt32 applyBestUid_; // 0x20

		::System::Void _ctor(::Proto::FriendRelationNormal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationNormal*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRelationNormal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationNormal*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRelationNormal*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRelationNormal*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FriendRelationNormal* CreateInstance()
		{
			return ((::Proto::FriendRelationNormal*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ApplyBestUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_SET_APPLYBESTUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ApplyBestUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_GET_APPLYBESTUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FriendRelationNormal* Clone()
		{
			return ((::Proto::FriendRelationNormal*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FriendRelationNormal* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRelationNormal*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::FriendRelationNormal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationNormal*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FriendRelationNormal*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationNormal*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONNORMAL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
