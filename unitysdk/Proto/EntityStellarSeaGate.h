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

#define PROTO_ENTITYSTELLARSEAGATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x659DDD0)
#define PROTO_ENTITYSTELLARSEAGATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x659E310)
#define PROTO_ENTITYSTELLARSEAGATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x659DE00)
#define PROTO_ENTITYSTELLARSEAGATE_CLONE_OFFSET UNITYSDK_OFFSET(0x659E730)
#define PROTO_ENTITYSTELLARSEAGATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659E1C0)
#define PROTO_ENTITYSTELLARSEAGATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x659DFC0)
#define PROTO_ENTITYSTELLARSEAGATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x659E3C0)
#define PROTO_ENTITYSTELLARSEAGATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659DB50)
#define PROTO_ENTITYSTELLARSEAGATE_GET_GOALVISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0x659E300)
#define PROTO_ENTITYSTELLARSEAGATE_GET_ISINSPECTED_OFFSET UNITYSDK_OFFSET(0x659E7C0)
#define PROTO_ENTITYSTELLARSEAGATE_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x659E3B0)
#define PROTO_ENTITYSTELLARSEAGATE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x659E720)
#define PROTO_ENTITYSTELLARSEAGATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x659E0C0)
#define PROTO_ENTITYSTELLARSEAGATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x659E7D0)
#define PROTO_ENTITYSTELLARSEAGATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x659DC70)
#define PROTO_ENTITYSTELLARSEAGATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x659DEA0)
#define PROTO_ENTITYSTELLARSEAGATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659E250)
#define PROTO_ENTITYSTELLARSEAGATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x659E3D0)
#define PROTO_ENTITYSTELLARSEAGATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x659E490)
#define PROTO_ENTITYSTELLARSEAGATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659DB20)
#define PROTO_ENTITYSTELLARSEAGATE_SET_GOALVISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0x659E710)
#define PROTO_ENTITYSTELLARSEAGATE_SET_ISINSPECTED_OFFSET UNITYSDK_OFFSET(0x659E0B0)
#define PROTO_ENTITYSTELLARSEAGATE_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x659E700)
#define PROTO_ENTITYSTELLARSEAGATE_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x659E7B0)
#define PROTO_ENTITYSTELLARSEAGATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x659E080)
#define PROTO_ENTITYSTELLARSEAGATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x659DDA0)
#define PROTO_ENTITYSTELLARSEAGATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x659E0F0)
#define PROTO_ENTITYSTELLARSEAGATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x659E2A0)
#define PROTO_ENTITYSTELLARSEAGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x659DDE0)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaGate_TypeDefinitionIndex = 30404;

	class EntityStellarSeaGate : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaGate_TypeDefinitionIndex)->GetStaticField(0x145B8, 2);
		}
		::System::Boolean isInspected_; // 0x20
		::System::Boolean isUnlocked_; // 0x21
		::System::Boolean isSpecial_; // 0x22
		::System::Byte _padding0[0x1];
		::System::UInt32 goalVisitedStarNum_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityStellarSeaGate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaGate*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::EntityStellarSeaGate*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaGate*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsInspected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_SET_ISINSPECTED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_GET_PARSER_OFFSET))();
		}

		static ::Proto::EntityStellarSeaGate* CreateInstance()
		{
			return ((::Proto::EntityStellarSeaGate*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_GoalVisitedStarNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_GET_GOALVISITEDSTARNUM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_GET_ISSPECIAL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityStellarSeaGate* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStellarSeaGate*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStellarSeaGate*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStellarSeaGate*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsSpecial(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_SET_ISSPECIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GoalVisitedStarNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_SET_GOALVISITEDSTARNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_GET_ISUNLOCKED_OFFSET))(this);
		}

		::Proto::EntityStellarSeaGate* Clone()
		{
			return ((::Proto::EntityStellarSeaGate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStellarSeaGate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaGate*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsInspected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_GET_ISINSPECTED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityStellarSeaGate* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaGate*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAGATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
