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
namespace Proto { class SceneGridData; }
namespace System { class String; }

#define PROTO_SCENEGRIDSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4B760)
#define PROTO_SCENEGRIDSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E4BB10)
#define PROTO_SCENEGRIDSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E4BF40)
#define PROTO_SCENEGRIDSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E4B650)
#define PROTO_SCENEGRIDSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4C1E0)
#define PROTO_SCENEGRIDSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E4BB80)
#define PROTO_SCENEGRIDSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E4B8A0)
#define PROTO_SCENEGRIDSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4C0C0)
#define PROTO_SCENEGRIDSDATA_GET_GRIDLIST_OFFSET UNITYSDK_OFFSET(0x7E4B3D0)
#define PROTO_SCENEGRIDSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E4B410)
#define PROTO_SCENEGRIDSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E4B8B0)
#define PROTO_SCENEGRIDSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4B770)
#define PROTO_SCENEGRIDSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E4B6C0)
#define PROTO_SCENEGRIDSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4C340)
#define PROTO_SCENEGRIDSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4BA50)
#define PROTO_SCENEGRIDSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4C390)
#define PROTO_SCENEGRIDSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4C090)
#define PROTO_SCENEGRIDSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E4B3E0)
#define PROTO_SCENEGRIDSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E4B730)
#define PROTO_SCENEGRIDSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4B920)
#define PROTO_SCENEGRIDSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E4B580)
#define PROTO_SCENEGRIDSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4B440)

namespace Proto
{
	inline static constexpr unsigned int SceneGridsData_TypeDefinitionIndex = 27383;

	class SceneGridsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneGridsData_TypeDefinitionIndex)->GetStaticField(0x1FC98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneGridData*>** StaticGet__repeated_gridList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneGridData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneGridsData_TypeDefinitionIndex)->GetStaticField(0x1FCA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGridData*>* gridList_; // 0x20

		::System::Void _ctor(::Proto::SceneGridsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGridData*>* get_GridList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGridData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_GET_GRIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_GET_PARSER_OFFSET))();
		}

		::Proto::SceneGridsData* Clone()
		{
			return ((::Proto::SceneGridsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneGridsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneGridsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneGridsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneGridsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridsData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneGridsData* CreateInstance()
		{
			return ((::Proto::SceneGridsData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneGridsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneGridsData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SceneGridsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridsData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDSDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
