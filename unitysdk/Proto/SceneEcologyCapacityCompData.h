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

#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD9C00)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FDA3B0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FD9B40)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7FD9C40)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDA750)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FDA570)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FDA7C0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD9E40)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_ISFIRSTZERO_OFFSET UNITYSDK_OFFSET(0x7FDA710)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_LOSTVALUE_OFFSET UNITYSDK_OFFSET(0x7FDA2C0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FDA6E0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_UPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7FDA630)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FDA190)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD9C10)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FD9D30)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDA370)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDA2D0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD9F60)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDA720)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_SET_ISFIRSTZERO_OFFSET UNITYSDK_OFFSET(0x7FD9E30)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_SET_LOSTVALUE_OFFSET UNITYSDK_OFFSET(0x7FDA7E0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_SET_UPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7FDA7D0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FD9B10)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FD9BD0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FDA640)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FD9AF0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD9AA0)

namespace Proto
{
	inline static constexpr unsigned int SceneEcologyCapacityCompData_TypeDefinitionIndex = 40232;

	class SceneEcologyCapacityCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEcologyCapacityCompData_TypeDefinitionIndex)->GetStaticField(0x19968, 2);
		}
		::System::UInt64 lostValue_; // 0x20
		::System::Boolean isFirstZero_; // 0x28
		::System::Byte _padding0[0x7];
		::System::UInt64 upperBound_; // 0x30

		::System::Void _ctor(::Proto::SceneEcologyCapacityCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneEcologyCapacityCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneEcologyCapacityCompData* Clone()
		{
			return ((::Proto::SceneEcologyCapacityCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_IsFirstZero(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_SET_ISFIRSTZERO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_LostValue()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_LOSTVALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEcologyCapacityCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEcologyCapacityCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEcologyCapacityCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_UpperBound()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_UPPERBOUND_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsFirstZero()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_GET_ISFIRSTZERO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneEcologyCapacityCompData* CreateInstance()
		{
			return ((::Proto::SceneEcologyCapacityCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneEcologyCapacityCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UpperBound(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_SET_UPPERBOUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneEcologyCapacityCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_LostValue(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATA_SET_LOSTVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
