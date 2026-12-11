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

#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x664F130)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x664F230)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x664EB30)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x664F1B0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664EF50)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x664EE60)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x664F430)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664EBF0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x664F570)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_GET_STYLEIDLIST_OFFSET UNITYSDK_OFFSET(0x664F220)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x664F440)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x664EA40)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x664ED10)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664F050)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x664EA70)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x664F2A0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664F170)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x664F400)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x664F140)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x664F320)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x664F0A0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x664E9D0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverlaySlotUpdateReq_TypeDefinitionIndex = 30836;

	class SceneUgcOverlaySlotUpdateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverlaySlotUpdateReq_TypeDefinitionIndex)->GetStaticField(0x16268, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_styleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverlaySlotUpdateReq_TypeDefinitionIndex)->GetStaticField(0x16270, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* styleIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcOverlaySlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneUgcOverlaySlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneUgcOverlaySlotUpdateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SceneUgcOverlaySlotUpdateReq* CreateInstance()
		{
			return ((::Proto::SceneUgcOverlaySlotUpdateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcOverlaySlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneUgcOverlaySlotUpdateReq* Clone()
		{
			return ((::Proto::SceneUgcOverlaySlotUpdateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_StyleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_GET_STYLEIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcOverlaySlotUpdateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcOverlaySlotUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneUgcOverlaySlotUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATEREQ_GET_PARSER_OFFSET))();
		}
	};
}
