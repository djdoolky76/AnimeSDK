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

#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C82D90)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C82A30)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C82C40)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C82DF0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C834F0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C82B50)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C83410)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C82910)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C832A0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C83050)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_STYLEIDLIST_OFFSET UNITYSDK_OFFSET(0x6C82B40)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C832E0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C82DB0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C82E60)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C82D10)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C83420)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C830A0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C83060)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C82DA0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C83270)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C82D60)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C835F0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C82FC0)
#define PROTO_SCENEUGCOVERLAYSLOTUPDATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C83200)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverlaySlotUpdateRsp_TypeDefinitionIndex = 34043;

	class SceneUgcOverlaySlotUpdateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_styleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverlaySlotUpdateRsp_TypeDefinitionIndex)->GetStaticField(0x1A450, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverlaySlotUpdateRsp_TypeDefinitionIndex)->GetStaticField(0x1A458, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* styleIdList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcOverlaySlotUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_StyleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_STYLEIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcOverlaySlotUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcOverlaySlotUpdateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcOverlaySlotUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SceneUgcOverlaySlotUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneUgcOverlaySlotUpdateRsp* Clone()
		{
			return ((::Proto::SceneUgcOverlaySlotUpdateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneUgcOverlaySlotUpdateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneUgcOverlaySlotUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcOverlaySlotUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneUgcOverlaySlotUpdateRsp* CreateInstance()
		{
			return ((::Proto::SceneUgcOverlaySlotUpdateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERLAYSLOTUPDATERSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
