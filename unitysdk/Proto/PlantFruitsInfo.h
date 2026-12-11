#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_PLANTFRUITSINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6615070)
#define PROTO_PLANTFRUITSINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6615B60)
#define PROTO_PLANTFRUITSINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x66155E0)
#define PROTO_PLANTFRUITSINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6615A90)
#define PROTO_PLANTFRUITSINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6614F30)
#define PROTO_PLANTFRUITSINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6615340)
#define PROTO_PLANTFRUITSINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x66157A0)
#define PROTO_PLANTFRUITSINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66157B0)
#define PROTO_PLANTFRUITSINFO_GET_FRUITS_OFFSET UNITYSDK_OFFSET(0x6615150)
#define PROTO_PLANTFRUITSINFO_GET_ISOFFSEASON_OFFSET UNITYSDK_OFFSET(0x66156F0)
#define PROTO_PLANTFRUITSINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6615930)
#define PROTO_PLANTFRUITSINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6615960)
#define PROTO_PLANTFRUITSINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6615870)
#define PROTO_PLANTFRUITSINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6615160)
#define PROTO_PLANTFRUITSINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6614FC0)
#define PROTO_PLANTFRUITSINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6615090)
#define PROTO_PLANTFRUITSINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66154C0)
#define PROTO_PLANTFRUITSINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6615C50)
#define PROTO_PLANTFRUITSINFO_SET_FRUITS_OFFSET UNITYSDK_OFFSET(0x6615080)
#define PROTO_PLANTFRUITSINFO_SET_ISOFFSEASON_OFFSET UNITYSDK_OFFSET(0x6615030)
#define PROTO_PLANTFRUITSINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6615C80)
#define PROTO_PLANTFRUITSINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6615040)
#define PROTO_PLANTFRUITSINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6615BB0)
#define PROTO_PLANTFRUITSINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6615700)
#define PROTO_PLANTFRUITSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6615010)

namespace Proto
{
	inline static constexpr unsigned int PlantFruitsInfo_TypeDefinitionIndex = 30701;

	class PlantFruitsInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlantFruitsInfo_TypeDefinitionIndex)->GetStaticField(0x15AD0, 2);
		}
		::Proto::RewardItems* fruits_; // 0x20
		::System::Boolean isOffSeason_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlantFruitsInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO__CCTOR_OFFSET))();
		}

		static ::Proto::PlantFruitsInfo* CreateInstance()
		{
			return ((::Proto::PlantFruitsInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsOffSeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_SET_ISOFFSEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Fruits(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_SET_FRUITS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RewardItems* get_Fruits()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_GET_FRUITS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlantFruitsInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsOffSeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_GET_ISOFFSEASON_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlantFruitsInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlantFruitsInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlantFruitsInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlantFruitsInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlantFruitsInfo* Clone()
		{
			return ((::Proto::PlantFruitsInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlantFruitsInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANTFRUITSINFO_TOSTRING_OFFSET))(this);
		}
	};
}
