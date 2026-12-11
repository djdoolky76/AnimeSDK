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
namespace Proto { class GachaPoolInfo; }
namespace System { class String; }

#define PROTO_GACHAQUERYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAC170)
#define PROTO_GACHAQUERYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BAB220)
#define PROTO_GACHAQUERYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BABE10)
#define PROTO_GACHAQUERYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BABD80)
#define PROTO_GACHAQUERYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAB3E0)
#define PROTO_GACHAQUERYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BAB740)
#define PROTO_GACHAQUERYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BABF90)
#define PROTO_GACHAQUERYRSP_GET_CLOSEDGACHAIDLIST_OFFSET UNITYSDK_OFFSET(0x6BAB3D0)
#define PROTO_GACHAQUERYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAB9D0)
#define PROTO_GACHAQUERYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BAB1E0)
#define PROTO_GACHAQUERYRSP_GET_POOLINFOLIST_OFFSET UNITYSDK_OFFSET(0x6BAB3C0)
#define PROTO_GACHAQUERYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BAB1D0)
#define PROTO_GACHAQUERYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BAC030)
#define PROTO_GACHAQUERYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BABFA0)
#define PROTO_GACHAQUERYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BAB6D0)
#define PROTO_GACHAQUERYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAB370)
#define PROTO_GACHAQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAB590)
#define PROTO_GACHAQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAC1B0)
#define PROTO_GACHAQUERYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BAB990)
#define PROTO_GACHAQUERYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BAC160)
#define PROTO_GACHAQUERYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BAB340)
#define PROTO_GACHAQUERYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BAC180)
#define PROTO_GACHAQUERYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BABC60)
#define PROTO_GACHAQUERYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BABAF0)
#define PROTO_GACHAQUERYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BAB0E0)

namespace Proto
{
	inline static constexpr unsigned int GachaQueryRsp_TypeDefinitionIndex = 33521;

	class GachaQueryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GachaPoolInfo*>** StaticGet__repeated_poolInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GachaPoolInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GachaQueryRsp_TypeDefinitionIndex)->GetStaticField(0x191A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaQueryRsp_TypeDefinitionIndex)->GetStaticField(0x191A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_closedGachaIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GachaQueryRsp_TypeDefinitionIndex)->GetStaticField(0x191B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaPoolInfo*>* poolInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* closedGachaIdList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaQueryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaQueryRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaPoolInfo*>* get_PoolInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaPoolInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_GET_POOLINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ClosedGachaIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_GET_CLOSEDGACHAIDLIST_OFFSET))(this);
		}

		static ::Proto::GachaQueryRsp* CreateInstance()
		{
			return ((::Proto::GachaQueryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GachaQueryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GachaQueryRsp* Clone()
		{
			return ((::Proto::GachaQueryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::GachaQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GachaQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GachaQueryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
