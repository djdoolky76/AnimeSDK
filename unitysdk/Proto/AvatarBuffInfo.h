#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AvatarBuffInfo_SourceDetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BuffEffectInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_AVATARBUFFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x663A2C0)
#define PROTO_AVATARBUFFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6639AE0)
#define PROTO_AVATARBUFFINFO_CLEARSOURCEDETAIL_OFFSET UNITYSDK_OFFSET(0x663A510)
#define PROTO_AVATARBUFFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6639BA0)
#define PROTO_AVATARBUFFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6639D10)
#define PROTO_AVATARBUFFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x663A6B0)
#define PROTO_AVATARBUFFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x663A040)
#define PROTO_AVATARBUFFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6639AD0)
#define PROTO_AVATARBUFFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6639EF0)
#define PROTO_AVATARBUFFINFO_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0x6639900)
#define PROTO_AVATARBUFFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x663A520)
#define PROTO_AVATARBUFFINFO_GET_SOURCEDETAILCASE_OFFSET UNITYSDK_OFFSET(0x663A7A0)
#define PROTO_AVATARBUFFINFO_GET_USEITEMID_OFFSET UNITYSDK_OFFSET(0x6639A20)
#define PROTO_AVATARBUFFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x663A400)
#define PROTO_AVATARBUFFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x663A2D0)
#define PROTO_AVATARBUFFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6639D80)
#define PROTO_AVATARBUFFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x663A740)
#define PROTO_AVATARBUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x663A550)
#define PROTO_AVATARBUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6639910)
#define PROTO_AVATARBUFFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6639EC0)
#define PROTO_AVATARBUFFINFO_SET_EFFECT_OFFSET UNITYSDK_OFFSET(0x663A790)
#define PROTO_AVATARBUFFINFO_SET_USEITEMID_OFFSET UNITYSDK_OFFSET(0x663A010)
#define PROTO_AVATARBUFFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6639CE0)
#define PROTO_AVATARBUFFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x663A290)
#define PROTO_AVATARBUFFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x663A1F0)
#define PROTO_AVATARBUFFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6639DF0)
#define PROTO_AVATARBUFFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x66398E0)

namespace Proto
{
	inline static constexpr unsigned int AvatarBuffInfo_TypeDefinitionIndex = 30792;

	class AvatarBuffInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarBuffInfo_TypeDefinitionIndex)->GetStaticField(0x15C98, 2);
		}
		::System::Object* sourceDetail_; // 0x20
		::Proto::BuffEffectInfo* effect_; // 0x28
		::Proto::AvatarBuffInfo_SourceDetailOneofCase sourceDetailCase_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AvatarBuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BuffEffectInfo* get_Effect()
		{
			return ((::Proto::BuffEffectInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_GET_EFFECT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AvatarBuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarBuffInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::AvatarBuffInfo* Clone()
		{
			return ((::Proto::AvatarBuffInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_UseItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_GET_USEITEMID_OFFSET))(this);
		}

		::System::Void set_UseItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_SET_USEITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AvatarBuffInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffInfo*&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AvatarBuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AvatarBuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearSourceDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_CLEARSOURCEDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AvatarBuffInfo* CreateInstance()
		{
			return ((::Proto::AvatarBuffInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarBuffInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarBuffInfo*&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Effect(::Proto::BuffEffectInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_SET_EFFECT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AvatarBuffInfo_SourceDetailOneofCase get_SourceDetailCase()
		{
			return ((::Proto::AvatarBuffInfo_SourceDetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_GET_SOURCEDETAILCASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
