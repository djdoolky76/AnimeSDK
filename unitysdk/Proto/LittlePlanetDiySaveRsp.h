#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LittlePlanetDiyReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_LITTLEPLANETDIYSAVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC6490)
#define PROTO_LITTLEPLANETDIYSAVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC5CA0)
#define PROTO_LITTLEPLANETDIYSAVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC6220)
#define PROTO_LITTLEPLANETDIYSAVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC7460)
#define PROTO_LITTLEPLANETDIYSAVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC6670)
#define PROTO_LITTLEPLANETDIYSAVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC6880)
#define PROTO_LITTLEPLANETDIYSAVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC6BE0)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6BC60A0)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x6BC64A0)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC60F0)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x6BC6C60)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_NEEDREVIEW_OFFSET UNITYSDK_OFFSET(0x6BC6470)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC5FA0)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x6BC5C90)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BC6090)
#define PROTO_LITTLEPLANETDIYSAVERSP_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x6BC7450)
#define PROTO_LITTLEPLANETDIYSAVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC67D0)
#define PROTO_LITTLEPLANETDIYSAVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC6540)
#define PROTO_LITTLEPLANETDIYSAVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC6BF0)
#define PROTO_LITTLEPLANETDIYSAVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC64F0)
#define PROTO_LITTLEPLANETDIYSAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC7190)
#define PROTO_LITTLEPLANETDIYSAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC6CA0)
#define PROTO_LITTLEPLANETDIYSAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC60B0)
#define PROTO_LITTLEPLANETDIYSAVERSP_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6BC74F0)
#define PROTO_LITTLEPLANETDIYSAVERSP_SET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x6BC6480)
#define PROTO_LITTLEPLANETDIYSAVERSP_SET_NEEDREVIEW_OFFSET UNITYSDK_OFFSET(0x6BC7300)
#define PROTO_LITTLEPLANETDIYSAVERSP_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x6BC7180)
#define PROTO_LITTLEPLANETDIYSAVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BC6210)
#define PROTO_LITTLEPLANETDIYSAVERSP_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x6BC64E0)
#define PROTO_LITTLEPLANETDIYSAVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC6C70)
#define PROTO_LITTLEPLANETDIYSAVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC64B0)
#define PROTO_LITTLEPLANETDIYSAVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC6360)
#define PROTO_LITTLEPLANETDIYSAVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC7310)
#define PROTO_LITTLEPLANETDIYSAVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC5FE0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiySaveRsp_TypeDefinitionIndex = 33590;

	class LittlePlanetDiySaveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiySaveRsp_TypeDefinitionIndex)->GetStaticField(0x18D38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiySaveRsp_TypeDefinitionIndex)->GetStaticField(0x18D40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 dataVersion_; // 0x2C
		::System::UInt32 pendingVersion_; // 0x30
		::System::Boolean needReview_; // 0x34
		::System::Byte _padding0[0x3];
		::Proto::LittlePlanetDiyReviewStatus reviewStatus_; // 0x38
		::System::UInt32 contentVersion_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LittlePlanetDiySaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PendingVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_PENDINGVERSION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_CONTENTVERSION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_NeedReview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_NEEDREVIEW_OFFSET))(this);
		}

		::System::Void set_DataVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_SET_DATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DataVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_DATAVERSION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReviewStatus(::Proto::LittlePlanetDiyReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewStatus))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiySaveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiySaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LittlePlanetDiySaveRsp* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiySaveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetDiySaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiySaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiySaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiySaveRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiySaveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PendingVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NeedReview(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_SET_NEEDREVIEW_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LittlePlanetDiyReviewStatus get_ReviewStatus()
		{
			return ((::Proto::LittlePlanetDiyReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::Proto::LittlePlanetDiySaveRsp* Clone()
		{
			return ((::Proto::LittlePlanetDiySaveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVERSP_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
