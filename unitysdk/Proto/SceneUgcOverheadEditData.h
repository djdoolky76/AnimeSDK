#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBlocksData; }
namespace Proto { class SceneRegionUgcData; }
namespace Proto { class SceneUgcEntityOperations; }
namespace System { class String; }

#define PROTO_SCENEUGCOVERHEADEDITDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D6F460)
#define PROTO_SCENEUGCOVERHEADEDITDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D701A0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D6F0E0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D70260)
#define PROTO_SCENEUGCOVERHEADEDITDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D6F330)
#define PROTO_SCENEUGCOVERHEADEDITDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D6F630)
#define PROTO_SCENEUGCOVERHEADEDITDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D6FBF0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D6FC40)
#define PROTO_SCENEUGCOVERHEADEDITDATA_GET_ENTITYOPERATIONS_OFFSET UNITYSDK_OFFSET(0x6D6F470)
#define PROTO_SCENEUGCOVERHEADEDITDATA_GET_ISEXIT_OFFSET UNITYSDK_OFFSET(0x6D6F830)
#define PROTO_SCENEUGCOVERHEADEDITDATA_GET_MODIFIEDBLOCKS_OFFSET UNITYSDK_OFFSET(0x6D6FF40)
#define PROTO_SCENEUGCOVERHEADEDITDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D6F5F0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_GET_REGIONUGCDATA_OFFSET UNITYSDK_OFFSET(0x6D6F480)
#define PROTO_SCENEUGCOVERHEADEDITDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D6FF50)
#define PROTO_SCENEUGCOVERHEADEDITDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D6F490)
#define PROTO_SCENEUGCOVERHEADEDITDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D6F9C0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D6F3E0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D6F850)
#define PROTO_SCENEUGCOVERHEADEDITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D6EEB0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D6FC00)
#define PROTO_SCENEUGCOVERHEADEDITDATA_SET_ENTITYOPERATIONS_OFFSET UNITYSDK_OFFSET(0x6D6F840)
#define PROTO_SCENEUGCOVERHEADEDITDATA_SET_ISEXIT_OFFSET UNITYSDK_OFFSET(0x6D6F450)
#define PROTO_SCENEUGCOVERHEADEDITDATA_SET_MODIFIEDBLOCKS_OFFSET UNITYSDK_OFFSET(0x6D6F820)
#define PROTO_SCENEUGCOVERHEADEDITDATA_SET_REGIONUGCDATA_OFFSET UNITYSDK_OFFSET(0x6D70250)
#define PROTO_SCENEUGCOVERHEADEDITDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D6F5C0)
#define PROTO_SCENEUGCOVERHEADEDITDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D6F7F0)
#define PROTO_SCENEUGCOVERHEADEDITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D702D0)
#define PROTO_SCENEUGCOVERHEADEDITDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D6FD60)
#define PROTO_SCENEUGCOVERHEADEDITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D6F430)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverheadEditData_TypeDefinitionIndex = 26775;

	class SceneUgcOverheadEditData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverheadEditData_TypeDefinitionIndex)->GetStaticField(0x1AEF8, 2);
		}
		::Proto::SceneRegionUgcData* regionUgcData_; // 0x20
		::Proto::SceneBlocksData* modifiedBlocks_; // 0x28
		::Proto::SceneUgcEntityOperations* entityOperations_; // 0x30
		::System::Boolean isExit_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcOverheadEditData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneUgcOverheadEditData* CreateInstance()
		{
			return ((::Proto::SceneUgcOverheadEditData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsExit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_SET_ISEXIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcEntityOperations* get_EntityOperations()
		{
			return ((::Proto::SceneUgcEntityOperations*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_GET_ENTITYOPERATIONS_OFFSET))(this);
		}

		::Proto::SceneRegionUgcData* get_RegionUgcData()
		{
			return ((::Proto::SceneRegionUgcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_GET_REGIONUGCDATA_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcOverheadEditData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ModifiedBlocks(::Proto::SceneBlocksData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_SET_MODIFIEDBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_GET_ISEXIT_OFFSET))(this);
		}

		::System::Void set_EntityOperations(::Proto::SceneUgcEntityOperations* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_SET_ENTITYOPERATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneUgcOverheadEditData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneUgcOverheadEditData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcOverheadEditData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcOverheadEditData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcOverheadEditData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneBlocksData* get_ModifiedBlocks()
		{
			return ((::Proto::SceneBlocksData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_GET_MODIFIEDBLOCKS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcOverheadEditData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RegionUgcData(::Proto::SceneRegionUgcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_SET_REGIONUGCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcOverheadEditData* Clone()
		{
			return ((::Proto::SceneUgcOverheadEditData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITDATA_CLONE_OFFSET))(this);
		}
	};
}
