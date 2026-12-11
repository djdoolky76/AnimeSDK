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
namespace Proto { class EquipedAppearanceInfo; }
namespace System { class String; }

#define PROTO_APPEARANCEATTRIBUNLOADREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E56D00)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E56D10)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E56790)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E56720)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E570D0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E56690)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E56910)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_GET_ATTRIBCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x7E57220)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E56F80)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_GET_NEEDUNLOADATTRIB_OFFSET UNITYSDK_OFFSET(0x7E571D0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E56390)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E56DB0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E56A40)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E565A0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E563D0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E56B70)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E56920)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E571E0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_SET_NEEDUNLOADATTRIB_OFFSET UNITYSDK_OFFSET(0x7E56A30)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E56420)
#define PROTO_APPEARANCEATTRIBUNLOADREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E570A0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E56EA0)
#define PROTO_APPEARANCEATTRIBUNLOADREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E56530)
#define PROTO_APPEARANCEATTRIBUNLOADREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E56450)

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribUnloadReq_TypeDefinitionIndex = 27408;

	class AppearanceAttribUnloadReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribUnloadReq_TypeDefinitionIndex)->GetStaticField(0x17428, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_attribCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribUnloadReq_TypeDefinitionIndex)->GetStaticField(0x17430, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* attribCfgIdList_; // 0x20
		::Proto::EquipedAppearanceInfo* needUnloadAttrib_; // 0x28

		::System::Void _ctor(::Proto::AppearanceAttribUnloadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribUnloadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceAttribUnloadReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceAttribUnloadReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppearanceAttribUnloadReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribUnloadReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AppearanceAttribUnloadReq* Clone()
		{
			return ((::Proto::AppearanceAttribUnloadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceAttribUnloadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribUnloadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AppearanceAttribUnloadReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceAttribUnloadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NeedUnloadAttrib(::Proto::EquipedAppearanceInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedAppearanceInfo*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_SET_NEEDUNLOADATTRIB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AppearanceAttribUnloadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribUnloadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AppearanceAttribUnloadReq* CreateInstance()
		{
			return ((::Proto::AppearanceAttribUnloadReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EquipedAppearanceInfo* get_NeedUnloadAttrib()
		{
			return ((::Proto::EquipedAppearanceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_GET_NEEDUNLOADATTRIB_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AttribCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBUNLOADREQ_GET_ATTRIBCFGIDLIST_OFFSET))(this);
		}
	};
}
