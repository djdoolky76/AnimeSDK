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

#define PROTO_OUTSCENEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A21640)
#define PROTO_OUTSCENEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A21650)
#define PROTO_OUTSCENEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A21580)
#define PROTO_OUTSCENEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A20DB0)
#define PROTO_OUTSCENEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A21010)
#define PROTO_OUTSCENEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A216A0)
#define PROTO_OUTSCENEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A21260)
#define PROTO_OUTSCENEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A213D0)
#define PROTO_OUTSCENEDATA_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6A21250)
#define PROTO_OUTSCENEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A21550)
#define PROTO_OUTSCENEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A213A0)
#define PROTO_OUTSCENEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A21270)
#define PROTO_OUTSCENEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A20E90)
#define PROTO_OUTSCENEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A20FD0)
#define PROTO_OUTSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A21150)
#define PROTO_OUTSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A21750)
#define PROTO_OUTSCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A21520)
#define PROTO_OUTSCENEDATA_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6A21200)
#define PROTO_OUTSCENEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A214F0)
#define PROTO_OUTSCENEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A21610)
#define PROTO_OUTSCENEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A210B0)
#define PROTO_OUTSCENEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A21090)
#define PROTO_OUTSCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A20F80)

namespace Proto
{
	inline static constexpr unsigned int OutSceneData_TypeDefinitionIndex = 32870;

	class OutSceneData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutSceneData_TypeDefinitionIndex)->GetStaticField(0x19028, 2);
		}
		::System::String* mainLandName_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OutSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneData*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA__CTOR_1_OFFSET))(this);
		}

		::Proto::OutSceneData* Clone()
		{
			return ((::Proto::OutSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::OutSceneData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OutSceneData*&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::OutSceneData* CreateInstance()
		{
			return ((::Proto::OutSceneData*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_MainLandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_GET_MAINLANDNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::OutSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OutSceneData*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::OutSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneData*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::OutSceneData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneData*&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::OutSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutSceneData*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MainLandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OUTSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
