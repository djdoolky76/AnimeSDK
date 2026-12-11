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

#define PROTO_APPEARANCEATTRIBLOADREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B98230)
#define PROTO_APPEARANCEATTRIBLOADREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B97E40)
#define PROTO_APPEARANCEATTRIBLOADREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B97590)
#define PROTO_APPEARANCEATTRIBLOADREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B97750)
#define PROTO_APPEARANCEATTRIBLOADREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B97CD0)
#define PROTO_APPEARANCEATTRIBLOADREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B97500)
#define PROTO_APPEARANCEATTRIBLOADREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B98010)
#define PROTO_APPEARANCEATTRIBLOADREQ_GET_ATTRIBCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6B97400)
#define PROTO_APPEARANCEATTRIBLOADREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B97990)
#define PROTO_APPEARANCEATTRIBLOADREQ_GET_NEEDEQUIPEDATTRIB_OFFSET UNITYSDK_OFFSET(0x6B98020)
#define PROTO_APPEARANCEATTRIBLOADREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B97710)
#define PROTO_APPEARANCEATTRIBLOADREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B97EE0)
#define PROTO_APPEARANCEATTRIBLOADREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B97410)
#define PROTO_APPEARANCEATTRIBLOADREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B977C0)
#define PROTO_APPEARANCEATTRIBLOADREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B97C80)
#define PROTO_APPEARANCEATTRIBLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B97AB0)
#define PROTO_APPEARANCEATTRIBLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B98030)
#define PROTO_APPEARANCEATTRIBLOADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B97C40)
#define PROTO_APPEARANCEATTRIBLOADREQ_SET_NEEDEQUIPEDATTRIB_OFFSET UNITYSDK_OFFSET(0x6B98140)
#define PROTO_APPEARANCEATTRIBLOADREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B98240)
#define PROTO_APPEARANCEATTRIBLOADREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B98270)
#define PROTO_APPEARANCEATTRIBLOADREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B98150)
#define PROTO_APPEARANCEATTRIBLOADREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B97DD0)
#define PROTO_APPEARANCEATTRIBLOADREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B978B0)

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribLoadReq_TypeDefinitionIndex = 33460;

	class AppearanceAttribLoadReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_attribCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribLoadReq_TypeDefinitionIndex)->GetStaticField(0x17410, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceAttribLoadReq_TypeDefinitionIndex)->GetStaticField(0x17418, 2);
		}
		::Proto::EquipedAppearanceInfo* needEquipedAttrib_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* attribCfgIdList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AppearanceAttribLoadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribLoadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AttribCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_GET_ATTRIBCFGIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AppearanceAttribLoadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribLoadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceAttribLoadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribLoadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_GET_PARSER_OFFSET))();
		}

		::Proto::AppearanceAttribLoadReq* Clone()
		{
			return ((::Proto::AppearanceAttribLoadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceAttribLoadReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceAttribLoadReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AppearanceAttribLoadReq* CreateInstance()
		{
			return ((::Proto::AppearanceAttribLoadReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppearanceAttribLoadReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceAttribLoadReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AppearanceAttribLoadReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceAttribLoadReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EquipedAppearanceInfo* get_NeedEquipedAttrib()
		{
			return ((::Proto::EquipedAppearanceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_GET_NEEDEQUIPEDATTRIB_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NeedEquipedAttrib(::Proto::EquipedAppearanceInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EquipedAppearanceInfo*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_SET_NEEDEQUIPEDATTRIB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEATTRIBLOADREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
