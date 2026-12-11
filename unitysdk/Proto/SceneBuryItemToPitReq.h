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

#define PROTO_SCENEBURYITEMTOPITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F57540)
#define PROTO_SCENEBURYITEMTOPITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F56D20)
#define PROTO_SCENEBURYITEMTOPITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F57060)
#define PROTO_SCENEBURYITEMTOPITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F572E0)
#define PROTO_SCENEBURYITEMTOPITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F57230)
#define PROTO_SCENEBURYITEMTOPITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F56B00)
#define PROTO_SCENEBURYITEMTOPITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F573E0)
#define PROTO_SCENEBURYITEMTOPITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F56C00)
#define PROTO_SCENEBURYITEMTOPITREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7F57910)
#define PROTO_SCENEBURYITEMTOPITREQ_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x7F57500)
#define PROTO_SCENEBURYITEMTOPITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F578D0)
#define PROTO_SCENEBURYITEMTOPITREQ_GET_PITENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F573F0)
#define PROTO_SCENEBURYITEMTOPITREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7F56FC0)
#define PROTO_SCENEBURYITEMTOPITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F57550)
#define PROTO_SCENEBURYITEMTOPITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F57100)
#define PROTO_SCENEBURYITEMTOPITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F569E0)
#define PROTO_SCENEBURYITEMTOPITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F57010)
#define PROTO_SCENEBURYITEMTOPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F57400)
#define PROTO_SCENEBURYITEMTOPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F57590)
#define PROTO_SCENEBURYITEMTOPITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F56BC0)
#define PROTO_SCENEBURYITEMTOPITREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7F57000)
#define PROTO_SCENEBURYITEMTOPITREQ_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x7F574C0)
#define PROTO_SCENEBURYITEMTOPITREQ_SET_PITENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F574B0)
#define PROTO_SCENEBURYITEMTOPITREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7F56FD0)
#define PROTO_SCENEBURYITEMTOPITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F574D0)
#define PROTO_SCENEBURYITEMTOPITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F57510)
#define PROTO_SCENEBURYITEMTOPITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F56910)
#define PROTO_SCENEBURYITEMTOPITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F57380)
#define PROTO_SCENEBURYITEMTOPITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F56FE0)

namespace Proto
{
	inline static constexpr unsigned int SceneBuryItemToPitReq_TypeDefinitionIndex = 39906;

	class SceneBuryItemToPitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBuryItemToPitReq_TypeDefinitionIndex)->GetStaticField(0x1A3E0, 2);
		}
		::System::UInt64 pitEntityGuid_; // 0x20
		::System::UInt64 itemGuid_; // 0x28
		::System::UInt32 itemNum_; // 0x30
		::System::UInt32 sceneId_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneBuryItemToPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneBuryItemToPitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBuryItemToPitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBuryItemToPitReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBuryItemToPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneBuryItemToPitReq* CreateInstance()
		{
			return ((::Proto::SceneBuryItemToPitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneBuryItemToPitReq* Clone()
		{
			return ((::Proto::SceneBuryItemToPitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneBuryItemToPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBuryItemToPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PitEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_GET_PITENTITYGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PitEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_SET_PITENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_GET_ITEMNUM_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SceneBuryItemToPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBuryItemToPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ_GET_ITEMGUID_OFFSET))(this);
		}
	};
}
