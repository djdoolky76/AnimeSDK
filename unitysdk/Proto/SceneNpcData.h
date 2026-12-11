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
namespace Proto { class NpcSyncData; }
namespace System { class String; }

#define PROTO_SCENENPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68ECE40)
#define PROTO_SCENENPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68ED690)
#define PROTO_SCENENPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68ED1C0)
#define PROTO_SCENENPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68ED970)
#define PROTO_SCENENPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68ED540)
#define PROTO_SCENENPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68ECE70)
#define PROTO_SCENENPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68ECE50)
#define PROTO_SCENENPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68ED3D0)
#define PROTO_SCENENPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68ED7A0)
#define PROTO_SCENENPCDATA_GET_SYNCDATALIST_OFFSET UNITYSDK_OFFSET(0x68ECE60)
#define PROTO_SCENENPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68ED900)
#define PROTO_SCENENPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68ED7D0)
#define PROTO_SCENENPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68ED4F0)
#define PROTO_SCENENPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68ED650)
#define PROTO_SCENENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68ED700)
#define PROTO_SCENENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68EDB20)
#define PROTO_SCENENPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68EDAC0)
#define PROTO_SCENENPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68EDAF0)
#define PROTO_SCENENPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68ED3A0)
#define PROTO_SCENENPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68EDBA0)
#define PROTO_SCENENPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68ED9C0)
#define PROTO_SCENENPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x68ED2F0)

namespace Proto
{
	inline static constexpr unsigned int SceneNpcData_TypeDefinitionIndex = 32088;

	class SceneNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSyncData*>** StaticGet__repeated_syncDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSyncData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneNpcData_TypeDefinitionIndex)->GetStaticField(0x18048, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneNpcData_TypeDefinitionIndex)->GetStaticField(0x18050, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>* syncDataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneNpcData*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneNpcData*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>* get_SyncDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_GET_SYNCDATALIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneNpcData*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneNpcData*&))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SceneNpcData* CreateInstance()
		{
			return ((::Proto::SceneNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneNpcData*&))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneNpcData*))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneNpcData* Clone()
		{
			return ((::Proto::SceneNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
