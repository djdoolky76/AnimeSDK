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

#define PROTO_COMPANIONSTARDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D89E30)
#define PROTO_COMPANIONSTARDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D89980)
#define PROTO_COMPANIONSTARDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D896B0)
#define PROTO_COMPANIONSTARDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D89A10)
#define PROTO_COMPANIONSTARDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D89740)
#define PROTO_COMPANIONSTARDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D89600)
#define PROTO_COMPANIONSTARDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D89F30)
#define PROTO_COMPANIONSTARDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D894D0)
#define PROTO_COMPANIONSTARDATA_GET_ISCOMPANIONSTAR_OFFSET UNITYSDK_OFFSET(0x6D89F20)
#define PROTO_COMPANIONSTARDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6D89F40)
#define PROTO_COMPANIONSTARDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D89E40)
#define PROTO_COMPANIONSTARDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D89F50)
#define PROTO_COMPANIONSTARDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D89C30)
#define PROTO_COMPANIONSTARDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D89AF0)
#define PROTO_COMPANIONSTARDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D897B0)
#define PROTO_COMPANIONSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D89EA0)
#define PROTO_COMPANIONSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D89810)
#define PROTO_COMPANIONSTARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D894A0)
#define PROTO_COMPANIONSTARDATA_SET_ISCOMPANIONSTAR_OFFSET UNITYSDK_OFFSET(0x6D89490)
#define PROTO_COMPANIONSTARDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6D895F0)
#define PROTO_COMPANIONSTARDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D89E70)
#define PROTO_COMPANIONSTARDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D89E00)
#define PROTO_COMPANIONSTARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D89D60)
#define PROTO_COMPANIONSTARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D897F0)
#define PROTO_COMPANIONSTARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D89BE0)

namespace Proto
{
	inline static constexpr unsigned int CompanionStarData_TypeDefinitionIndex = 26822;

	class CompanionStarData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CompanionStarData_TypeDefinitionIndex)->GetStaticField(0x113C8, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::Boolean isCompanionStar_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CompanionStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CompanionStarData*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsCompanionStar(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_SET_ISCOMPANIONSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CompanionStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CompanionStarData*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CompanionStarData* CreateInstance()
		{
			return ((::Proto::CompanionStarData*(*)())((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CompanionStarData* Clone()
		{
			return ((::Proto::CompanionStarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CompanionStarData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CompanionStarData*&))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CompanionStarData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CompanionStarData*&))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsCompanionStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_GET_ISCOMPANIONSTAR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CompanionStarData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CompanionStarData*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CompanionStarData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CompanionStarData*))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMPANIONSTARDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
