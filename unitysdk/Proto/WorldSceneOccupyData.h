#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSceneOccupySource; }
namespace System { class String; }

#define PROTO_WORLDSCENEOCCUPYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71564D0)
#define PROTO_WORLDSCENEOCCUPYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71572B0)
#define PROTO_WORLDSCENEOCCUPYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71566C0)
#define PROTO_WORLDSCENEOCCUPYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7156D80)
#define PROTO_WORLDSCENEOCCUPYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7156BE0)
#define PROTO_WORLDSCENEOCCUPYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7156540)
#define PROTO_WORLDSCENEOCCUPYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7156BA0)
#define PROTO_WORLDSCENEOCCUPYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7156940)
#define PROTO_WORLDSCENEOCCUPYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7156B00)
#define PROTO_WORLDSCENEOCCUPYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7156A00)
#define PROTO_WORLDSCENEOCCUPYDATA_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x7157000)
#define PROTO_WORLDSCENEOCCUPYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7157010)
#define PROTO_WORLDSCENEOCCUPYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7156C50)
#define PROTO_WORLDSCENEOCCUPYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7156E40)
#define PROTO_WORLDSCENEOCCUPYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7156500)
#define PROTO_WORLDSCENEOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71567D0)
#define PROTO_WORLDSCENEOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71570F0)
#define PROTO_WORLDSCENEOCCUPYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7156910)
#define PROTO_WORLDSCENEOCCUPYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7157260)
#define PROTO_WORLDSCENEOCCUPYDATA_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x7157270)
#define PROTO_WORLDSCENEOCCUPYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7157280)
#define PROTO_WORLDSCENEOCCUPYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7156BB0)
#define PROTO_WORLDSCENEOCCUPYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7156A30)
#define PROTO_WORLDSCENEOCCUPYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7156B10)
#define PROTO_WORLDSCENEOCCUPYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x71564E0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyData_TypeDefinitionIndex = 36094;

	class WorldSceneOccupyData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyData_TypeDefinitionIndex)->GetStaticField(0x17A38, 2);
		}
		::Proto::WorldSceneOccupySource* source_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupyData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupyData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldSceneOccupyData* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupyData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldSceneOccupyData* Clone()
		{
			return ((::Proto::WorldSceneOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_CLONE_OFFSET))(this);
		}

		::Proto::WorldSceneOccupySource* get_Source()
		{
			return ((::Proto::WorldSceneOccupySource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_GET_SOURCE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldSceneOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupyData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Source(::Proto::WorldSceneOccupySource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
