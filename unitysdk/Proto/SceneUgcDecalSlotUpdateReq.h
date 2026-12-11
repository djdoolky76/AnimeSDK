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
namespace System { class String; }

#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66C1C90)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66C1C20)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66C20D0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66C1DA0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66C2190)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66C1F60)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C2290)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_GET_DECALIDLIST_OFFSET UNITYSDK_OFFSET(0x66C25A0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66C22E0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66C2560)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66C2400)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66C2050)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66C1E10)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66C2080)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66C25B0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66C2670)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66C22A0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66C2530)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66C26F0)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66C1B40)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66C1D30)
#define PROTO_SCENEUGCDECALSLOTUPDATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66C1CA0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcDecalSlotUpdateReq_TypeDefinitionIndex = 31049;

	class SceneUgcDecalSlotUpdateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_decalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcDecalSlotUpdateReq_TypeDefinitionIndex)->GetStaticField(0x16458, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcDecalSlotUpdateReq_TypeDefinitionIndex)->GetStaticField(0x16460, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* decalIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneUgcDecalSlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcDecalSlotUpdateReq* Clone()
		{
			return ((::Proto::SceneUgcDecalSlotUpdateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcDecalSlotUpdateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSlotUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SceneUgcDecalSlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcDecalSlotUpdateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcDecalSlotUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcDecalSlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUgcDecalSlotUpdateReq* CreateInstance()
		{
			return ((::Proto::SceneUgcDecalSlotUpdateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneUgcDecalSlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcDecalSlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DecalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_GET_DECALIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATEREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
