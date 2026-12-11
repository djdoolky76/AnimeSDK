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

#define PROTO_ENTITYCOUNTERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67D1990)
#define PROTO_ENTITYCOUNTERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67D1260)
#define PROTO_ENTITYCOUNTERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x67D18D0)
#define PROTO_ENTITYCOUNTERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67D17D0)
#define PROTO_ENTITYCOUNTERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D19B0)
#define PROTO_ENTITYCOUNTERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67D1590)
#define PROTO_ENTITYCOUNTERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67D19A0)
#define PROTO_ENTITYCOUNTERINFO_GET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0x67D1480)
#define PROTO_ENTITYCOUNTERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67D1360)
#define PROTO_ENTITYCOUNTERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67D1A40)
#define PROTO_ENTITYCOUNTERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67D1760)
#define PROTO_ENTITYCOUNTERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D1630)
#define PROTO_ENTITYCOUNTERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67D1490)
#define PROTO_ENTITYCOUNTERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D12E0)
#define PROTO_ENTITYCOUNTERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D1770)
#define PROTO_ENTITYCOUNTERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67D1040)
#define PROTO_ENTITYCOUNTERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67D1330)
#define PROTO_ENTITYCOUNTERINFO_SET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0x67D1220)
#define PROTO_ENTITYCOUNTERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67D1230)
#define PROTO_ENTITYCOUNTERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x67D1960)
#define PROTO_ENTITYCOUNTERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67D1150)
#define PROTO_ENTITYCOUNTERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67D1020)
#define PROTO_ENTITYCOUNTERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67D0FE0)

namespace Proto
{
	inline static constexpr unsigned int EntityCounterInfo_TypeDefinitionIndex = 26553;

	class EntityCounterInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityCounterInfo_TypeDefinitionIndex)->GetStaticField(0x172F0, 2);
		}
		::System::UInt32 curCount_; // 0x20

		::System::Void _ctor(::Proto::EntityCounterInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCounterInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_SET_CURCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityCounterInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityCounterInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_CurCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_GET_CURCOUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityCounterInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCounterInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityCounterInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCounterInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityCounterInfo* Clone()
		{
			return ((::Proto::EntityCounterInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityCounterInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCounterInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EntityCounterInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityCounterInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityCounterInfo* CreateInstance()
		{
			return ((::Proto::EntityCounterInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOUNTERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
