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

#define PROTO_NPCINCREASEFAVORDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FCB5E0)
#define PROTO_NPCINCREASEFAVORDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FCBBD0)
#define PROTO_NPCINCREASEFAVORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FCBF30)
#define PROTO_NPCINCREASEFAVORDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7FCB690)
#define PROTO_NPCINCREASEFAVORDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FCC060)
#define PROTO_NPCINCREASEFAVORDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FCB900)
#define PROTO_NPCINCREASEFAVORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCB9B0)
#define PROTO_NPCINCREASEFAVORDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FCBD00)
#define PROTO_NPCINCREASEFAVORDATA_GET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x7FCBB70)
#define PROTO_NPCINCREASEFAVORDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FCBEF0)
#define PROTO_NPCINCREASEFAVORDATA_GET_TODAYTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x7FCBFF0)
#define PROTO_NPCINCREASEFAVORDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FCC000)
#define PROTO_NPCINCREASEFAVORDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FCBDC0)
#define PROTO_NPCINCREASEFAVORDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FCB700)
#define PROTO_NPCINCREASEFAVORDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FCBB80)
#define PROTO_NPCINCREASEFAVORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FCB610)
#define PROTO_NPCINCREASEFAVORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FCB9C0)
#define PROTO_NPCINCREASEFAVORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FCBCD0)
#define PROTO_NPCINCREASEFAVORDATA_SET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x7FCC050)
#define PROTO_NPCINCREASEFAVORDATA_SET_TODAYTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x7FCBF20)
#define PROTO_NPCINCREASEFAVORDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FCC020)
#define PROTO_NPCINCREASEFAVORDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FCBFC0)
#define PROTO_NPCINCREASEFAVORDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FCB860)
#define PROTO_NPCINCREASEFAVORDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FCB810)
#define PROTO_NPCINCREASEFAVORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7FCB5F0)

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorData_TypeDefinitionIndex = 40194;

	class NpcIncreaseFavorData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIncreaseFavorData_TypeDefinitionIndex)->GetStaticField(0x13A50, 2);
		}
		::System::UInt32 todayTriggerCount_; // 0x20
		::System::UInt32 favorIncreaseId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcIncreaseFavorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcIncreaseFavorData* Clone()
		{
			return ((::Proto::NpcIncreaseFavorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcIncreaseFavorData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorData*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcIncreaseFavorData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIncreaseFavorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FavorIncreaseId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_GET_FAVORINCREASEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIncreaseFavorData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIncreaseFavorData*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_TodayTriggerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_SET_TODAYTRIGGERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIncreaseFavorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TodayTriggerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_GET_TODAYTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcIncreaseFavorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorData*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FavorIncreaseId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_SET_FAVORINCREASEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcIncreaseFavorData* CreateInstance()
		{
			return ((::Proto::NpcIncreaseFavorData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
