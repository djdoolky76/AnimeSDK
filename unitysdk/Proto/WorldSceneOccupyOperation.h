#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldSceneOccupyOperation_OperationOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSceneOccupyOperation_Types_AddOperation; }
namespace Proto { class WorldSceneOccupyOperation_Types_DelOperation; }
namespace Proto { class WorldSceneOccupyOperation_Types_RefreshOperation; }
namespace Proto { class WorldSceneOccupyOperation_Types_UpdateOperation; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDSCENEOCCUPYOPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED24B0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ED1F40)
#define PROTO_WORLDSCENEOCCUPYOPERATION_CLEAROPERATION_OFFSET UNITYSDK_OFFSET(0x7ED4720)
#define PROTO_WORLDSCENEOCCUPYOPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ED3EE0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x7ED21A0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED3370)
#define PROTO_WORLDSCENEOCCUPYOPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ED4120)
#define PROTO_WORLDSCENEOCCUPYOPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ED3360)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_ADD_OFFSET UNITYSDK_OFFSET(0x7ED20B0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_DEL_OFFSET UNITYSDK_OFFSET(0x7ED20E0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED2510)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_OPERATIONCASE_OFFSET UNITYSDK_OFFSET(0x7ED2470)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ED3E80)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_REFRESH_OFFSET UNITYSDK_OFFSET(0x7ED2110)
#define PROTO_WORLDSCENEOCCUPYOPERATION_GET_UPDATE_OFFSET UNITYSDK_OFFSET(0x7ED2170)
#define PROTO_WORLDSCENEOCCUPYOPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ED45F0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED3440)
#define PROTO_WORLDSCENEOCCUPYOPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ED21F0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED33E0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED2630)
#define PROTO_WORLDSCENEOCCUPYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED3BB0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED24E0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_SET_ADD_OFFSET UNITYSDK_OFFSET(0x7ED2DF0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_SET_DEL_OFFSET UNITYSDK_OFFSET(0x7ED2F50)
#define PROTO_WORLDSCENEOCCUPYOPERATION_SET_REFRESH_OFFSET UNITYSDK_OFFSET(0x7ED3170)
#define PROTO_WORLDSCENEOCCUPYOPERATION_SET_UPDATE_OFFSET UNITYSDK_OFFSET(0x7ED24C0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ED3EB0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ED2480)
#define PROTO_WORLDSCENEOCCUPYOPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED4080)
#define PROTO_WORLDSCENEOCCUPYOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ED2240)
#define PROTO_WORLDSCENEOCCUPYOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED3420)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperation_TypeDefinitionIndex = 39590;

	class WorldSceneOccupyOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation_TypeDefinitionIndex)->GetStaticField(0x1E928, 2);
		}
		::System::Object* operation_; // 0x20
		::Proto::WorldSceneOccupyOperation_OperationOneofCase operationCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupyOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::WorldSceneOccupyOperation* Clone()
		{
			return ((::Proto::WorldSceneOccupyOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_CLONE_OFFSET))(this);
		}

		::Proto::WorldSceneOccupyOperation_OperationOneofCase get_OperationCase()
		{
			return ((::Proto::WorldSceneOccupyOperation_OperationOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_OPERATIONCASE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Update(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_SET_UPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupyOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupyOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Del(::Proto::WorldSceneOccupyOperation_Types_DelOperation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_DelOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_SET_DEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldSceneOccupyOperation* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupyOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Refresh(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_SET_REFRESH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupyOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_PARSER_OFFSET))();
		}

		::System::Void set_Add(::Proto::WorldSceneOccupyOperation_Types_AddOperation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_AddOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_SET_ADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupyOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupyOperation*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* get_Update()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_UPDATE_OFFSET))(this);
		}

		::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* get_Refresh()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_REFRESH_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupyOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupyOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldSceneOccupyOperation_Types_DelOperation* get_Del()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_DelOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_DEL_OFFSET))(this);
		}

		::System::Void ClearOperation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_CLEAROPERATION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupyOperation_Types_AddOperation* get_Add()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_AddOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_GET_ADD_OFFSET))(this);
		}
	};
}
