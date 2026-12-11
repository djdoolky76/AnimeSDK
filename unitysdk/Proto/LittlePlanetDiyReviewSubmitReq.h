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

#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A47020)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A47240)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A46880)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A469E0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A46C10)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A466E0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A47500)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A473C0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_FILEKEYLIST_OFFSET UNITYSDK_OFFSET(0x6A474F0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6A47370)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A46FB0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x6A47510)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A47740)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A46E80)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A46A70)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A46D80)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A47520)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A47030)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A47380)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6A46690)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x6A474E0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A469B0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A46FF0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A47660)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A46DD0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A46AE0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyReviewSubmitReq_TypeDefinitionIndex = 32975;

	class LittlePlanetDiyReviewSubmitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyReviewSubmitReq_TypeDefinitionIndex)->GetStaticField(0x18D08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_fileKeyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyReviewSubmitReq_TypeDefinitionIndex)->GetStaticField(0x18D10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* fileKeyList_; // 0x20
		::System::String* fileKey_; // 0x28
		::System::UInt32 pendingVersion_; // 0x30

		::System::Void _ctor(::Proto::LittlePlanetDiyReviewSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ__CCTOR_OFFSET))();
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiyReviewSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::LittlePlanetDiyReviewSubmitReq* Clone()
		{
			return ((::Proto::LittlePlanetDiyReviewSubmitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::LittlePlanetDiyReviewSubmitReq* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiyReviewSubmitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiyReviewSubmitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiyReviewSubmitReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_FILEKEY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PendingVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_FileKeyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_FILEKEYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiyReviewSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PendingVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_GET_PENDINGVERSION_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiyReviewSubmitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetDiyReviewSubmitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
