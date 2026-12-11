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

#define PROTO_SYNCSCENEGRAPHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E156E0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E15640)
#define PROTO_SYNCSCENEGRAPHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E156F0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E15D30)
#define PROTO_SYNCSCENEGRAPHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E15B10)
#define PROTO_SYNCSCENEGRAPHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E152F0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E159D0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E15030)
#define PROTO_SYNCSCENEGRAPHNOTIFY_GET_EDGELIST_OFFSET UNITYSDK_OFFSET(0x7E15B00)
#define PROTO_SYNCSCENEGRAPHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E15A50)
#define PROTO_SYNCSCENEGRAPHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E159E0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E15150)
#define PROTO_SYNCSCENEGRAPHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E15280)
#define PROTO_SYNCSCENEGRAPHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E15A80)
#define PROTO_SYNCSCENEGRAPHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E14F90)
#define PROTO_SYNCSCENEGRAPHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E15820)
#define PROTO_SYNCSCENEGRAPHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E158A0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E15AD0)
#define PROTO_SYNCSCENEGRAPHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E156B0)
#define PROTO_SYNCSCENEGRAPHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E15C40)
#define PROTO_SYNCSCENEGRAPHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E158D0)
#define PROTO_SYNCSCENEGRAPHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E14EE0)

namespace Proto
{
	inline static constexpr unsigned int SyncSceneGraphNotify_TypeDefinitionIndex = 39415;

	class SyncSceneGraphNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneGraphEdge*>** StaticGet__repeated_edgeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneGraphEdge*>**)Il2CppClass::FromTypeDefinitionIndex(SyncSceneGraphNotify_TypeDefinitionIndex)->GetStaticField(0x1A4D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncSceneGraphNotify_TypeDefinitionIndex)->GetStaticField(0x1A4E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>* edgeList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncSceneGraphNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncSceneGraphNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SyncSceneGraphNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncSceneGraphNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SyncSceneGraphNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncSceneGraphNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncSceneGraphNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncSceneGraphNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SyncSceneGraphNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncSceneGraphNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SyncSceneGraphNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncSceneGraphNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>* get_EdgeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_GET_EDGELIST_OFFSET))(this);
		}

		static ::Proto::SyncSceneGraphNotify* CreateInstance()
		{
			return ((::Proto::SyncSceneGraphNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SyncSceneGraphNotify* Clone()
		{
			return ((::Proto::SyncSceneGraphNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSCENEGRAPHNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
