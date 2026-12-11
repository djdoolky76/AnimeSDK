#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StellarSeaCollectSourceType.h"
#include "unitysdk/Proto/StellarSeaStarCollectorIdentifier_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7364AD0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7365790)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7365930)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CLEAR_OFFSET UNITYSDK_OFFSET(0x7364C40)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CLONE_OFFSET UNITYSDK_OFFSET(0x7365720)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7365670)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73654B0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0x7365390)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7364AE0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7365380)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7364F30)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7364E00)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x7364C30)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_UID_OFFSET UNITYSDK_OFFSET(0x7365010)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7365940)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7364CD0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73653A0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7365330)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73650C0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73651C0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7365560)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7364FE0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x73651B0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_SET_UID_OFFSET UNITYSDK_OFFSET(0x7364C00)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7364E40)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_WRITETO_OFFSET UNITYSDK_OFFSET(0x7364AA0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER__CCTOR_OFFSET UNITYSDK_OFFSET(0x73655A0)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7364F10)
#define PROTO_STELLARSEASTARCOLLECTORIDENTIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x7364E70)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarCollectorIdentifier_TypeDefinitionIndex = 27287;

	class StellarSeaStarCollectorIdentifier : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarCollectorIdentifier_TypeDefinitionIndex)->GetStaticField(0x14B00, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::StellarSeaStarCollectorIdentifier_DetailOneofCase detailCase_; // 0x28
		::Proto::StellarSeaCollectSourceType sourceType_; // 0x2C

		::System::Void _ctor(::Proto::StellarSeaStarCollectorIdentifier* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectorIdentifier*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaCollectSourceType get_SourceType()
		{
			return ((::Proto::StellarSeaCollectSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_SourceType(::Proto::StellarSeaCollectSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectSourceType))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarCollectorIdentifier*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarCollectorIdentifier*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaStarCollectorIdentifier_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::StellarSeaStarCollectorIdentifier_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStarCollectorIdentifier* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarCollectorIdentifier*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaStarCollectorIdentifier*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectorIdentifier*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::StellarSeaStarCollectorIdentifier* CreateInstance()
		{
			return ((::Proto::StellarSeaStarCollectorIdentifier*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaStarCollectorIdentifier* Clone()
		{
			return ((::Proto::StellarSeaStarCollectorIdentifier*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaStarCollectorIdentifier* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectorIdentifier*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarCollectorIdentifier* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectorIdentifier*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTORIDENTIFIER_GET_UID_OFFSET))(this);
		}
	};
}
