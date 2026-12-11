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

#define PROTO_DISCARDNPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8239220)
#define PROTO_DISCARDNPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8239A90)
#define PROTO_DISCARDNPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8239880)
#define PROTO_DISCARDNPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8239A00)
#define PROTO_DISCARDNPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8239950)
#define PROTO_DISCARDNPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82395E0)
#define PROTO_DISCARDNPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8239210)
#define PROTO_DISCARDNPCAFFAIRRSP_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x8239740)
#define PROTO_DISCARDNPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8239020)
#define PROTO_DISCARDNPCAFFAIRRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8239730)
#define PROTO_DISCARDNPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82396E0)
#define PROTO_DISCARDNPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8239720)
#define PROTO_DISCARDNPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8239920)
#define PROTO_DISCARDNPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8239750)
#define PROTO_DISCARDNPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82394C0)
#define PROTO_DISCARDNPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8239140)
#define PROTO_DISCARDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8239C60)
#define PROTO_DISCARDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8239230)
#define PROTO_DISCARDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8238FE0)
#define PROTO_DISCARDNPCAFFAIRRSP_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x8239190)
#define PROTO_DISCARDNPCAFFAIRRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8239D00)
#define PROTO_DISCARDNPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82396A0)
#define PROTO_DISCARDNPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82396B0)
#define PROTO_DISCARDNPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8239C30)
#define PROTO_DISCARDNPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8239D10)
#define PROTO_DISCARDNPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82391C0)
#define PROTO_DISCARDNPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x82391A0)

namespace Proto
{
	inline static constexpr unsigned int DiscardNpcAffairRsp_TypeDefinitionIndex = 28411;

	class DiscardNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DiscardNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x13410, 2);
		}
		::System::UInt32 affairCfgId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DiscardNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DiscardNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DiscardNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DiscardNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DiscardNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DiscardNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DiscardNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::DiscardNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DiscardNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::DiscardNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::DiscardNpcAffairRsp* Clone()
		{
			return ((::Proto::DiscardNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
