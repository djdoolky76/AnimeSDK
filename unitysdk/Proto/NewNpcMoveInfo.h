#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_NEWNPCMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF03F0)
#define PROTO_NEWNPCMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF08A0)
#define PROTO_NEWNPCMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF0BA0)
#define PROTO_NEWNPCMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF0400)
#define PROTO_NEWNPCMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF0D00)
#define PROTO_NEWNPCMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF0A20)
#define PROTO_NEWNPCMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF0CF0)
#define PROTO_NEWNPCMOVEINFO_GET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x7BF0CE0)
#define PROTO_NEWNPCMOVEINFO_GET_ANIMSPEED_OFFSET UNITYSDK_OFFSET(0x7BF0A10)
#define PROTO_NEWNPCMOVEINFO_GET_ATLULONGKEY_OFFSET UNITYSDK_OFFSET(0x7BF1200)
#define PROTO_NEWNPCMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF02B0)
#define PROTO_NEWNPCMOVEINFO_GET_ISINSTANT_OFFSET UNITYSDK_OFFSET(0x7BF0760)
#define PROTO_NEWNPCMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF1210)
#define PROTO_NEWNPCMOVEINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x7BF0DB0)
#define PROTO_NEWNPCMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF0770)
#define PROTO_NEWNPCMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF0050)
#define PROTO_NEWNPCMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF0490)
#define PROTO_NEWNPCMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF0220)
#define PROTO_NEWNPCMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF0580)
#define PROTO_NEWNPCMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF0E30)
#define PROTO_NEWNPCMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF0270)
#define PROTO_NEWNPCMOVEINFO_SET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x7BF01D0)
#define PROTO_NEWNPCMOVEINFO_SET_ANIMSPEED_OFFSET UNITYSDK_OFFSET(0x7BF0CD0)
#define PROTO_NEWNPCMOVEINFO_SET_ATLULONGKEY_OFFSET UNITYSDK_OFFSET(0x7BF0DF0)
#define PROTO_NEWNPCMOVEINFO_SET_ISINSTANT_OFFSET UNITYSDK_OFFSET(0x7BF1330)
#define PROTO_NEWNPCMOVEINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x7BF1250)
#define PROTO_NEWNPCMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF0E00)
#define PROTO_NEWNPCMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF0DC0)
#define PROTO_NEWNPCMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF1260)
#define PROTO_NEWNPCMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF0500)
#define PROTO_NEWNPCMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF03D0)

namespace Proto
{
	inline static constexpr unsigned int NewNpcMoveInfo_TypeDefinitionIndex = 38181;

	class NewNpcMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewNpcMoveInfo_TypeDefinitionIndex)->GetStaticField(0x17E70, 2);
		}
		::Proto::PosF* position_; // 0x20
		::System::String* animName_; // 0x28
		::System::Boolean isInstant_; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single animspeed_; // 0x34
		::System::UInt64 atlUlongKey_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NewNpcMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewNpcMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NewNpcMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewNpcMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NewNpcMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewNpcMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NewNpcMoveInfo* Clone()
		{
			return ((::Proto::NewNpcMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsInstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_ISINSTANT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_Animspeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_ANIMSPEED_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NewNpcMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewNpcMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Animspeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_SET_ANIMSPEED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_AnimName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_ANIMNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NewNpcMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewNpcMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NewNpcMoveInfo* CreateInstance()
		{
			return ((::Proto::NewNpcMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AnimName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_SET_ANIMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NewNpcMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewNpcMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_POSITION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AtlUlongKey(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_SET_ATLULONGKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_AtlUlongKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_ATLULONGKEY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsInstant(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWNPCMOVEINFO_SET_ISINSTANT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
