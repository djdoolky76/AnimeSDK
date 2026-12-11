#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TrainGameCustomData_DataOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TrainGameFriendCompanionCustomData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_TRAINGAMECUSTOMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62A4020)
#define PROTO_TRAINGAMECUSTOMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A4430)
#define PROTO_TRAINGAMECUSTOMDATA_CLEARDATA_OFFSET UNITYSDK_OFFSET(0x62A4660)
#define PROTO_TRAINGAMECUSTOMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A3D60)
#define PROTO_TRAINGAMECUSTOMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x62A41D0)
#define PROTO_TRAINGAMECUSTOMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A4330)
#define PROTO_TRAINGAMECUSTOMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A3CD0)
#define PROTO_TRAINGAMECUSTOMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A4300)
#define PROTO_TRAINGAMECUSTOMDATA_GET_DATACASE_OFFSET UNITYSDK_OFFSET(0x62A44B0)
#define PROTO_TRAINGAMECUSTOMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A4500)
#define PROTO_TRAINGAMECUSTOMDATA_GET_FRIENDCOMPANIONDATA_OFFSET UNITYSDK_OFFSET(0x62A3C70)
#define PROTO_TRAINGAMECUSTOMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62A4620)
#define PROTO_TRAINGAMECUSTOMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A4740)
#define PROTO_TRAINGAMECUSTOMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A4030)
#define PROTO_TRAINGAMECUSTOMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A4160)
#define PROTO_TRAINGAMECUSTOMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A43E0)
#define PROTO_TRAINGAMECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A3EB0)
#define PROTO_TRAINGAMECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A48F0)
#define PROTO_TRAINGAMECUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A44C0)
#define PROTO_TRAINGAMECUSTOMDATA_SET_FRIENDCOMPANIONDATA_OFFSET UNITYSDK_OFFSET(0x62A3EA0)
#define PROTO_TRAINGAMECUSTOMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62A4A10)
#define PROTO_TRAINGAMECUSTOMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x62A3FF0)
#define PROTO_TRAINGAMECUSTOMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A4670)
#define PROTO_TRAINGAMECUSTOMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A4260)
#define PROTO_TRAINGAMECUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x62A4310)

namespace Proto
{
	inline static constexpr unsigned int TrainGameCustomData_TypeDefinitionIndex = 26356;

	class TrainGameCustomData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameCustomData_TypeDefinitionIndex)->GetStaticField(0x12318, 2);
		}
		::System::Object* data_; // 0x20
		::Proto::TrainGameCustomData_DataOneofCase dataCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TrainGameCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TrainGameFriendCompanionCustomData* get_FriendCompanionData()
		{
			return ((::Proto::TrainGameFriendCompanionCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_GET_FRIENDCOMPANIONDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TrainGameCustomData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TrainGameCustomData* Clone()
		{
			return ((::Proto::TrainGameCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrainGameCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TrainGameCustomData* CreateInstance()
		{
			return ((::Proto::TrainGameCustomData*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FriendCompanionData(::Proto::TrainGameFriendCompanionCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameFriendCompanionCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_SET_FRIENDCOMPANIONDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TrainGameCustomData_DataOneofCase get_DataCase()
		{
			return ((::Proto::TrainGameCustomData_DataOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_GET_DATACASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameCustomData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameCustomData*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void ClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_CLEARDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA_TOSTRING_OFFSET))(this);
		}
	};
}
