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
namespace Proto { class EntityBriefData; }
namespace System { class String; }

#define PROTO_SCENEENTITYBRIEFDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x656EAA0)
#define PROTO_SCENEENTITYBRIEFDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x656EDF0)
#define PROTO_SCENEENTITYBRIEFDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x656E650)
#define PROTO_SCENEENTITYBRIEFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x656E7B0)
#define PROTO_SCENEENTITYBRIEFDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x656F110)
#define PROTO_SCENEENTITYBRIEFDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x656E300)
#define PROTO_SCENEENTITYBRIEFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x656E7A0)
#define PROTO_SCENEENTITYBRIEFDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x656ECA0)
#define PROTO_SCENEENTITYBRIEFDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x656E980)
#define PROTO_SCENEENTITYBRIEFDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x656F0D0)
#define PROTO_SCENEENTITYBRIEFDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x656EE90)
#define PROTO_SCENEENTITYBRIEFDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x656ED80)
#define PROTO_SCENEENTITYBRIEFDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x656E290)
#define PROTO_SCENEENTITYBRIEFDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x656F080)
#define PROTO_SCENEENTITYBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x656EAB0)
#define PROTO_SCENEENTITYBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x656F000)
#define PROTO_SCENEENTITYBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x656EFC0)
#define PROTO_SCENEENTITYBRIEFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x656E620)
#define PROTO_SCENEENTITYBRIEFDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x656EE60)
#define PROTO_SCENEENTITYBRIEFDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x656EB70)
#define PROTO_SCENEENTITYBRIEFDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x656ECB0)
#define PROTO_SCENEENTITYBRIEFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x656E840)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityBriefData_TypeDefinitionIndex = 30273;

	class SceneEntityBriefData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityBriefData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityBriefData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityBriefData_TypeDefinitionIndex)->GetStaticField(0x15650, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityBriefData_TypeDefinitionIndex)->GetStaticField(0x15658, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityBriefData*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneEntityBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEntityBriefData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBriefData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneEntityBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneEntityBriefData* Clone()
		{
			return ((::Proto::SceneEntityBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityBriefData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityBriefData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneEntityBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityBriefData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityBriefData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::SceneEntityBriefData* CreateInstance()
		{
			return ((::Proto::SceneEntityBriefData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBRIEFDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
