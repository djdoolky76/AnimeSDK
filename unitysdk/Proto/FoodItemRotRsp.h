#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FoodItemRotReq; }
namespace System { class String; }

#define PROTO_FOODITEMROTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A96380)
#define PROTO_FOODITEMROTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A96140)
#define PROTO_FOODITEMROTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A95B50)
#define PROTO_FOODITEMROTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A960A0)
#define PROTO_FOODITEMROTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A95850)
#define PROTO_FOODITEMROTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A95970)
#define PROTO_FOODITEMROTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A96630)
#define PROTO_FOODITEMROTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A95D60)
#define PROTO_FOODITEMROTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A96210)
#define PROTO_FOODITEMROTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6A96660)
#define PROTO_FOODITEMROTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A96130)
#define PROTO_FOODITEMROTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A963D0)
#define PROTO_FOODITEMROTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A96250)
#define PROTO_FOODITEMROTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A96030)
#define PROTO_FOODITEMROTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A95900)
#define PROTO_FOODITEMROTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A96480)
#define PROTO_FOODITEMROTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A95EB0)
#define PROTO_FOODITEMROTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A96390)
#define PROTO_FOODITEMROTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6A96640)
#define PROTO_FOODITEMROTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A96650)
#define PROTO_FOODITEMROTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A95E80)
#define PROTO_FOODITEMROTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A96670)
#define PROTO_FOODITEMROTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A96560)
#define PROTO_FOODITEMROTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A95C90)
#define PROTO_FOODITEMROTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A95950)

namespace Proto
{
	inline static constexpr unsigned int FoodItemRotRsp_TypeDefinitionIndex = 33176;

	class FoodItemRotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodItemRotRsp_TypeDefinitionIndex)->GetStaticField(0x19108, 2);
		}
		::Proto::FoodItemRotReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FoodItemRotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodItemRotRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP__CCTOR_OFFSET))();
		}

		static ::Proto::FoodItemRotRsp* CreateInstance()
		{
			return ((::Proto::FoodItemRotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FoodItemRotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodItemRotRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FoodItemRotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodItemRotRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FoodItemRotRsp* Clone()
		{
			return ((::Proto::FoodItemRotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FoodItemRotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodItemRotRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodItemRotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodItemRotRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::FoodItemRotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodItemRotRsp*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::FoodItemRotReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodItemRotReq*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FoodItemRotReq* get_Req()
		{
			return ((::Proto::FoodItemRotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODITEMROTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
