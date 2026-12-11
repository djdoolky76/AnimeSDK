#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NewBlueprintToppingType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80096D0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8009A50)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8009EE0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8009830)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8009700)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x800A0C0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8009810)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8009CC0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_ID_OFFSET UNITYSDK_OFFSET(0x8009EB0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_ISTOPPING_OFFSET UNITYSDK_OFFSET(0x80092C0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x800A1C0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8009EC0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x8009F80)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x800A180)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8009F90)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80098D0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80097B0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8009DE0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8009300)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8009C80)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_ID_OFFSET UNITYSDK_OFFSET(0x8009820)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_ISTOPPING_OFFSET UNITYSDK_OFFSET(0x8009EA0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8009800)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x8009ED0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80092D0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80096A0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80095D0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80099F0)
#define PROTO_SETNEWBLUEPRINTTOPPINGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80096E0)

namespace Proto
{
	inline static constexpr unsigned int SetNewBlueprintToppingRsp_TypeDefinitionIndex = 40360;

	class SetNewBlueprintToppingRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNewBlueprintToppingRsp_TypeDefinitionIndex)->GetStaticField(0x1DB88, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Boolean isTopping_; // 0x24
		::System::Byte _padding0[0x3];
		::Proto::NewBlueprintToppingType toppingType_; // 0x28
		::System::Byte _padding1[0x4];
		::System::UInt64 id_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetNewBlueprintToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsTopping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_ISTOPPING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetNewBlueprintToppingRsp* CreateInstance()
		{
			return ((::Proto::SetNewBlueprintToppingRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SetNewBlueprintToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetNewBlueprintToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SetNewBlueprintToppingRsp* Clone()
		{
			return ((::Proto::SetNewBlueprintToppingRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsTopping(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_ISTOPPING_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_ToppingType(::Proto::NewBlueprintToppingType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingType))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_SET_TOPPINGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NewBlueprintToppingType get_ToppingType()
		{
			return ((::Proto::NewBlueprintToppingType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_TOPPINGTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SetNewBlueprintToppingRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SetNewBlueprintToppingRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetNewBlueprintToppingRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SetNewBlueprintToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetNewBlueprintToppingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
