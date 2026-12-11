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

#define PROTO_TUTORIALGROUPREWARDKEY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB4E82F0)
#define PROTO_TUTORIALGROUPREWARDKEY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB4E8AF0)
#define PROTO_TUTORIALGROUPREWARDKEY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB4E8690)
#define PROTO_TUTORIALGROUPREWARDKEY_CLONE_OFFSET UNITYSDK_OFFSET(0xB4E8720)
#define PROTO_TUTORIALGROUPREWARDKEY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB4E8910)
#define PROTO_TUTORIALGROUPREWARDKEY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB4E8A40)
#define PROTO_TUTORIALGROUPREWARDKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xB4E8A20)
#define PROTO_TUTORIALGROUPREWARDKEY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB4E8300)
#define PROTO_TUTORIALGROUPREWARDKEY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB4E8C70)
#define PROTO_TUTORIALGROUPREWARDKEY_GET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xB4E8660)
#define PROTO_TUTORIALGROUPREWARDKEY_GET_TUTORIALMODULEID_OFFSET UNITYSDK_OFFSET(0xB4E8A30)
#define PROTO_TUTORIALGROUPREWARDKEY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB4E8DB0)
#define PROTO_TUTORIALGROUPREWARDKEY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB4E8670)
#define PROTO_TUTORIALGROUPREWARDKEY_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB4E87B0)
#define PROTO_TUTORIALGROUPREWARDKEY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB4E8420)
#define PROTO_TUTORIALGROUPREWARDKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB4E8BF0)
#define PROTO_TUTORIALGROUPREWARDKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB4E8470)
#define PROTO_TUTORIALGROUPREWARDKEY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB4E89E0)
#define PROTO_TUTORIALGROUPREWARDKEY_SET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xB4E8620)
#define PROTO_TUTORIALGROUPREWARDKEY_SET_TUTORIALMODULEID_OFFSET UNITYSDK_OFFSET(0xB4E8EE0)
#define PROTO_TUTORIALGROUPREWARDKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB4E8D80)
#define PROTO_TUTORIALGROUPREWARDKEY_WRITETO_OFFSET UNITYSDK_OFFSET(0xB4E8630)
#define PROTO_TUTORIALGROUPREWARDKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4E8CB0)
#define PROTO_TUTORIALGROUPREWARDKEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB4E88C0)
#define PROTO_TUTORIALGROUPREWARDKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xB4E89C0)

namespace Proto
{
	inline static constexpr unsigned int TutorialGroupRewardKey_TypeDefinitionIndex = 7644;

	class TutorialGroupRewardKey : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutorialGroupRewardKey_TypeDefinitionIndex)->GetStaticField(0xBB88, 2);
		}
		::System::UInt32 tutorialGroupId_; // 0x20
		::System::UInt32 tutorialModuleId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TutorialGroupRewardKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupRewardKey*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TutorialGroupRewardKey*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutorialGroupRewardKey*&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TutorialGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_SET_TUTORIALGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TutorialGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_GET_TUTORIALGROUPID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TutorialGroupRewardKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupRewardKey*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TutorialGroupRewardKey* Clone()
		{
			return ((::Proto::TutorialGroupRewardKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_CLONE_OFFSET))(this);
		}

		static ::Proto::TutorialGroupRewardKey* CreateInstance()
		{
			return ((::Proto::TutorialGroupRewardKey*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutorialGroupRewardKey* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutorialGroupRewardKey*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TutorialModuleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_GET_TUTORIALMODULEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutorialGroupRewardKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupRewardKey*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TutorialModuleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_SET_TUTORIALMODULEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TutorialGroupRewardKey*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupRewardKey*&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPREWARDKEY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
