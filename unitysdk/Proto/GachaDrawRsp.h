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
namespace Proto { class GachaDrawResultInfo; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_GACHADRAWRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9A880)
#define PROTO_GACHADRAWRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E9B310)
#define PROTO_GACHADRAWRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E9AD60)
#define PROTO_GACHADRAWRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E9A560)
#define PROTO_GACHADRAWRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9A460)
#define PROTO_GACHADRAWRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E9A890)
#define PROTO_GACHADRAWRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E9A750)
#define PROTO_GACHADRAWRSP_GET_ALLCOLLECTREWARDLIST_OFFSET UNITYSDK_OFFSET(0x7E9B880)
#define PROTO_GACHADRAWRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9A130)
#define PROTO_GACHADRAWRSP_GET_DRAWRESULTLIST_OFFSET UNITYSDK_OFFSET(0x7E9A450)
#define PROTO_GACHADRAWRSP_GET_EXTRAUNLOCKLIST_OFFSET UNITYSDK_OFFSET(0x7E9A550)
#define PROTO_GACHADRAWRSP_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0x7E9B300)
#define PROTO_GACHADRAWRSP_GET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x7E9A740)
#define PROTO_GACHADRAWRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E9B8A0)
#define PROTO_GACHADRAWRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E9B890)
#define PROTO_GACHADRAWRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E9B1D0)
#define PROTO_GACHADRAWRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9A760)
#define PROTO_GACHADRAWRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E9A5F0)
#define PROTO_GACHADRAWRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9A500)
#define PROTO_GACHADRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9B010)
#define PROTO_GACHADRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9B520)
#define PROTO_GACHADRAWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9A0F0)
#define PROTO_GACHADRAWRSP_SET_GACHAID_OFFSET UNITYSDK_OFFSET(0x7E9A730)
#define PROTO_GACHADRAWRSP_SET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x7E9A720)
#define PROTO_GACHADRAWRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E9BAD0)
#define PROTO_GACHADRAWRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E9B850)
#define PROTO_GACHADRAWRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E9A850)
#define PROTO_GACHADRAWRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E9B8E0)
#define PROTO_GACHADRAWRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E9A660)
#define PROTO_GACHADRAWRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9A250)

namespace Proto
{
	inline static constexpr unsigned int GachaDrawRsp_TypeDefinitionIndex = 27573;

	class GachaDrawRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GachaDrawResultInfo*>** StaticGet__repeated_drawResultList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GachaDrawResultInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawRsp_TypeDefinitionIndex)->GetStaticField(0x19168, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GachaDrawResultInfo*>** StaticGet__repeated_extraUnlockList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GachaDrawResultInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawRsp_TypeDefinitionIndex)->GetStaticField(0x19170, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawRsp_TypeDefinitionIndex)->GetStaticField(0x19178, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_allCollectRewardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawRsp_TypeDefinitionIndex)->GetStaticField(0x19180, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaDrawResultInfo*>* extraUnlockList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* allCollectRewardList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaDrawResultInfo*>* drawResultList_; // 0x30
		::System::UInt32 gachaId_; // 0x38
		::System::Int32 retcode_; // 0x3C
		::System::Boolean isAllCollected_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaDrawResultInfo*>* get_DrawResultList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaDrawResultInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_DRAWRESULTLIST_OFFSET))(this);
		}

		static ::Proto::GachaDrawRsp* CreateInstance()
		{
			return ((::Proto::GachaDrawRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaDrawResultInfo*>* get_ExtraUnlockList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaDrawResultInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_EXTRAUNLOCKLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaDrawRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaDrawRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::GachaDrawRsp* Clone()
		{
			return ((::Proto::GachaDrawRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_IsAllCollected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_SET_ISALLCOLLECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GachaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_SET_GACHAID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAllCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_ISALLCOLLECTED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GachaDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::GachaDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GachaDrawRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::GachaDrawRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GachaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_GACHAID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_AllCollectRewardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_ALLCOLLECTREWARDLIST_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
