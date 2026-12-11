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

#define PROTO_NPCDIYCARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF9290)
#define PROTO_NPCDIYCARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DF9540)
#define PROTO_NPCDIYCARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DF94A0)
#define PROTO_NPCDIYCARD_CLONE_OFFSET UNITYSDK_OFFSET(0x6DF9CB0)
#define PROTO_NPCDIYCARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DF9BD0)
#define PROTO_NPCDIYCARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DF93E0)
#define PROTO_NPCDIYCARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DF93D0)
#define PROTO_NPCDIYCARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF97B0)
#define PROTO_NPCDIYCARD_GET_DIYCARDID_OFFSET UNITYSDK_OFFSET(0x6DF96E0)
#define PROTO_NPCDIYCARD_GET_ISSATISFIED_OFFSET UNITYSDK_OFFSET(0x6DF96F0)
#define PROTO_NPCDIYCARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DF98F0)
#define PROTO_NPCDIYCARD_GET_REQUESTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6DF9250)
#define PROTO_NPCDIYCARD_GET_REQUESTITEMID_OFFSET UNITYSDK_OFFSET(0x6DF9C90)
#define PROTO_NPCDIYCARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DF9BA0)
#define PROTO_NPCDIYCARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DF92A0)
#define PROTO_NPCDIYCARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DF99A0)
#define PROTO_NPCDIYCARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DF9920)
#define PROTO_NPCDIYCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DF9700)
#define PROTO_NPCDIYCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF8F60)
#define PROTO_NPCDIYCARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF9960)
#define PROTO_NPCDIYCARD_SET_DIYCARDID_OFFSET UNITYSDK_OFFSET(0x6DF9990)
#define PROTO_NPCDIYCARD_SET_ISSATISFIED_OFFSET UNITYSDK_OFFSET(0x6DF9CA0)
#define PROTO_NPCDIYCARD_SET_REQUESTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6DF9C70)
#define PROTO_NPCDIYCARD_SET_REQUESTITEMID_OFFSET UNITYSDK_OFFSET(0x6DF9C80)
#define PROTO_NPCDIYCARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DF9C40)
#define PROTO_NPCDIYCARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DF9260)
#define PROTO_NPCDIYCARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DF9B00)
#define PROTO_NPCDIYCARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DF9AA0)
#define PROTO_NPCDIYCARD__CTOR_OFFSET UNITYSDK_OFFSET(0x6DF98D0)

namespace Proto
{
	inline static constexpr unsigned int NpcDiyCard_TypeDefinitionIndex = 34627;

	class NpcDiyCard : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiyCard_TypeDefinitionIndex)->GetStaticField(0x116E8, 2);
		}
		::System::UInt32 requestItemCount_; // 0x20
		::System::UInt32 diyCardId_; // 0x24
		::System::Boolean isSatisfied_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 requestItemId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiyCard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiyCard*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RequestItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_GET_REQUESTITEMCOUNT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcDiyCard* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiyCard*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiyCard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiyCard*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_DiyCardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_GET_DIYCARDID_OFFSET))(this);
		}

		::System::Boolean get_IsSatisfied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_GET_ISSATISFIED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiyCard*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiyCard*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DiyCardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_SET_DIYCARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcDiyCard*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiyCard*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NpcDiyCard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiyCard*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcDiyCard* CreateInstance()
		{
			return ((::Proto::NpcDiyCard*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_TOSTRING_OFFSET))(this);
		}

		::System::Void set_RequestItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_SET_REQUESTITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_SET_REQUESTITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RequestItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_GET_REQUESTITEMID_OFFSET))(this);
		}

		::System::Void set_IsSatisfied(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_SET_ISSATISFIED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDiyCard* Clone()
		{
			return ((::Proto::NpcDiyCard*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIYCARD_CLONE_OFFSET))(this);
		}
	};
}
