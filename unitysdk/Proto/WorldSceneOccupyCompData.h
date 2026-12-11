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
namespace Proto { class WorldSceneOccupyData; }
namespace System { class String; }

#define PROTO_WORLDSCENEOCCUPYCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80759B0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8075750)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8076110)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x80759C0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8076370)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8075B60)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8075FD0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80758F0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_GET_OCCUPYDATALIST_OFFSET UNITYSDK_OFFSET(0x80757C0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80762A0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8075FE0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80756E0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8075A10)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8075F90)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80762D0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8075E60)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80758C0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8076240)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x8076270)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x80757D0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8075EE0)
#define PROTO_WORLDSCENEOCCUPYCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8075A60)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyCompData_TypeDefinitionIndex = 40551;

	class WorldSceneOccupyCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyCompData_TypeDefinitionIndex)->GetStaticField(0x17A28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupyData*>** StaticGet__repeated_occupyDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupyData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyCompData_TypeDefinitionIndex)->GetStaticField(0x17A30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupyData*>* occupyDataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldSceneOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupyData*>* get_OccupyDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupyData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_GET_OCCUPYDATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupyCompData* Clone()
		{
			return ((::Proto::WorldSceneOccupyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupyCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupyCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupyCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::WorldSceneOccupyCompData* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupyCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYCOMPDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
