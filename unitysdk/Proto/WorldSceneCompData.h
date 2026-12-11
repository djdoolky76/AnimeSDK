#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSceneMappingData; }
namespace System { class String; }

#define PROTO_WORLDSCENECOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71008F0)
#define PROTO_WORLDSCENECOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7100B40)
#define PROTO_WORLDSCENECOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7100FD0)
#define PROTO_WORLDSCENECOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7101110)
#define PROTO_WORLDSCENECOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7100590)
#define PROTO_WORLDSCENECOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7100960)
#define PROTO_WORLDSCENECOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7100900)
#define PROTO_WORLDSCENECOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71007A0)
#define PROTO_WORLDSCENECOMPDATA_GET_ISECOLOGYVALUEONCEZEROED_OFFSET UNITYSDK_OFFSET(0x7100BD0)
#define PROTO_WORLDSCENECOMPDATA_GET_MAPPINGDATA_OFFSET UNITYSDK_OFFSET(0x7101100)
#define PROTO_WORLDSCENECOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71008C0)
#define PROTO_WORLDSCENECOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7100BE0)
#define PROTO_WORLDSCENECOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7100670)
#define PROTO_WORLDSCENECOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7100910)
#define PROTO_WORLDSCENECOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7100600)
#define PROTO_WORLDSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7100E10)
#define PROTO_WORLDSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7101160)
#define PROTO_WORLDSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7100770)
#define PROTO_WORLDSCENECOMPDATA_SET_ISECOLOGYVALUEONCEZEROED_OFFSET UNITYSDK_OFFSET(0x7100BC0)
#define PROTO_WORLDSCENECOMPDATA_SET_MAPPINGDATA_OFFSET UNITYSDK_OFFSET(0x7100660)
#define PROTO_WORLDSCENECOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7100B90)
#define PROTO_WORLDSCENECOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7100DE0)
#define PROTO_WORLDSCENECOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7100D10)
#define PROTO_WORLDSCENECOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7100F00)
#define PROTO_WORLDSCENECOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7100640)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneCompData_TypeDefinitionIndex = 35896;

	class WorldSceneCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneCompData_TypeDefinitionIndex)->GetStaticField(0x1C870, 2);
		}
		::Proto::WorldSceneMappingData* mappingData_; // 0x20
		::System::Boolean isEcologyValueOnceZeroed_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldSceneCompData* CreateInstance()
		{
			return ((::Proto::WorldSceneCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MappingData(::Proto::WorldSceneMappingData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneMappingData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_SET_MAPPINGDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldSceneCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsEcologyValueOnceZeroed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_SET_ISECOLOGYVALUEONCEZEROED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsEcologyValueOnceZeroed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_GET_ISECOLOGYVALUEONCEZEROED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldSceneMappingData* get_MappingData()
		{
			return ((::Proto::WorldSceneMappingData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_GET_MAPPINGDATA_OFFSET))(this);
		}

		::Proto::WorldSceneCompData* Clone()
		{
			return ((::Proto::WorldSceneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENECOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
