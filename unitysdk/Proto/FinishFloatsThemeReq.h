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

#define PROTO_FINISHFLOATSTHEMEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E63160)
#define PROTO_FINISHFLOATSTHEMEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E627E0)
#define PROTO_FINISHFLOATSTHEMEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E62C90)
#define PROTO_FINISHFLOATSTHEMEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E62570)
#define PROTO_FINISHFLOATSTHEMEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E62E20)
#define PROTO_FINISHFLOATSTHEMEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E628E0)
#define PROTO_FINISHFLOATSTHEMEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E62D70)
#define PROTO_FINISHFLOATSTHEMEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E62450)
#define PROTO_FINISHFLOATSTHEMEREQ_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x6E62360)
#define PROTO_FINISHFLOATSTHEMEREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E62D60)
#define PROTO_FINISHFLOATSTHEMEREQ_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x6E63170)
#define PROTO_FINISHFLOATSTHEMEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E62D80)
#define PROTO_FINISHFLOATSTHEMEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E63000)
#define PROTO_FINISHFLOATSTHEMEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E62F90)
#define PROTO_FINISHFLOATSTHEMEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E625E0)
#define PROTO_FINISHFLOATSTHEMEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E62DD0)
#define PROTO_FINISHFLOATSTHEMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E629E0)
#define PROTO_FINISHFLOATSTHEMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E62AD0)
#define PROTO_FINISHFLOATSTHEMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E63180)
#define PROTO_FINISHFLOATSTHEMEREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x6E62350)
#define PROTO_FINISHFLOATSTHEMEREQ_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x6E62DC0)
#define PROTO_FINISHFLOATSTHEMEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E62FD0)
#define PROTO_FINISHFLOATSTHEMEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E63130)
#define PROTO_FINISHFLOATSTHEMEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E62370)
#define PROTO_FINISHFLOATSTHEMEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E62740)
#define PROTO_FINISHFLOATSTHEMEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E62F20)

namespace Proto
{
	inline static constexpr unsigned int FinishFloatsThemeReq_TypeDefinitionIndex = 34875;

	class FinishFloatsThemeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishFloatsThemeReq_TypeDefinitionIndex)->GetStaticField(0x1B760, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FinishFloatsThemeReq_TypeDefinitionIndex)->GetStaticField(0x1B768, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* idList_; // 0x20
		::System::Boolean isSpecial_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 id_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FinishFloatsThemeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_GET_IDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::FinishFloatsThemeReq* Clone()
		{
			return ((::Proto::FinishFloatsThemeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FinishFloatsThemeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FinishFloatsThemeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FinishFloatsThemeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishFloatsThemeReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsSpecial(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_SET_ISSPECIAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishFloatsThemeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishFloatsThemeReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FinishFloatsThemeReq* CreateInstance()
		{
			return ((::Proto::FinishFloatsThemeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FinishFloatsThemeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFloatsThemeReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_GET_ISSPECIAL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOATSTHEMEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
