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

#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70893E0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70896D0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7089180)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x7084920)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7085A60)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70890E0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7089550)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70892C0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7089280)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7089530)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7089750)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7085B10)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7089430)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7089210)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7089880)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70895C0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70893A0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7089540)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7089560)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7089590)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x70898E0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70893F0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x7089260)

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_Types_GotoSeasonScene_TypeDefinitionIndex = 35649;

	class EnterMapReq_Types_GotoSeasonScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterMapReq_Types_GotoSeasonScene_TypeDefinitionIndex)->GetStaticField(0x1C058, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EnterMapReq_Types_GotoSeasonScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSeasonScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EnterMapReq_Types_GotoSeasonScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSeasonScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EnterMapReq_Types_GotoSeasonScene* CreateInstance()
		{
			return ((::Proto::EnterMapReq_Types_GotoSeasonScene*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EnterMapReq_Types_GotoSeasonScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterMapReq_Types_GotoSeasonScene*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EnterMapReq_Types_GotoSeasonScene* Clone()
		{
			return ((::Proto::EnterMapReq_Types_GotoSeasonScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EnterMapReq_Types_GotoSeasonScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSeasonScene*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EnterMapReq_Types_GotoSeasonScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSeasonScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EnterMapReq_Types_GotoSeasonScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSeasonScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSEASONSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
