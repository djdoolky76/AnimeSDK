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

#define PROTO_NPCDIARYUNLOCKSPECIALRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68BAAE0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68BA8B0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68BA100)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68BA570)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68BA1E0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68BA7D0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BA3E0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68BA450)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68BA870)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68BA3F0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68BA400)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68BA2B0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68BA690)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68BA190)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68BAAF0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68BA960)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68BA410)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68BAC20)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68BA930)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68BAAB0)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68BAB50)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68BA290)
#define PROTO_NPCDIARYUNLOCKSPECIALRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68BA790)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryUnlockSpecialRsp_TypeDefinitionIndex = 31972;

	class NpcDiaryUnlockSpecialRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryUnlockSpecialRsp_TypeDefinitionIndex)->GetStaticField(0x138B0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::NpcDiaryUnlockSpecialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryUnlockSpecialRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryUnlockSpecialRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcDiaryUnlockSpecialRsp* CreateInstance()
		{
			return ((::Proto::NpcDiaryUnlockSpecialRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcDiaryUnlockSpecialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcDiaryUnlockSpecialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcDiaryUnlockSpecialRsp* Clone()
		{
			return ((::Proto::NpcDiaryUnlockSpecialRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryUnlockSpecialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcDiaryUnlockSpecialRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
