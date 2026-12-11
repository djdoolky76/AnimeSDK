#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldTempCloseVisitReason.h"
#include "unitysdk/Proto/WorldTempCloseVisitReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class WorldBlueprintCloseVisitParam; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDTEMPCLOSEVISITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7346490)
#define PROTO_WORLDTEMPCLOSEVISITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7346B60)
#define PROTO_WORLDTEMPCLOSEVISITREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7347210)
#define PROTO_WORLDTEMPCLOSEVISITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7346960)
#define PROTO_WORLDTEMPCLOSEVISITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7347050)
#define PROTO_WORLDTEMPCLOSEVISITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73466A0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73465A0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7347220)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_BLUEPRINTPARAM_OFFSET UNITYSDK_OFFSET(0x7346390)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7346840)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7347040)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_ISCANCEL_OFFSET UNITYSDK_OFFSET(0x7347240)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73464F0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7347230)
#define PROTO_WORLDTEMPCLOSEVISITREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x73460F0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7347250)
#define PROTO_WORLDTEMPCLOSEVISITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73470E0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7346530)
#define PROTO_WORLDTEMPCLOSEVISITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73464A0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7346100)
#define PROTO_WORLDTEMPCLOSEVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7346DD0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7347530)
#define PROTO_WORLDTEMPCLOSEVISITREQ_SET_BLUEPRINTPARAM_OFFSET UNITYSDK_OFFSET(0x73463F0)
#define PROTO_WORLDTEMPCLOSEVISITREQ_SET_ISCANCEL_OFFSET UNITYSDK_OFFSET(0x7346440)
#define PROTO_WORLDTEMPCLOSEVISITREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7346B50)
#define PROTO_WORLDTEMPCLOSEVISITREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7346450)
#define PROTO_WORLDTEMPCLOSEVISITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7346410)
#define PROTO_WORLDTEMPCLOSEVISITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7346460)
#define PROTO_WORLDTEMPCLOSEVISITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7346770)
#define PROTO_WORLDTEMPCLOSEVISITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7346CC0)
#define PROTO_WORLDTEMPCLOSEVISITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7346750)

namespace Proto
{
	inline static constexpr unsigned int WorldTempCloseVisitReq_TypeDefinitionIndex = 27231;

	class WorldTempCloseVisitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTempCloseVisitReq_TypeDefinitionIndex)->GetStaticField(0x1DC58, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::Object* detail_; // 0x28
		::Proto::WorldTempCloseVisitReason reason_; // 0x30
		::System::Boolean isCancel_; // 0x34
		::System::Byte _padding0[0x3];
		::Proto::WorldTempCloseVisitReq_DetailOneofCase detailCase_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldTempCloseVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsCancel(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_SET_ISCANCEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTempCloseVisitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTempCloseVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldTempCloseVisitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::WorldTempCloseVisitReq* CreateInstance()
		{
			return ((::Proto::WorldTempCloseVisitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTempCloseVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::Proto::WorldTempCloseVisitReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReason))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldTempCloseVisitReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::WorldTempCloseVisitReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::WorldTempCloseVisitReq* Clone()
		{
			return ((::Proto::WorldTempCloseVisitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_BlueprintParam(::Proto::WorldBlueprintCloseVisitParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_SET_BLUEPRINTPARAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldTempCloseVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTempCloseVisitReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldTempCloseVisitReason get_Reason()
		{
			return ((::Proto::WorldTempCloseVisitReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_REASON_OFFSET))(this);
		}

		::System::Boolean get_IsCancel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_ISCANCEL_OFFSET))(this);
		}

		::Proto::WorldBlueprintCloseVisitParam* get_BlueprintParam()
		{
			return ((::Proto::WorldBlueprintCloseVisitParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_GET_BLUEPRINTPARAM_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldTempCloseVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
