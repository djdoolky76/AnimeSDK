#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEGRIDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DFADA0)
#define PROTO_SCENEGRIDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DFB120)
#define PROTO_SCENEGRIDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DFB090)
#define PROTO_SCENEGRIDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DFB940)
#define PROTO_SCENEGRIDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DFB510)
#define PROTO_SCENEGRIDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DFBAF0)
#define PROTO_SCENEGRIDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DFB4B0)
#define PROTO_SCENEGRIDDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6DFAFB0)
#define PROTO_SCENEGRIDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DFADB0)
#define PROTO_SCENEGRIDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DFB4D0)
#define PROTO_SCENEGRIDDATA_GET_VARIATIONINDEX_OFFSET UNITYSDK_OFFSET(0x6DFB930)
#define PROTO_SCENEGRIDDATA_GET_X_OFFSET UNITYSDK_OFFSET(0x6DFAFC0)
#define PROTO_SCENEGRIDDATA_GET_Z_OFFSET UNITYSDK_OFFSET(0x6DFB4C0)
#define PROTO_SCENEGRIDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DFB380)
#define PROTO_SCENEGRIDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DFB350)
#define PROTO_SCENEGRIDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DFB9E0)
#define PROTO_SCENEGRIDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DFAFE0)
#define PROTO_SCENEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DFAF00)
#define PROTO_SCENEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DFB5C0)
#define PROTO_SCENEGRIDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DFBBB0)
#define PROTO_SCENEGRIDDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6DFBD00)
#define PROTO_SCENEGRIDDATA_SET_VARIATIONINDEX_OFFSET UNITYSDK_OFFSET(0x6DFBCF0)
#define PROTO_SCENEGRIDDATA_SET_X_OFFSET UNITYSDK_OFFSET(0x6DFAED0)
#define PROTO_SCENEGRIDDATA_SET_Z_OFFSET UNITYSDK_OFFSET(0x6DFAFD0)
#define PROTO_SCENEGRIDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DFBCC0)
#define PROTO_SCENEGRIDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DFAD70)
#define PROTO_SCENEGRIDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DFBBF0)
#define PROTO_SCENEGRIDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DFB030)
#define PROTO_SCENEGRIDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DFAEE0)

namespace Proto
{
	inline static constexpr unsigned int SceneGridData_TypeDefinitionIndex = 34630;

	class SceneGridData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneGridData_TypeDefinitionIndex)->GetStaticField(0x1B298, 2);
		}
		::System::UInt32 configId_; // 0x20
		::System::UInt32 variationIndex_; // 0x24
		::System::Int32 x_; // 0x28
		::System::Int32 z_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_GET_X_OFFSET))(this);
		}

		::System::Void set_Z(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneGridData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneGridData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneGridData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Z()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_GET_Z_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::SceneGridData* CreateInstance()
		{
			return ((::Proto::SceneGridData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_VariationIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_GET_VARIATIONINDEX_OFFSET))(this);
		}

		::Proto::SceneGridData* Clone()
		{
			return ((::Proto::SceneGridData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_VariationIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_SET_VARIATIONINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneGridData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGridData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRIDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
