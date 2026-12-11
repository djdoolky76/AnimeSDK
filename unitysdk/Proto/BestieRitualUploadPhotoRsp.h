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

#define PROTO_BESTIERITUALUPLOADPHOTORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64C44F0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64C46E0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64C4780)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64C4240)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C4810)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64C48C0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C4A60)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C4120)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64C4A70)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64C44A0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64C4560)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C44E0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64C4360)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C4690)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C4500)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64C4AB0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C4C00)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64C4C40)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64C44B0)
#define PROTO_BESTIERITUALUPLOADPHOTORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64C4960)
#define PROTO_BESTIERITUALUPLOADPHOTORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C4990)
#define PROTO_BESTIERITUALUPLOADPHOTORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64C4760)
#define PROTO_BESTIERITUALUPLOADPHOTORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64C4460)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualUploadPhotoRsp_TypeDefinitionIndex = 29828;

	class BestieRitualUploadPhotoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualUploadPhotoRsp_TypeDefinitionIndex)->GetStaticField(0x14C78, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BestieRitualUploadPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BestieRitualUploadPhotoRsp* Clone()
		{
			return ((::Proto::BestieRitualUploadPhotoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BestieRitualUploadPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualUploadPhotoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualUploadPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::BestieRitualUploadPhotoRsp* CreateInstance()
		{
			return ((::Proto::BestieRitualUploadPhotoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualUploadPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BestieRitualUploadPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualUploadPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BestieRitualUploadPhotoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
