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

#define PROTO_DYNAMICCREATEENTITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCB4B8F0)
#define PROTO_DYNAMICCREATEENTITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCB4B900)
#define PROTO_DYNAMICCREATEENTITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB4B140)
#define PROTO_DYNAMICCREATEENTITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0xCB4B5C0)
#define PROTO_DYNAMICCREATEENTITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCB4BB10)
#define PROTO_DYNAMICCREATEENTITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCB4B040)
#define PROTO_DYNAMICCREATEENTITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0xCB4B8A0)
#define PROTO_DYNAMICCREATEENTITYRSP_GET_CREATEENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0xCB4B5B0)
#define PROTO_DYNAMICCREATEENTITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCB4B260)
#define PROTO_DYNAMICCREATEENTITYRSP_GET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0xCB4B8B0)
#define PROTO_DYNAMICCREATEENTITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCB4BC10)
#define PROTO_DYNAMICCREATEENTITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xCB4B4B0)
#define PROTO_DYNAMICCREATEENTITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCB4B860)
#define PROTO_DYNAMICCREATEENTITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCB4AF10)
#define PROTO_DYNAMICCREATEENTITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCB4B630)
#define PROTO_DYNAMICCREATEENTITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCB4B380)
#define PROTO_DYNAMICCREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCB4B4C0)
#define PROTO_DYNAMICCREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCB4BC50)
#define PROTO_DYNAMICCREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCB4B220)
#define PROTO_DYNAMICCREATEENTITYRSP_SET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0xCB4B210)
#define PROTO_DYNAMICCREATEENTITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0xCB4BB00)
#define PROTO_DYNAMICCREATEENTITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCB4B830)
#define PROTO_DYNAMICCREATEENTITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0xCB4B8C0)
#define PROTO_DYNAMICCREATEENTITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB4B3D0)
#define PROTO_DYNAMICCREATEENTITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB4B790)
#define PROTO_DYNAMICCREATEENTITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0xCB4BA90)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityRsp_TypeDefinitionIndex = 15455;

	class DynamicCreateEntityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_createEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityRsp_TypeDefinitionIndex)->GetStaticField(0xFE48, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityRsp_TypeDefinitionIndex)->GetStaticField(0xFE50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* createEntityGuidList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 dynamicId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DynamicCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DynamicCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DynamicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_SET_DYNAMICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DynamicCreateEntityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DynamicCreateEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_CreateEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_GET_CREATEENTITYGUIDLIST_OFFSET))(this);
		}

		::Proto::DynamicCreateEntityRsp* Clone()
		{
			return ((::Proto::DynamicCreateEntityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::DynamicCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DynamicCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DynamicCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DynamicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_GET_DYNAMICID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DynamicCreateEntityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DynamicCreateEntityRsp* CreateInstance()
		{
			return ((::Proto::DynamicCreateEntityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
