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
namespace Proto { class PlayerTriggerNpcAffairNpcInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x715C500)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x715BB50)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x715BF20)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x715B9A0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715C920)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x715BC00)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x715BB40)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715C160)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_DESIGNTYPETOTRIGGERINFOMAP_OFFSET UNITYSDK_OFFSET(0x715C9A0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_NPCAFFAIRPOOLIDDAILYCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x715C280)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_NPCAFFAIRPOOLIDWEEKLYCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x715C4C0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x715BB10)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x715C7F0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x715C590)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x715BA10)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715C510)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x715C020)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x715C410)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715C560)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x715C7C0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x715C4D0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x715C620)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x715BA80)
#define PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x715C290)

namespace Proto
{
	inline static constexpr unsigned int PlayerTriggerNpcAffairDataNotify_TypeDefinitionIndex = 36113;

	class PlayerTriggerNpcAffairDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairDataNotify_TypeDefinitionIndex)->GetStaticField(0x13F30, 2);
		}
		static ::System::Object** StaticGet__map_designTypeToTriggerInfoMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairDataNotify_TypeDefinitionIndex)->GetStaticField(0x13F38, 2);
		}
		static ::System::Object** StaticGet__map_npcAffairPoolIdWeeklyCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairDataNotify_TypeDefinitionIndex)->GetStaticField(0x13F40, 2);
		}
		static ::System::Object** StaticGet__map_npcAffairPoolIdDailyCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairDataNotify_TypeDefinitionIndex)->GetStaticField(0x13F48, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::PlayerTriggerNpcAffairNpcInfo*>* designTypeToTriggerInfoMap_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* npcAffairPoolIdDailyCountMap_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* npcAffairPoolIdWeeklyCountMap_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerTriggerNpcAffairDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY__CCTOR_OFFSET))();
		}

		::Proto::PlayerTriggerNpcAffairDataNotify* Clone()
		{
			return ((::Proto::PlayerTriggerNpcAffairDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerTriggerNpcAffairDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTriggerNpcAffairDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_NpcAffairPoolIdDailyCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_NPCAFFAIRPOOLIDDAILYCOUNTMAP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerTriggerNpcAffairDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_NpcAffairPoolIdWeeklyCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_NPCAFFAIRPOOLIDWEEKLYCOUNTMAP_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTriggerNpcAffairDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTriggerNpcAffairDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerTriggerNpcAffairDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerTriggerNpcAffairDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerTriggerNpcAffairDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::PlayerTriggerNpcAffairNpcInfo*>* get_DesignTypeToTriggerInfoMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::PlayerTriggerNpcAffairNpcInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRDATANOTIFY_GET_DESIGNTYPETOTRIGGERINFOMAP_OFFSET))(this);
		}
	};
}
