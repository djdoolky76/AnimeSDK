#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldEcoglobeDisplayData; }
namespace System { class String; }

#define PROTO_WORLDECOGLOBECOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E35E40)
#define PROTO_WORLDECOGLOBECOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E36340)
#define PROTO_WORLDECOGLOBECOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E35CE0)
#define PROTO_WORLDECOGLOBECOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E28700)
#define PROTO_WORLDECOGLOBECOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E29F60)
#define PROTO_WORLDECOGLOBECOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E35E80)
#define PROTO_WORLDECOGLOBECOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E35BB0)
#define PROTO_WORLDECOGLOBECOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E35A90)
#define PROTO_WORLDECOGLOBECOMPDATA_GET_DISPLAYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6E36440)
#define PROTO_WORLDECOGLOBECOMPDATA_GET_DISPLAYLIST_OFFSET UNITYSDK_OFFSET(0x6E36450)
#define PROTO_WORLDECOGLOBECOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E356E0)
#define PROTO_WORLDECOGLOBECOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E2A070)
#define PROTO_WORLDECOGLOBECOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E357C0)
#define PROTO_WORLDECOGLOBECOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E36280)
#define PROTO_WORLDECOGLOBECOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E362D0)
#define PROTO_WORLDECOGLOBECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E35710)
#define PROTO_WORLDECOGLOBECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E355A0)
#define PROTO_WORLDECOGLOBECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E35E50)
#define PROTO_WORLDECOGLOBECOMPDATA_SET_DISPLAYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6E35BC0)
#define PROTO_WORLDECOGLOBECOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E36310)
#define PROTO_WORLDECOGLOBECOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E35E10)
#define PROTO_WORLDECOGLOBECOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E358F0)
#define PROTO_WORLDECOGLOBECOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E35BD0)
#define PROTO_WORLDECOGLOBECOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E359E0)

namespace Proto
{
	inline static constexpr unsigned int WorldEcoglobeCompData_TypeDefinitionIndex = 34761;

	class WorldEcoglobeCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldEcoglobeCompData_TypeDefinitionIndex)->GetStaticField(0x1B348, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldEcoglobeDisplayData*>** StaticGet__repeated_displayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldEcoglobeDisplayData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldEcoglobeCompData_TypeDefinitionIndex)->GetStaticField(0x1B350, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldEcoglobeDisplayData*>* displayList_; // 0x20
		::System::UInt32 displayConfigId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldEcoglobeCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldEcoglobeCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldEcoglobeCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DisplayConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_SET_DISPLAYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldEcoglobeCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldEcoglobeCompData* Clone()
		{
			return ((::Proto::WorldEcoglobeCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldEcoglobeCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldEcoglobeCompData* CreateInstance()
		{
			return ((::Proto::WorldEcoglobeCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldEcoglobeCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldEcoglobeCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_DisplayConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_GET_DISPLAYCONFIGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldEcoglobeCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEcoglobeCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldEcoglobeDisplayData*>* get_DisplayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldEcoglobeDisplayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDECOGLOBECOMPDATA_GET_DISPLAYLIST_OFFSET))(this);
		}
	};
}
