#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntitySize; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_UGCEDITORENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x738ECC0)
#define PROTO_UGCEDITORENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x738ED00)
#define PROTO_UGCEDITORENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x738E2C0)
#define PROTO_UGCEDITORENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x738F2C0)
#define PROTO_UGCEDITORENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738F430)
#define PROTO_UGCEDITORENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x738E5E0)
#define PROTO_UGCEDITORENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x738F3F0)
#define PROTO_UGCEDITORENTITYDATA_GET_CLIENTTMPGUID_OFFSET UNITYSDK_OFFSET(0x738E680)
#define PROTO_UGCEDITORENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x738EF00)
#define PROTO_UGCEDITORENTITYDATA_GET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x738F570)
#define PROTO_UGCEDITORENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x738F4E0)
#define PROTO_UGCEDITORENTITYDATA_GET_SIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x738E7D0)
#define PROTO_UGCEDITORENTITYDATA_GET_TARGETLOCATION_OFFSET UNITYSDK_OFFSET(0x738ECD0)
#define PROTO_UGCEDITORENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x738F0F0)
#define PROTO_UGCEDITORENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x738E6A0)
#define PROTO_UGCEDITORENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x738E4D0)
#define PROTO_UGCEDITORENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738E470)
#define PROTO_UGCEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x738EAA0)
#define PROTO_UGCEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x738E7E0)
#define PROTO_UGCEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x738EEC0)
#define PROTO_UGCEDITORENTITYDATA_SET_CLIENTTMPGUID_OFFSET UNITYSDK_OFFSET(0x738E4C0)
#define PROTO_UGCEDITORENTITYDATA_SET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x738F520)
#define PROTO_UGCEDITORENTITYDATA_SET_SIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x738F530)
#define PROTO_UGCEDITORENTITYDATA_SET_TARGETLOCATION_OFFSET UNITYSDK_OFFSET(0x738E690)
#define PROTO_UGCEDITORENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x738F400)
#define PROTO_UGCEDITORENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x738F540)
#define PROTO_UGCEDITORENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x738F020)
#define PROTO_UGCEDITORENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x738F330)
#define PROTO_UGCEDITORENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x738ECE0)

namespace Proto
{
	inline static constexpr unsigned int UgcEditorEntityData_TypeDefinitionIndex = 37084;

	class UgcEditorEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UgcEditorEntityData_TypeDefinitionIndex)->GetStaticField(0x193D0, 2);
		}
		::Proto::EntitySize* sizeByClient_; // 0x20
		::Proto::LocationData* targetLocation_; // 0x28
		::System::UInt64 clientTmpGuid_; // 0x30
		::System::UInt32 gadgetState_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UgcEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UgcEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::UgcEditorEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UgcEditorEntityData*&))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ClientTmpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_SET_CLIENTTMPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UgcEditorEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UgcEditorEntityData*&))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ClientTmpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_GET_CLIENTTMPGUID_OFFSET))(this);
		}

		::System::Void set_TargetLocation(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_SET_TARGETLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntitySize* get_SizeByClient()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_GET_SIZEBYCLIENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UgcEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UgcEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LocationData* get_TargetLocation()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_GET_TARGETLOCATION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UgcEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UgcEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::UgcEditorEntityData* Clone()
		{
			return ((::Proto::UgcEditorEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UgcEditorEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UgcEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::UgcEditorEntityData* CreateInstance()
		{
			return ((::Proto::UgcEditorEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_GadgetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_SET_GADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SizeByClient(::Proto::EntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_SET_SIZEBYCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GadgetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UGCEDITORENTITYDATA_GET_GADGETSTATE_OFFSET))(this);
		}
	};
}
