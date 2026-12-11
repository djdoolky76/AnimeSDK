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

#define PROTO_RENAMENEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C69A50)
#define PROTO_RENAMENEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C69660)
#define PROTO_RENAMENEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C69DA0)
#define PROTO_RENAMENEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C69E50)
#define PROTO_RENAMENEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C69CE0)
#define PROTO_RENAMENEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C69BB0)
#define PROTO_RENAMENEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C695C0)
#define PROTO_RENAMENEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C694A0)
#define PROTO_RENAMENEWBLUEPRINTRSP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7C69450)
#define PROTO_RENAMENEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C69620)
#define PROTO_RENAMENEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C69E40)
#define PROTO_RENAMENEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C69CA0)
#define PROTO_RENAMENEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C69920)
#define PROTO_RENAMENEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C69A90)
#define PROTO_RENAMENEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C695D0)
#define PROTO_RENAMENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C69740)
#define PROTO_RENAMENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C692A0)
#define PROTO_RENAMENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C69460)
#define PROTO_RENAMENEWBLUEPRINTRSP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7C69800)
#define PROTO_RENAMENEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C69D90)
#define PROTO_RENAMENEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C69C70)
#define PROTO_RENAMENEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C69A60)
#define PROTO_RENAMENEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C69850)
#define PROTO_RENAMENEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C69280)
#define PROTO_RENAMENEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C69220)

namespace Proto
{
	inline static constexpr unsigned int RenameNewBlueprintRsp_TypeDefinitionIndex = 38495;

	class RenameNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RenameNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1DB20, 2);
		}
		::System::String* name_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::RenameNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_GET_NAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RenameNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RenameNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RenameNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RenameNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RenameNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::RenameNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RenameNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::RenameNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::RenameNewBlueprintRsp* Clone()
		{
			return ((::Proto::RenameNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RenameNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMENEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
