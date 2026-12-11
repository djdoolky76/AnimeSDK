#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DELETENEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F04FB0)
#define PROTO_DELETENEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F05A30)
#define PROTO_DELETENEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F05310)
#define PROTO_DELETENEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F055F0)
#define PROTO_DELETENEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F053A0)
#define PROTO_DELETENEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F05270)
#define PROTO_DELETENEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F055E0)
#define PROTO_DELETENEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F05710)
#define PROTO_DELETENEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F05830)
#define PROTO_DELETENEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F059E0)
#define PROTO_DELETENEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F059D0)
#define PROTO_DELETENEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F054B0)
#define PROTO_DELETENEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F05170)
#define PROTO_DELETENEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F05450)
#define PROTO_DELETENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F05940)
#define PROTO_DELETENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F04FC0)
#define PROTO_DELETENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F059F0)
#define PROTO_DELETENEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F054A0)
#define PROTO_DELETENEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F059A0)
#define PROTO_DELETENEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F04F80)
#define PROTO_DELETENEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F05870)
#define PROTO_DELETENEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F05150)
#define PROTO_DELETENEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F05110)

namespace Proto
{
	inline static constexpr unsigned int DeleteNewBlueprintRsp_TypeDefinitionIndex = 39696;

	class DeleteNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1D8F0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::DeleteNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DeleteNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::DeleteNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DeleteNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::DeleteNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DeleteNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DeleteNewBlueprintRsp* Clone()
		{
			return ((::Proto::DeleteNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::DeleteNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETENEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
