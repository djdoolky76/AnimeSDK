#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_REMOVEOFFSEASONEDPLANTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7025340)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7025EC0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70258D0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7025A10)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70256A0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7025020)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7025B40)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7025350)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_OPGUID_OFFSET UNITYSDK_OFFSET(0x70259E0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7025470)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7024E20)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7025A00)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7025D90)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70254B0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7024E30)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7025750)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70251B0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7025B50)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70257A0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_SET_OPGUID_OFFSET UNITYSDK_OFFSET(0x70257E0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x70259F0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x70258C0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7025B10)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7025310)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70257F0)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7025680)
#define PROTO_REMOVEOFFSEASONEDPLANTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70255E0)

namespace Proto
{
	inline static constexpr unsigned int RemoveOffSeasonedPlantReq_TypeDefinitionIndex = 35434;

	class RemoveOffSeasonedPlantReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveOffSeasonedPlantReq_TypeDefinitionIndex)->GetStaticField(0x1C210, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 opGuid_; // 0x28
		::System::UInt64 targetGuid_; // 0x30

		::System::Void _ctor(::Proto::RemoveOffSeasonedPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ__CCTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RemoveOffSeasonedPlantReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RemoveOffSeasonedPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RemoveOffSeasonedPlantReq* CreateInstance()
		{
			return ((::Proto::RemoveOffSeasonedPlantReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_SET_OPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_OpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_OPGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveOffSeasonedPlantReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveOffSeasonedPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveOffSeasonedPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::Proto::RemoveOffSeasonedPlantReq* Clone()
		{
			return ((::Proto::RemoveOffSeasonedPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RemoveOffSeasonedPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
