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

#define PROTO_UPGRADEPLANTLEVELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E81EB0)
#define PROTO_UPGRADEPLANTLEVELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E816B0)
#define PROTO_UPGRADEPLANTLEVELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E81620)
#define PROTO_UPGRADEPLANTLEVELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E81B60)
#define PROTO_UPGRADEPLANTLEVELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E81ED0)
#define PROTO_UPGRADEPLANTLEVELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E81750)
#define PROTO_UPGRADEPLANTLEVELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E81730)
#define PROTO_UPGRADEPLANTLEVELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E81500)
#define PROTO_UPGRADEPLANTLEVELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E819B0)
#define PROTO_UPGRADEPLANTLEVELREQ_GET_PLANTLEVEL_OFFSET UNITYSDK_OFFSET(0x6E81740)
#define PROTO_UPGRADEPLANTLEVELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E81D80)
#define PROTO_UPGRADEPLANTLEVELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E819F0)
#define PROTO_UPGRADEPLANTLEVELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E81C80)
#define PROTO_UPGRADEPLANTLEVELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E81960)
#define PROTO_UPGRADEPLANTLEVELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E81A00)
#define PROTO_UPGRADEPLANTLEVELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E81850)
#define PROTO_UPGRADEPLANTLEVELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E814C0)
#define PROTO_UPGRADEPLANTLEVELREQ_SET_PLANTLEVEL_OFFSET UNITYSDK_OFFSET(0x6E81EC0)
#define PROTO_UPGRADEPLANTLEVELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E81A60)
#define PROTO_UPGRADEPLANTLEVELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E81F80)
#define PROTO_UPGRADEPLANTLEVELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E81A90)
#define PROTO_UPGRADEPLANTLEVELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E81830)
#define PROTO_UPGRADEPLANTLEVELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E817F0)

namespace Proto
{
	inline static constexpr unsigned int UpgradePlantLevelReq_TypeDefinitionIndex = 34920;

	class UpgradePlantLevelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpgradePlantLevelReq_TypeDefinitionIndex)->GetStaticField(0x1B720, 2);
		}
		::System::UInt32 plantLevel_; // 0x20

		::System::Void _ctor(::Proto::UpgradePlantLevelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpgradePlantLevelReq*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpgradePlantLevelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpgradePlantLevelReq*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PlantLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_GET_PLANTLEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpgradePlantLevelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpgradePlantLevelReq*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpgradePlantLevelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpgradePlantLevelReq*&))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UpgradePlantLevelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpgradePlantLevelReq*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::UpgradePlantLevelReq* Clone()
		{
			return ((::Proto::UpgradePlantLevelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlantLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_SET_PLANTLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpgradePlantLevelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpgradePlantLevelReq*&))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::UpgradePlantLevelReq* CreateInstance()
		{
			return ((::Proto::UpgradePlantLevelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
