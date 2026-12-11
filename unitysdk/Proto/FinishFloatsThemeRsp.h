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

#define PROTO_FINISHFLOATSTHEMERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82B2A30)
#define PROTO_FINISHFLOATSTHEMERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82B28A0)
#define PROTO_FINISHFLOATSTHEMERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x82B2E30)
#define PROTO_FINISHFLOATSTHEMERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x82B2B70)
#define PROTO_FINISHFLOATSTHEMERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B33A0)
#define PROTO_FINISHFLOATSTHEMERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82B2DE0)
#define PROTO_FINISHFLOATSTHEMERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B3680)
#define PROTO_FINISHFLOATSTHEMERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B34F0)
#define PROTO_FINISHFLOATSTHEMERSP_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x82B3390)
#define PROTO_FINISHFLOATSTHEMERSP_GET_ID_OFFSET UNITYSDK_OFFSET(0x82B2E70)
#define PROTO_FINISHFLOATSTHEMERSP_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x82B2A50)
#define PROTO_FINISHFLOATSTHEMERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82B3640)
#define PROTO_FINISHFLOATSTHEMERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82B2A40)
#define PROTO_FINISHFLOATSTHEMERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82B3170)
#define PROTO_FINISHFLOATSTHEMERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B2C80)
#define PROTO_FINISHFLOATSTHEMERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82B2BE0)
#define PROTO_FINISHFLOATSTHEMERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B34A0)
#define PROTO_FINISHFLOATSTHEMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B2CD0)
#define PROTO_FINISHFLOATSTHEMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82B2EC0)
#define PROTO_FINISHFLOATSTHEMERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B3690)
#define PROTO_FINISHFLOATSTHEMERSP_SET_ID_OFFSET UNITYSDK_OFFSET(0x82B3380)
#define PROTO_FINISHFLOATSTHEMERSP_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x82B2EB0)
#define PROTO_FINISHFLOATSTHEMERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82B36D0)
#define PROTO_FINISHFLOATSTHEMERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82B3610)
#define PROTO_FINISHFLOATSTHEMERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82B2E80)
#define PROTO_FINISHFLOATSTHEMERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x82B32A0)
#define PROTO_FINISHFLOATSTHEMERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82B2B00)
#define PROTO_FINISHFLOATSTHEMERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x82B2A60)

namespace Proto
{
	inline static constexpr unsigned int FinishFloatsThemeRsp_TypeDefinitionIndex = 28651;

	class FinishFloatsThemeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishFloatsThemeRsp_TypeDefinitionIndex)->GetStaticField(0x1FBA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FinishFloatsThemeRsp_TypeDefinitionIndex)->GetStaticField(0x1FBB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* idList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 id_; // 0x2C
		::System::Boolean isSpecial_; // 0x30

		::System::Void _ctor(::Proto::FinishFloatsThemeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_GET_ISSPECIAL_OFFSET))(this);
		}

		::Proto::FinishFloatsThemeRsp* Clone()
		{
			return ((::Proto::FinishFloatsThemeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FinishFloatsThemeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FinishFloatsThemeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_GET_ID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsSpecial(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_SET_ISSPECIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FinishFloatsThemeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_GET_IDLIST_OFFSET))(this);
		}

		static ::Proto::FinishFloatsThemeRsp* CreateInstance()
		{
			return ((::Proto::FinishFloatsThemeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FinishFloatsThemeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishFloatsThemeRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishFloatsThemeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishFloatsThemeRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
