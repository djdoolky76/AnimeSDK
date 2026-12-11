#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RiddleLanternData; }
namespace System { class String; }

#define PROTO_RIDDLELANTERNINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63751C0)
#define PROTO_RIDDLELANTERNINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6375940)
#define PROTO_RIDDLELANTERNINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6375010)
#define PROTO_RIDDLELANTERNINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x63758D0)
#define PROTO_RIDDLELANTERNINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6375A00)
#define PROTO_RIDDLELANTERNINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6374E30)
#define PROTO_RIDDLELANTERNINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6375780)
#define PROTO_RIDDLELANTERNINFO_GET_DAY_OFFSET UNITYSDK_OFFSET(0x6375750)
#define PROTO_RIDDLELANTERNINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63753E0)
#define PROTO_RIDDLELANTERNINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6375870)
#define PROTO_RIDDLELANTERNINFO_GET_REALLANTERNS_OFFSET UNITYSDK_OFFSET(0x6375860)
#define PROTO_RIDDLELANTERNINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63756A0)
#define PROTO_RIDDLELANTERNINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63751D0)
#define PROTO_RIDDLELANTERNINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6375150)
#define PROTO_RIDDLELANTERNINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6375530)
#define PROTO_RIDDLELANTERNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6375580)
#define PROTO_RIDDLELANTERNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6374CC0)
#define PROTO_RIDDLELANTERNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63758A0)
#define PROTO_RIDDLELANTERNINFO_SET_DAY_OFFSET UNITYSDK_OFFSET(0x6375300)
#define PROTO_RIDDLELANTERNINFO_SET_REALLANTERNS_OFFSET UNITYSDK_OFFSET(0x6375690)
#define PROTO_RIDDLELANTERNINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6375660)
#define PROTO_RIDDLELANTERNINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6375500)
#define PROTO_RIDDLELANTERNINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6375310)
#define PROTO_RIDDLELANTERNINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6375790)
#define PROTO_RIDDLELANTERNINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6375760)

namespace Proto
{
	inline static constexpr unsigned int RiddleLanternInfo_TypeDefinitionIndex = 29182;

	class RiddleLanternInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddleLanternInfo_TypeDefinitionIndex)->GetStaticField(0x130C8, 2);
		}
		::Proto::RiddleLanternData* realLanterns_; // 0x20
		::System::UInt32 day_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RiddleLanternInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RiddleLanternInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RiddleLanternInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternInfo*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Day(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_SET_DAY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddleLanternInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddleLanternInfo*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_RealLanterns(::Proto::RiddleLanternData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_SET_REALLANTERNS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::RiddleLanternInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Day()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_GET_DAY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RiddleLanternInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddleLanternInfo*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RiddleLanternData* get_RealLanterns()
		{
			return ((::Proto::RiddleLanternData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_GET_REALLANTERNS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RiddleLanternInfo* Clone()
		{
			return ((::Proto::RiddleLanternInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::RiddleLanternInfo* CreateInstance()
		{
			return ((::Proto::RiddleLanternInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNINFO_CREATEINSTANCE_OFFSET))();
		}
	};
}
