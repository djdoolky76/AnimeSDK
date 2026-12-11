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

#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7332B20)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7332C40)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7332DE0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7332860)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7333300)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7332A50)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7332A40)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7332E80)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7332BC0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_ISTOPPING_OFFSET UNITYSDK_OFFSET(0x7332840)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7332B80)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x7332C00)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7332A10)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73326A0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73328F0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7332B30)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7332FA0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7333040)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73333B0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x73333F0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_SET_ISTOPPING_OFFSET UNITYSDK_OFFSET(0x7332B10)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_SET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x7332850)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7332C10)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7332BD0)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7333230)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7332820)
#define PROTO_SETNEWBLUEPRINTTOPPINGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73327D0)

namespace Proto
{
	inline static constexpr unsigned int SetNewBlueprintToppingReq_TypeDefinitionIndex = 27185;

	class SetNewBlueprintToppingReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNewBlueprintToppingReq_TypeDefinitionIndex)->GetStaticField(0x1DB78, 2);
		}
		::Proto::NewBlueprintToppingType toppingType_; // 0x20
		::System::Boolean isTopping_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 id_; // 0x28

		::System::Void _ctor(::Proto::SetNewBlueprintToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingReq*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsTopping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_ISTOPPING_OFFSET))(this);
		}

		::System::Void set_ToppingType(::Proto::NewBlueprintToppingType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingType))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_SET_TOPPINGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SetNewBlueprintToppingReq* Clone()
		{
			return ((::Proto::SetNewBlueprintToppingReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetNewBlueprintToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingReq*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SetNewBlueprintToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetNewBlueprintToppingReq*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SetNewBlueprintToppingReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingReq*&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsTopping(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_SET_ISTOPPING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetNewBlueprintToppingReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetNewBlueprintToppingReq*&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_ID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NewBlueprintToppingType get_ToppingType()
		{
			return ((::Proto::NewBlueprintToppingType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_TOPPINGTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetNewBlueprintToppingReq* CreateInstance()
		{
			return ((::Proto::SetNewBlueprintToppingReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetNewBlueprintToppingReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNewBlueprintToppingReq*))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETNEWBLUEPRINTTOPPINGREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
