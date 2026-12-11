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
namespace Proto { class AffairTriggerData; }
namespace System { class String; }

#define PROTO_ALLOCATENPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62621B0)
#define PROTO_ALLOCATENPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6262B50)
#define PROTO_ALLOCATENPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6261F20)
#define PROTO_ALLOCATENPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62627B0)
#define PROTO_ALLOCATENPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6262670)
#define PROTO_ALLOCATENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6261BC0)
#define PROTO_ALLOCATENPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62627A0)
#define PROTO_ALLOCATENPCAFFAIRRSP_GET_AFFAIRTRGGERDATALIST_OFFSET UNITYSDK_OFFSET(0x6262500)
#define PROTO_ALLOCATENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6262200)
#define PROTO_ALLOCATENPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6262400)
#define PROTO_ALLOCATENPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62621C0)
#define PROTO_ALLOCATENPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6262430)
#define PROTO_ALLOCATENPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6262050)
#define PROTO_ALLOCATENPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6262510)
#define PROTO_ALLOCATENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62624B0)
#define PROTO_ALLOCATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6262930)
#define PROTO_ALLOCATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62629E0)
#define PROTO_ALLOCATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62621D0)
#define PROTO_ALLOCATENPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6262C60)
#define PROTO_ALLOCATENPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6262320)
#define PROTO_ALLOCATENPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6262180)
#define PROTO_ALLOCATENPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6262580)
#define PROTO_ALLOCATENPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6262820)
#define PROTO_ALLOCATENPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6262350)

namespace Proto
{
	inline static constexpr unsigned int AllocateNpcAffairRsp_TypeDefinitionIndex = 26216;

	class AllocateNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AffairTriggerData*>** StaticGet__repeated_affairTrggerDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AffairTriggerData*>**)Il2CppClass::FromTypeDefinitionIndex(AllocateNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x11EA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllocateNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x11EA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairTriggerData*>* affairTrggerDataList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AllocateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AllocateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AllocateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllocateNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllocateNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairTriggerData*>* get_AffairTrggerDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairTriggerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_GET_AFFAIRTRGGERDATALIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AllocateNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::AllocateNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::AllocateNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AllocateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AllocateNpcAffairRsp* Clone()
		{
			return ((::Proto::AllocateNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
