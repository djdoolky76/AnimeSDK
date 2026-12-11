#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneUgcOverheadEditReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class SceneUgcOverheadEditData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEUGCOVERHEADEDITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD57E0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AD5DE0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6AD5C60)
#define PROTO_SCENEUGCOVERHEADEDITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AD5EA0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6AD6750)
#define PROTO_SCENEUGCOVERHEADEDITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD6270)
#define PROTO_SCENEUGCOVERHEADEDITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AD6100)
#define PROTO_SCENEUGCOVERHEADEDITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AD6260)
#define PROTO_SCENEUGCOVERHEADEDITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD56C0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6AD56A0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_GET_EDITDATA_OFFSET UNITYSDK_OFFSET(0x6AD5BE0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_GET_ENTER_OFFSET UNITYSDK_OFFSET(0x6AD5AF0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6AD6370)
#define PROTO_SCENEUGCOVERHEADEDITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AD5660)
#define PROTO_SCENEUGCOVERHEADEDITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AD67E0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD57F0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AD6090)
#define PROTO_SCENEUGCOVERHEADEDITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD6320)
#define PROTO_SCENEUGCOVERHEADEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD63F0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD5C70)
#define PROTO_SCENEUGCOVERHEADEDITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD63B0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_SET_EDITDATA_OFFSET UNITYSDK_OFFSET(0x6AD5C40)
#define PROTO_SCENEUGCOVERHEADEDITREQ_SET_ENTER_OFFSET UNITYSDK_OFFSET(0x6AD5BB0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6AD56B0)
#define PROTO_SCENEUGCOVERHEADEDITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AD6380)
#define PROTO_SCENEUGCOVERHEADEDITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AD6AA0)
#define PROTO_SCENEUGCOVERHEADEDITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD6680)
#define PROTO_SCENEUGCOVERHEADEDITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AD5AD0)
#define PROTO_SCENEUGCOVERHEADEDITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD5920)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverheadEditReq_TypeDefinitionIndex = 33313;

	class SceneUgcOverheadEditReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcOverheadEditReq_TypeDefinitionIndex)->GetStaticField(0x19330, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SceneIndex* index_; // 0x28
		::Proto::SceneUgcOverheadEditReq_DetailOneofCase detailCase_; // 0x30

		::System::Void _ctor(::Proto::SceneUgcOverheadEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_GET_PARSER_OFFSET))();
		}

		::Proto::SceneUgcOverheadEditReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SceneUgcOverheadEditReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneUgcOverheadEditReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneUgcOverheadEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcOverheadEditReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUgcOverheadEditReq* CreateInstance()
		{
			return ((::Proto::SceneUgcOverheadEditReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Enter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_SET_ENTER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcOverheadEditReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcOverheadEditReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_GET_INDEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneUgcOverheadEditData* get_EditData()
		{
			return ((::Proto::SceneUgcOverheadEditData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_GET_EDITDATA_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneUgcOverheadEditReq* Clone()
		{
			return ((::Proto::SceneUgcOverheadEditReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean get_Enter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_GET_ENTER_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcOverheadEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcOverheadEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EditData(::Proto::SceneUgcOverheadEditData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCOVERHEADEDITREQ_SET_EDITDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
