#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldPreOccupyData; }
namespace System { class String; }

#define PROTO_STARTWORLDPREOCCUPYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7262B90)
#define PROTO_STARTWORLDPREOCCUPYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7263190)
#define PROTO_STARTWORLDPREOCCUPYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7262D40)
#define PROTO_STARTWORLDPREOCCUPYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7263450)
#define PROTO_STARTWORLDPREOCCUPYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7263640)
#define PROTO_STARTWORLDPREOCCUPYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7262BA0)
#define PROTO_STARTWORLDPREOCCUPYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7263400)
#define PROTO_STARTWORLDPREOCCUPYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7263050)
#define PROTO_STARTWORLDPREOCCUPYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72635E0)
#define PROTO_STARTWORLDPREOCCUPYREQ_GET_PREOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x7263620)
#define PROTO_STARTWORLDPREOCCUPYREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7263630)
#define PROTO_STARTWORLDPREOCCUPYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7263370)
#define PROTO_STARTWORLDPREOCCUPYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7262EE0)
#define PROTO_STARTWORLDPREOCCUPYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72634E0)
#define PROTO_STARTWORLDPREOCCUPYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7262E90)
#define PROTO_STARTWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7262AA0)
#define PROTO_STARTWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7262930)
#define PROTO_STARTWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7263010)
#define PROTO_STARTWORLDPREOCCUPYREQ_SET_PREOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x7263440)
#define PROTO_STARTWORLDPREOCCUPYREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7262E80)
#define PROTO_STARTWORLDPREOCCUPYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7263410)
#define PROTO_STARTWORLDPREOCCUPYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7262B60)
#define PROTO_STARTWORLDPREOCCUPYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x72632A0)
#define PROTO_STARTWORLDPREOCCUPYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7263550)
#define PROTO_STARTWORLDPREOCCUPYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7263170)

namespace Proto
{
	inline static constexpr unsigned int StartWorldPreOccupyReq_TypeDefinitionIndex = 36745;

	class StartWorldPreOccupyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StartWorldPreOccupyReq_TypeDefinitionIndex)->GetStaticField(0x1D4F0, 2);
		}
		::Proto::WorldPreOccupyData* preOccupyData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StartWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StartWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StartWorldPreOccupyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StartWorldPreOccupyReq*&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StartWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StartWorldPreOccupyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StartWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PreOccupyData(::Proto::WorldPreOccupyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_SET_PREOCCUPYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StartWorldPreOccupyReq* Clone()
		{
			return ((::Proto::StartWorldPreOccupyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldPreOccupyData* get_PreOccupyData()
		{
			return ((::Proto::WorldPreOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_GET_PREOCCUPYDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StartWorldPreOccupyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyReq*&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_GET_WORLDID_OFFSET))(this);
		}

		static ::Proto::StartWorldPreOccupyReq* CreateInstance()
		{
			return ((::Proto::StartWorldPreOccupyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
