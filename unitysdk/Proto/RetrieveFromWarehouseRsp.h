#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_RETRIEVEFROMWAREHOUSERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6506F60)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6507950)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65073F0)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6507790)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6507090)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6507260)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65071E0)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6506E10)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_GET_GUIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6507500)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65071F0)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6507510)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6507820)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6506F80)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6507490)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6507190)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6506FC0)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6507630)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6507A60)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6506F70)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6507230)
#define PROTO_RETRIEVEFROMWAREHOUSERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6506F30)
#define PROTO_RETRIEVEFROMWAREHOUSERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6507520)
#define PROTO_RETRIEVEFROMWAREHOUSERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6506DB0)
#define PROTO_RETRIEVEFROMWAREHOUSERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6506D20)

namespace Proto
{
	inline static constexpr unsigned int RetrieveFromWarehouseRsp_TypeDefinitionIndex = 30014;

	class RetrieveFromWarehouseRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RetrieveFromWarehouseRsp_TypeDefinitionIndex)->GetStaticField(0x150D0, 2);
		}
		static ::System::Object** StaticGet__map_guidCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RetrieveFromWarehouseRsp_TypeDefinitionIndex)->GetStaticField(0x150D8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* guidCountMap_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::RetrieveFromWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::RetrieveFromWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::RetrieveFromWarehouseRsp* CreateInstance()
		{
			return ((::Proto::RetrieveFromWarehouseRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::RetrieveFromWarehouseRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RetrieveFromWarehouseRsp*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::RetrieveFromWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RetrieveFromWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RetrieveFromWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RetrieveFromWarehouseRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveFromWarehouseRsp*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_GuidCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_GET_GUIDCOUNTMAP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RetrieveFromWarehouseRsp* Clone()
		{
			return ((::Proto::RetrieveFromWarehouseRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEFROMWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
