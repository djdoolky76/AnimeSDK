#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NewBlueprintData; }
namespace System { class String; }

#define PROTO_IMPORTNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72FFCA0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72FFA60)
#define PROTO_IMPORTNEWBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72FF4D0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72FF5E0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FFE70)
#define PROTO_IMPORTNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72FFCB0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7300160)
#define PROTO_IMPORTNEWBLUEPRINTRSP_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x72FFC10)
#define PROTO_IMPORTNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7300030)
#define PROTO_IMPORTNEWBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72FFC20)
#define PROTO_IMPORTNEWBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73003A0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_GET_SHAREDBLUEPRINTDATA_OFFSET UNITYSDK_OFFSET(0x7300150)
#define PROTO_IMPORTNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73003B0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7300170)
#define PROTO_IMPORTNEWBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72FF730)
#define PROTO_IMPORTNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FFBC0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73002A0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72FF280)
#define PROTO_IMPORTNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72FFFF0)
#define PROTO_IMPORTNEWBLUEPRINTRSP_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7300440)
#define PROTO_IMPORTNEWBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72FFA50)
#define PROTO_IMPORTNEWBLUEPRINTRSP_SET_SHAREDBLUEPRINTDATA_OFFSET UNITYSDK_OFFSET(0x72FFC60)
#define PROTO_IMPORTNEWBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72FFB90)
#define PROTO_IMPORTNEWBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72FFC70)
#define PROTO_IMPORTNEWBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72FFF20)
#define PROTO_IMPORTNEWBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72FFA30)
#define PROTO_IMPORTNEWBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72FF960)

namespace Proto
{
	inline static constexpr unsigned int ImportNewBlueprintRsp_TypeDefinitionIndex = 27095;

	class ImportNewBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ImportNewBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1D948, 2);
		}
		::Proto::NewBlueprintData* sharedBlueprintData_; // 0x20
		::System::UInt32 contentVersion_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::ImportNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ImportNewBlueprintRsp* Clone()
		{
			return ((::Proto::ImportNewBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ImportNewBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ImportNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_GET_CONTENTVERSION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_SharedBlueprintData(::Proto::NewBlueprintData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_SET_SHAREDBLUEPRINTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ImportNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ImportNewBlueprintRsp* CreateInstance()
		{
			return ((::Proto::ImportNewBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NewBlueprintData* get_SharedBlueprintData()
		{
			return ((::Proto::NewBlueprintData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_GET_SHAREDBLUEPRINTDATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ImportNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ImportNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ImportNewBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ImportNewBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImportNewBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_IMPORTNEWBLUEPRINTRSP_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
