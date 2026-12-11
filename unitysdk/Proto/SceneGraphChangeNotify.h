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
namespace Proto { class SceneGraphEdge; }
namespace System { class String; }

#define PROTO_SCENEGRAPHCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E3750)
#define PROTO_SCENEGRAPHCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E4860)
#define PROTO_SCENEGRAPHCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E3790)
#define PROTO_SCENEGRAPHCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62E4550)
#define PROTO_SCENEGRAPHCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E3DA0)
#define PROTO_SCENEGRAPHCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E4060)
#define PROTO_SCENEGRAPHCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E3740)
#define PROTO_SCENEGRAPHCHANGENOTIFY_GET_APPENDEDGELIST_OFFSET UNITYSDK_OFFSET(0x62E3D90)
#define PROTO_SCENEGRAPHCHANGENOTIFY_GET_DELETEEDGELIST_OFFSET UNITYSDK_OFFSET(0x62E4440)
#define PROTO_SCENEGRAPHCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E3C70)
#define PROTO_SCENEGRAPHCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E4AA0)
#define PROTO_SCENEGRAPHCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E4990)
#define PROTO_SCENEGRAPHCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E4730)
#define PROTO_SCENEGRAPHCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E3FF0)
#define PROTO_SCENEGRAPHCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E3FA0)
#define PROTO_SCENEGRAPHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E4450)
#define PROTO_SCENEGRAPHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E48F0)
#define PROTO_SCENEGRAPHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E4A60)
#define PROTO_SCENEGRAPHCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E3760)
#define PROTO_SCENEGRAPHCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E4A30)
#define PROTO_SCENEGRAPHCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E45E0)
#define PROTO_SCENEGRAPHCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E3AA0)
#define PROTO_SCENEGRAPHCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62E3960)

namespace Proto
{
	inline static constexpr unsigned int SceneGraphChangeNotify_TypeDefinitionIndex = 28829;

	class SceneGraphChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneGraphEdge*>** StaticGet__repeated_appendEdgeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneGraphEdge*>**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphChangeNotify_TypeDefinitionIndex)->GetStaticField(0x12928, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneGraphEdge*>** StaticGet__repeated_deleteEdgeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneGraphEdge*>**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphChangeNotify_TypeDefinitionIndex)->GetStaticField(0x12930, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphChangeNotify_TypeDefinitionIndex)->GetStaticField(0x12938, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>* appendEdgeList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>* deleteEdgeList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneGraphChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneGraphChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneGraphChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>* get_AppendEdgeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_GET_APPENDEDGELIST_OFFSET))(this);
		}

		static ::Proto::SceneGraphChangeNotify* CreateInstance()
		{
			return ((::Proto::SceneGraphChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneGraphChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>* get_DeleteEdgeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_GET_DELETEEDGELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneGraphChangeNotify* Clone()
		{
			return ((::Proto::SceneGraphChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneGraphChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneGraphChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SceneGraphChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneGraphChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHCHANGENOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
