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

#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6320030)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6320710)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6320250)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6320A00)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6320950)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63201B0)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63208E0)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6320470)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6320660)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6320700)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63201A0)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6320070)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6320790)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6320890)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63206A0)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63202E0)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6320430)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6320B20)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6320040)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6320000)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6320590)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6320930)
#define PROTO_UPDATEENTITYSCENETRANSFORMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63208F0)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntitySceneTransformRsp_TypeDefinitionIndex = 28980;

	class UpdateEntitySceneTransformRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitySceneTransformRsp_TypeDefinitionIndex)->GetStaticField(0x12B68, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateEntitySceneTransformRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::UpdateEntitySceneTransformRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateEntitySceneTransformRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateEntitySceneTransformRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateEntitySceneTransformRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateEntitySceneTransformRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateEntitySceneTransformRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateEntitySceneTransformRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateEntitySceneTransformRsp* CreateInstance()
		{
			return ((::Proto::UpdateEntitySceneTransformRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateEntitySceneTransformRsp* Clone()
		{
			return ((::Proto::UpdateEntitySceneTransformRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
