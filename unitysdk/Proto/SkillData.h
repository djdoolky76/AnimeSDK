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

#define PROTO_SKILLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F57CB0)
#define PROTO_SKILLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F57EC0)
#define PROTO_SKILLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F57E30)
#define PROTO_SKILLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F581F0)
#define PROTO_SKILLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F57CE0)
#define PROTO_SKILLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F580E0)
#define PROTO_SKILLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F58390)
#define PROTO_SKILLDATA_GET_CASTCOUNT_OFFSET UNITYSDK_OFFSET(0x7F583A0)
#define PROTO_SKILLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F57FC0)
#define PROTO_SKILLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F579F0)
#define PROTO_SKILLDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0x7F58570)
#define PROTO_SKILLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F58430)
#define PROTO_SKILLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F581D0)
#define PROTO_SKILLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F58280)
#define PROTO_SKILLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F57D90)
#define PROTO_SKILLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F583B0)
#define PROTO_SKILLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F57A30)
#define PROTO_SKILLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F58190)
#define PROTO_SKILLDATA_SET_CASTCOUNT_OFFSET UNITYSDK_OFFSET(0x7F579E0)
#define PROTO_SKILLDATA_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0x7F58560)
#define PROTO_SKILLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F579B0)
#define PROTO_SKILLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F58580)
#define PROTO_SKILLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F57BE0)
#define PROTO_SKILLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F57DE0)
#define PROTO_SKILLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F57CC0)

namespace Proto
{
	inline static constexpr unsigned int SkillData_TypeDefinitionIndex = 39908;

	class SkillData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SkillData_TypeDefinitionIndex)->GetStaticField(0x1BDE0, 2);
		}
		::System::UInt32 skillId_; // 0x20
		::System::UInt32 castCount_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SKILLDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SkillData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SkillData*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CastCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_SET_CASTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SkillData* CreateInstance()
		{
			return ((::Proto::SkillData*(*)())((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SkillData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SkillData*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SkillData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SkillData*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SkillData* Clone()
		{
			return ((::Proto::SkillData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SkillData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SkillData*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CastCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_GET_CASTCOUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SkillData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SkillData*&))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SkillId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_SET_SKILLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SkillData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SkillData*&))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SkillId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_GET_SKILLID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SKILLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
