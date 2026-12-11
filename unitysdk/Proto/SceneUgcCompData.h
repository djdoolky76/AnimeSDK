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
namespace Proto { class SceneDetachedEntityData; }
namespace Proto { class SceneGridsData; }
namespace System { class String; }

#define PROTO_SCENEUGCCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E5C4C0)
#define PROTO_SCENEUGCCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E5D2F0)
#define PROTO_SCENEUGCCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E5C4E0)
#define PROTO_SCENEUGCCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E5CA60)
#define PROTO_SCENEUGCCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E5C9B0)
#define PROTO_SCENEUGCCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E5C760)
#define PROTO_SCENEUGCCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5C4B0)
#define PROTO_SCENEUGCCOMPDATA_GET_ALLBLOCKS_OFFSET UNITYSDK_OFFSET(0x7E5C990)
#define PROTO_SCENEUGCCOMPDATA_GET_ALLGRID_OFFSET UNITYSDK_OFFSET(0x7E5C270)
#define PROTO_SCENEUGCCOMPDATA_GET_BLOCKDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x7E5C4D0)
#define PROTO_SCENEUGCCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E5C870)
#define PROTO_SCENEUGCCOMPDATA_GET_DETACHEDENTITIES_OFFSET UNITYSDK_OFFSET(0x7E5CA40)
#define PROTO_SCENEUGCCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E5D160)
#define PROTO_SCENEUGCCOMPDATA_GET_UGCBLOCKDATAVERSION_OFFSET UNITYSDK_OFFSET(0x7E5CA50)
#define PROTO_SCENEUGCCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E5D1C0)
#define PROTO_SCENEUGCCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E5C280)
#define PROTO_SCENEUGCCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E5C710)
#define PROTO_SCENEUGCCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E5C7F0)
#define PROTO_SCENEUGCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E5CF30)
#define PROTO_SCENEUGCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E5CC30)
#define PROTO_SCENEUGCCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E5D190)
#define PROTO_SCENEUGCCOMPDATA_SET_ALLBLOCKS_OFFSET UNITYSDK_OFFSET(0x7E5C7E0)
#define PROTO_SCENEUGCCOMPDATA_SET_ALLGRID_OFFSET UNITYSDK_OFFSET(0x7E5C830)
#define PROTO_SCENEUGCCOMPDATA_SET_BLOCKDATAEMPTY_OFFSET UNITYSDK_OFFSET(0x7E5C260)
#define PROTO_SCENEUGCCOMPDATA_SET_DETACHEDENTITIES_OFFSET UNITYSDK_OFFSET(0x7E5C9A0)
#define PROTO_SCENEUGCCOMPDATA_SET_UGCBLOCKDATAVERSION_OFFSET UNITYSDK_OFFSET(0x7E5D470)
#define PROTO_SCENEUGCCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E5C230)
#define PROTO_SCENEUGCCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E5C840)
#define PROTO_SCENEUGCCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E5D090)
#define PROTO_SCENEUGCCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E5CAB0)
#define PROTO_SCENEUGCCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E5CA20)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcCompData_TypeDefinitionIndex = 27421;

	class SceneUgcCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcCompData_TypeDefinitionIndex)->GetStaticField(0x19A00, 2);
		}
		::Proto::SceneBlocksData* allBlocks_; // 0x20
		::Proto::SceneDetachedEntityData* detachedEntities_; // 0x28
		::Proto::SceneGridsData* allGrid_; // 0x30
		::System::Boolean blockDataEmpty_; // 0x38
		::System::Byte _padding0[0x7];
		::System::UInt64 ugcBlockDataVersion_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneUgcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BlockDataEmpty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_SET_BLOCKDATAEMPTY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneGridsData* get_AllGrid()
		{
			return ((::Proto::SceneGridsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_ALLGRID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneUgcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneUgcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_BlockDataEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_BLOCKDATAEMPTY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneUgcCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_AllBlocks(::Proto::SceneBlocksData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_SET_ALLBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AllGrid(::Proto::SceneGridsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_SET_ALLGRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneBlocksData* get_AllBlocks()
		{
			return ((::Proto::SceneBlocksData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_ALLBLOCKS_OFFSET))(this);
		}

		::System::Void set_DetachedEntities(::Proto::SceneDetachedEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_SET_DETACHEDENTITIES_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneUgcCompData* CreateInstance()
		{
			return ((::Proto::SceneUgcCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneDetachedEntityData* get_DetachedEntities()
		{
			return ((::Proto::SceneDetachedEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_DETACHEDENTITIES_OFFSET))(this);
		}

		::System::UInt64 get_UgcBlockDataVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_UGCBLOCKDATAVERSION_OFFSET))(this);
		}

		::Proto::SceneUgcCompData* Clone()
		{
			return ((::Proto::SceneUgcCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_UgcBlockDataVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA_SET_UGCBLOCKDATAVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
