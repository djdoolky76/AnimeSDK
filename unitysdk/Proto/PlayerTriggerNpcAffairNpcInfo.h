#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerNpcAffairTriggerCount; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80B8190)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80B8D30)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x80B8430)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x80B89C0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B8720)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80B81D0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B8D20)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B8530)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_GET_NPCIDTOTRIGGERINFOMAP_OFFSET UNITYSDK_OFFSET(0x80B8D10)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80B86C0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80B8CB0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B8890)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80B8A10)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B8680)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B8AF0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80B8810)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B8650)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80B81A0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x80B86F0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B8B90)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80B8A60)
#define PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x80B87C0)

namespace Proto
{
	inline static constexpr unsigned int PlayerTriggerNpcAffairNpcInfo_TypeDefinitionIndex = 40662;

	class PlayerTriggerNpcAffairNpcInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairNpcInfo_TypeDefinitionIndex)->GetStaticField(0x13F50, 2);
		}
		static ::System::Object** StaticGet__map_npcIdToTriggerInfoMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairNpcInfo_TypeDefinitionIndex)->GetStaticField(0x13F58, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::PlayerNpcAffairTriggerCount*>* npcIdToTriggerInfoMap_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerTriggerNpcAffairNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTriggerNpcAffairNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTriggerNpcAffairNpcInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTriggerNpcAffairNpcInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PlayerTriggerNpcAffairNpcInfo* CreateInstance()
		{
			return ((::Proto::PlayerTriggerNpcAffairNpcInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerTriggerNpcAffairNpcInfo* Clone()
		{
			return ((::Proto::PlayerTriggerNpcAffairNpcInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerTriggerNpcAffairNpcInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairNpcInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerTriggerNpcAffairNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::PlayerNpcAffairTriggerCount*>* get_NpcIdToTriggerInfoMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::PlayerNpcAffairTriggerCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_GET_NPCIDTOTRIGGERINFOMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerTriggerNpcAffairNpcInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairNpcInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRNPCINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
