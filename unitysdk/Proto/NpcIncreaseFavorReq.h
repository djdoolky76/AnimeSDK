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

#define PROTO_NPCINCREASEFAVORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F38A10)
#define PROTO_NPCINCREASEFAVORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F38E70)
#define PROTO_NPCINCREASEFAVORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F38DE0)
#define PROTO_NPCINCREASEFAVORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F38B90)
#define PROTO_NPCINCREASEFAVORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F38AE0)
#define PROTO_NPCINCREASEFAVORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F38D30)
#define PROTO_NPCINCREASEFAVORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F38940)
#define PROTO_NPCINCREASEFAVORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F387C0)
#define PROTO_NPCINCREASEFAVORREQ_GET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x6F39250)
#define PROTO_NPCINCREASEFAVORREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6F38A00)
#define PROTO_NPCINCREASEFAVORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F38AA0)
#define PROTO_NPCINCREASEFAVORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F39260)
#define PROTO_NPCINCREASEFAVORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F38F70)
#define PROTO_NPCINCREASEFAVORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F38C20)
#define PROTO_NPCINCREASEFAVORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F388E0)
#define PROTO_NPCINCREASEFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F38A20)
#define PROTO_NPCINCREASEFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F390A0)
#define PROTO_NPCINCREASEFAVORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F38780)
#define PROTO_NPCINCREASEFAVORREQ_SET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x6F38950)
#define PROTO_NPCINCREASEFAVORREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6F38930)
#define PROTO_NPCINCREASEFAVORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F38960)
#define PROTO_NPCINCREASEFAVORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F39280)
#define PROTO_NPCINCREASEFAVORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F392B0)
#define PROTO_NPCINCREASEFAVORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F389E0)
#define PROTO_NPCINCREASEFAVORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F38990)

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorReq_TypeDefinitionIndex = 34971;

	class NpcIncreaseFavorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIncreaseFavorReq_TypeDefinitionIndex)->GetStaticField(0x13A58, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 favorIncreaseId_; // 0x24

		::System::Void _ctor(::Proto::NpcIncreaseFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorReq*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIncreaseFavorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIncreaseFavorReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcIncreaseFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIncreaseFavorReq*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FavorIncreaseId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_SET_FAVORINCREASEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcIncreaseFavorReq* CreateInstance()
		{
			return ((::Proto::NpcIncreaseFavorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcIncreaseFavorReq* Clone()
		{
			return ((::Proto::NpcIncreaseFavorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIncreaseFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorReq*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcIncreaseFavorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FavorIncreaseId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_GET_FAVORINCREASEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcIncreaseFavorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorReq*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
