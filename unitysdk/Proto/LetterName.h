#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LetterName_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LETTERNAME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6AB20)
#define PROTO_LETTERNAME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A6A760)
#define PROTO_LETTERNAME_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6A6AEA0)
#define PROTO_LETTERNAME_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A6AC60)
#define PROTO_LETTERNAME_CLONE_OFFSET UNITYSDK_OFFSET(0x6A6A2E0)
#define PROTO_LETTERNAME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6AE10)
#define PROTO_LETTERNAME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A6ABB0)
#define PROTO_LETTERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A6AA70)
#define PROTO_LETTERNAME_GET_CUSTOMIZEDNAME_OFFSET UNITYSDK_OFFSET(0x6A6A2A0)
#define PROTO_LETTERNAME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6A5C0)
#define PROTO_LETTERNAME_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6A6A720)
#define PROTO_LETTERNAME_GET_NICKNAMEID_OFFSET UNITYSDK_OFFSET(0x6A6A8C0)
#define PROTO_LETTERNAME_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A6A980)
#define PROTO_LETTERNAME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A6A730)
#define PROTO_LETTERNAME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A6B1C0)
#define PROTO_LETTERNAME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6AD30)
#define PROTO_LETTERNAME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A6A3D0)
#define PROTO_LETTERNAME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6A6B0)
#define PROTO_LETTERNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6AEB0)
#define PROTO_LETTERNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6AFF0)
#define PROTO_LETTERNAME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6A6F0)
#define PROTO_LETTERNAME_SET_CUSTOMIZEDNAME_OFFSET UNITYSDK_OFFSET(0x6A6AB30)
#define PROTO_LETTERNAME_SET_NICKNAMEID_OFFSET UNITYSDK_OFFSET(0x6A6A680)
#define PROTO_LETTERNAME_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A6AD00)
#define PROTO_LETTERNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A6AA40)
#define PROTO_LETTERNAME_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A6AB80)
#define PROTO_LETTERNAME__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6AA80)
#define PROTO_LETTERNAME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A6A4C0)
#define PROTO_LETTERNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6AE80)

namespace Proto
{
	inline static constexpr unsigned int LetterName_TypeDefinitionIndex = 33066;

	class LetterName : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LetterName_TypeDefinitionIndex)->GetStaticField(0x18CD8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::LetterName_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNAME__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LetterName* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterName*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_CustomizedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_GET_CUSTOMIZEDNAME_OFFSET))(this);
		}

		::Proto::LetterName* Clone()
		{
			return ((::Proto::LetterName*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NicknameId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_SET_NICKNAMEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LetterName*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LetterName*&))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LetterName_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::LetterName_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LetterName* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LetterName*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_CustomizedName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_SET_CUSTOMIZEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LetterName*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterName*&))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LetterName* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterName*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NicknameId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_GET_NICKNAMEID_OFFSET))(this);
		}

		static ::Proto::LetterName* CreateInstance()
		{
			return ((::Proto::LetterName*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LetterName* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterName*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
